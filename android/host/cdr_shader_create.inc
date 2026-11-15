/* Create*Shader identity. Included by d3d9_shader.c (the APK) and by the host
 * test, so both compile this body. A stock bytecode returns the preconverted
 * library object and does not call MojoShader. An unknown bytecode is translated
 * only while shader mods are on, through cdr_convert_lookup, and the second
 * lookup returns that same object without parsing again. */
/* Operand counts from MojoShader's instruction table; SM1 has no length field. */
static const int8_t sm1_operands[] = {
     0,  2,  3,  3,  4,  3,  2,  2,  3,  3,  3,  3,  3,  3,  2,  2, /* 0..15 */
     2,  3,  4,  2,  3,  3,  3,  3,  3,  1,  2,  2,  0,  0,  1,  2, /* 16..31 */
     3,  3,  4,  2,  2,  4,  1,  0,  1,  2,  0,  0,  0,  2,  2,  2, /* 32..47 */
     5, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, /* 48..63 */
     1,  1,  1,  2,  2,  2,  2,  2,  2,  2,  2, -1,  3,  2,  2,  2, /* 64..79 */
     4,  5,  2,  2,  2,  2,  2,  1,  4,  3,  4,  2,  2,  5,  3,  3, /* 80..95 */
     1,
};

uint32_t d3d_shader_bytecode_size(uint32_t va)
{
    if (!va || (va & 3) || !void_vm_readable(va, 4)) return 0;
    uint32_t version = MEM32(va), type = version >> 16;
    uint32_t major = (version >> 8) & 255, minor = version & 255;
    if ((type != 0xFFFF && type != 0xFFFE) || major < 1 || major > 3 || (major == 1 && minor > 4)) return 0;
    /* shortcut: cap shader blobs at 4 MiB, raise only for a verified larger input. */
    const uint32_t limit = 1u << 20;
    for (uint32_t offset = 1; offset < limit;) {
        uint64_t address = (uint64_t)va + 4ull * offset;
        if (address + 4 > 0x100000000ull || !void_vm_readable((uint32_t)address, 4)) return 0;
        uint32_t token = MEM32((uint32_t)address);
        if (token == 0x0000FFFFu) return 4 * (offset + 1);
        if (token & 0x80000000u) return 0;
        uint32_t opcode = token & 0xFFFF;
        uint32_t operands;
        if (opcode == 0xFFFE) operands = (token >> 16) & 0x7FFF;
        else if (token == 0x0000FFFDu) {
            if (type != 0xFFFF || major != 1 || minor != 4) return 0;
            operands = 0;
        } else {
            if (opcode >= sizeof sm1_operands / sizeof sm1_operands[0] || sm1_operands[opcode] < 0) return 0;
            uint32_t minimum = (uint32_t)sm1_operands[opcode];
            if (major == 1) {
                if (token & 0x1F000000u) return 0;
                operands = ((opcode == 64 || opcode == 66) && type == 0xFFFF && minor == 4) ? 2 : minimum;
            } else {
                if (opcode == 64) minimum = 2;
                if (opcode == 66) minimum = 3;
                if (opcode == 37 && major >= 3) minimum = 2; /* SINCOS drops two constants in SM3. */
                if (token & 0x10000000u) { if (major < 3) return 0; ++minimum; }
                operands = (token >> 24) & 15;
                if (operands < minimum) return 0;
            }
        }
        uint32_t words = 1 + operands;
        if (words > limit - offset || address + 4ull * words > 0x100000000ull ||
            !void_vm_readable((uint32_t)address, 4 * words)) return 0;
        offset += words;
    }
    return 0;
}

d3d_shader *d3d_shader_from_library(d3d_device *dev, const cdr_lib_shader *lib)
{
    if (!lib) return NULL;
    d3d_shader *s = (d3d_shader *)calloc(1, sizeof *s);
    if (!s) return NULL;
    s->dev = dev;
    s->pixel = lib->pixel;
    s->lib = lib;
    s->source = (char *)lib->glsl;
    return s;
}

#ifndef CRASHDAY_STOCK_SHADERS
/* Shaders stored without a constant table cannot use relative constant
 * addressing in MojoShader (it sizes the uniform array from the CTAB). Give
 * such bytecode a synthetic CTAB declaring one float4 array over every
 * register the stage has; the instructions are untouched. */
static uint8_t *with_synthetic_ctab(const uint8_t *code, uint32_t size, int pixel, uint32_t *out_size)
{
    uint32_t regs = pixel ? 224 : 256;
    uint8_t blob[128];
    memset(blob, 0, sizeof blob);
    uint32_t *w = (uint32_t *)blob;
    const char *target = pixel ? "ps_3_0" : "vs_3_0";
    /* D3DXSHADER_CONSTANTTABLE */
    w[0] = 28; w[1] = 80; w[2] = *(const uint32_t *)code; w[3] = 1; w[4] = 28; w[5] = 0; w[6] = 96;
    /* D3DXSHADER_CONSTANTINFO at 28: Name, RegisterSet|Index, Count|Reserved, TypeInfo, DefaultValue */
    w[7] = 72; w[8] = 2u | (0u << 16); w[9] = regs; w[10] = 48; w[11] = 0;
    /* D3DXSHADER_TYPEINFO at 48: Class|Type, Rows|Columns, Elements|StructMembers, StructMemberInfo */
    w[12] = 1u | (3u << 16); w[13] = 1u | (4u << 16); w[14] = regs; w[15] = 0;
    memcpy(blob + 72, "void_c", 7);
    memcpy(blob + 80, "void host", 10);
    memcpy(blob + 96, target, 7);
    uint32_t data_dwords = 104 / 4;
    uint32_t comment_dwords = 1 + data_dwords;              /* 'CTAB' + data */
    *out_size = size + 4 * (1 + comment_dwords);
    uint8_t *out = (uint8_t *)malloc(*out_size);
    memcpy(out, code, 4);                                    /* version token */
    uint32_t token = 0xFFFEu | (comment_dwords << 16), fourcc = FOURCC('C','T','A','B');
    memcpy(out + 4, &token, 4);
    memcpy(out + 8, &fourcc, 4);
    memcpy(out + 12, blob, 104);
    memcpy(out + 12 + 104, code + 4, size - 4);
    return out;
}

/* cdr_convert_lookup calls this synchronously, so `user` may be the caller's stack. */
typedef struct {
    d3d_device *dev;
    int pixel;
    uint32_t bytecode;
} shader_convert_ctx;

static void *shader_convert(const void *bytes, uint32_t len, void *user)
{
    const shader_convert_ctx *ctx = (const shader_convert_ctx *)user;
    d3d_device *dev = ctx->dev;
    int pixel = ctx->pixel;
    uint32_t bytecode = ctx->bytecode;
    uint32_t size = len;
    d3d_shader *s = (d3d_shader *)calloc(1, sizeof *s);
    s->owns_bytes = 1;
    cdr_translate_add();
    uint64_t start = void_perf_now_ns();
    s->dev = dev;
    s->pixel = pixel;
    s->size = size;
    s->bytecode = (uint8_t *)malloc(size);
    memcpy(s->bytecode, bytes, size);
    s->parse = MOJOSHADER_parse(MOJOSHADER_PROFILE_GLSLES3, "main", s->bytecode, size, NULL, 0, NULL, 0, NULL, NULL, NULL);
    if (s->parse && s->parse->error_count && strstr(s->parse->errors[0].error, "without a CTAB")) {
        MOJOSHADER_freeParseData(s->parse);
        uint32_t patched_size;
        uint8_t *patched = with_synthetic_ctab(s->bytecode, size, pixel, &patched_size);
        s->parse = MOJOSHADER_parse(MOJOSHADER_PROFILE_GLSLES3, "main", patched, patched_size, NULL, 0, NULL, 0, NULL, NULL, NULL);
        s->parse_code = patched;
        s->parse_size = patched_size;
        VLOG("[d3d9] %s shader given a synthetic CTAB for relative addressing", pixel ? "pixel" : "vertex");
    }
    if (!s->parse || s->parse->error_count) {
        const uint32_t *w = (const uint32_t *)s->bytecode;
        uint32_t k = (g_icall_trace_idx - 1) & (ICALL_TRACE_SIZE - 1);   /* this COM call */
        void_log("[d3d9] MojoShader failed on %s shader at %08X (caller %08X, %u bytes: %08X %08X %08X %08X): %s",
            pixel ? "pixel" : "vertex", bytecode, g_icall_from[k], size, w[0], size > 4 ? w[1] : 0, size > 8 ? w[2] : 0,
            size > 12 ? w[3] : 0, s->parse && s->parse->error_count ? s->parse->errors[0].error : "no parse data");
        if (s->parse) MOJOSHADER_freeParseData(s->parse);
        free(s->bytecode);
        free(s);
        return NULL;
    }
    /* Diagnostics: inputs that collapse onto one varying name. */
    for (int i = 0; i < s->parse->attribute_count; ++i)
        for (int j = i + 1; j < s->parse->attribute_count; ++j)
            if (s->parse->attributes[i].usage == s->parse->attributes[j].usage &&
                s->parse->attributes[i].index == s->parse->attributes[j].index) {
                static int dumped;
                if (dumped++ < 4) {
                    char path[1100];
                    snprintf(path, sizeof path, "%s/shaderdump", void_data_dir());
                    mkdir(path, 0775);
                    snprintf(path, sizeof path, "%s/shaderdump/%s_%08X.bin", void_data_dir(), pixel ? "ps" : "vs", bytecode);
                    FILE *f = fopen(path, "wb");
                    if (f) { fwrite(s->bytecode, 1, size, f); fclose(f); }
                    uint32_t k = (g_icall_trace_idx - 1) & (ICALL_TRACE_SIZE - 1);
                    void_log("[d3d9] %s shader at %08X (caller %08X) has inputs sharing usage %d index %d: dumped to %s",
                        pixel ? "pixel" : "vertex", bytecode, g_icall_from[k], s->parse->attributes[i].usage,
                        s->parse->attributes[i].index, path);
                }
                i = j = s->parse->attribute_count;
            }
    s->source = cdr_patch_source(s->parse->output, pixel, s->parse->major_ver);
    void_perf_add(VOID_PERF_SHADER_COMPILE, void_perf_now_ns() - start, 0);
    return s;
}
#endif

d3d_shader *d3d_shader_create(d3d_device *dev, int pixel, uint32_t bytecode)
{
    uint32_t size = d3d_shader_bytecode_size(bytecode);
    if (!size) { void_log("[d3d9] shader bytecode without end token"); return NULL; }
    const void *bytes = GPTR(bytecode);
    const cdr_lib_shader *lib = cdr_shader_find_bytecode(bytes, size);
    if (lib && lib->pixel == pixel) {
        d3d_shader *s = d3d_shader_from_library(dev, lib);
        if (!s) return NULL;
        s->bytecode = (uint8_t *)malloc(size);
        if (!s->bytecode) { free(s); return NULL; }
        memcpy(s->bytecode, bytes, size);
        s->size = size;
        s->owns_bytes = 1;
        return s;
    }
#ifdef CRASHDAY_STOCK_SHADERS
    void_log("[d3d9] %s shader library miss key=%016llx bytes=%u",
        pixel ? "pixel" : "vertex", (unsigned long long)cdr_fnv(bytes, size), size);
    return NULL;
#else
    if (!cdr_shader_mods_on()) {
        void_log("[d3d9] shader not in the stock library and shader mods are off");
        return NULL;
    }
    shader_convert_ctx ctx = { dev, pixel, bytecode };
    cdr_convert_set(shader_convert, &ctx);
    void *obj = NULL;
    int cached = 0;
    if (!cdr_convert_lookup(GPTR(bytecode), size, &obj, &cached) || !obj) return NULL;
    return (d3d_shader *)obj;
#endif
}
