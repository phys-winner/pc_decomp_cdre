/* Host proof that the shipped Create*Shader and D3DXCreateEffect bodies
 * resolve stock identity to the preconverted library and do not translate.
 * The bodies are the .inc files the APK includes. This file only stubs the
 * guest machine and the translators those bodies call on a miss. */
#define _CRT_SECURE_NO_WARNINGS
#include "d3d9_internal.h"
#include "cdr_shaderlib.h"
#include <assert.h>
#include <stdarg.h>
#ifdef _WIN32
#include <direct.h>
#endif

uint8_t *guest_mem;
uint32_t guest_bytes;
uint32_t g_eax, g_esp;

static int module_loads, guest_calls, addref_calls, export_lookups, parse_calls, patch_calls;
static int parse_fail, fail_guest;
static void *last_wrap;
static uint32_t next_guest = 0x1000;

int void_vm_readable(uint32_t address, uint32_t length)
{
    return address && (uint64_t)address + length <= guest_bytes;
}

void void_log(const char *fmt, ...) { (void)fmt; }
uint32_t void_gstrdup(const char *s)
{
    assert(s && strlen(s) < 120);
    memcpy(GPTR(0x680), s, strlen(s) + 1);
    return 0x680;
}
void void_gfree(uint32_t va) { (void)va; }
uint32_t void_com_wrap(void_com_object *object, void_com_class *cls, uint32_t extra)
{
    (void)extra;
    assert(object && next_guest + 8u < 0x4000u);
    last_wrap = object;
    object->cls = cls;
    object->guest = next_guest;
    object->refs = 1;
    MEM32(next_guest) = 0;
    MEM32(next_guest + 4) = 1;
    next_guest += 0x10;
    return object->guest;
}
void *void_com_host(uint32_t guest) { (void)guest; return NULL; }
uint32_t void_com_addref(void_com_object *object) { return object ? (uint32_t)++object->refs : 0; }
uint32_t void_com_release(void_com_object *object) { return object && object->refs ? (uint32_t)--object->refs : 0; }

typedef struct MOJOSHADER_error { const char *error; } MOJOSHADER_error;
typedef struct MOJOSHADER_attribute { int usage; int index; } MOJOSHADER_attribute;
struct MOJOSHADER_parseData {
    int error_count;
    MOJOSHADER_error *errors;
    const char *output;
    int major_ver;
    int attribute_count;
    MOJOSHADER_attribute *attributes;
};

#define FOURCC(a, b, c, d) ((uint32_t)(a) | ((uint32_t)(b) << 8) | ((uint32_t)(c) << 16) | ((uint32_t)(d) << 24))
#define MOJOSHADER_PROFILE_GLSLES3 "glsles"
#define VLOG(...) ((void)0)
#define ICALL_TRACE_SIZE 128
enum { VOID_PERF_SHADER_COMPILE = 5 };
uint32_t g_icall_trace_idx;
uint32_t g_icall_from[ICALL_TRACE_SIZE];
int void_verbose;
int d3d_gl_temporal_enabled(void) { return 0; }
uint64_t void_perf_now_ns(void) { return 1; }
void void_perf_add(int kind, uint64_t ns, uint64_t bytes) { (void)kind; (void)ns; (void)bytes; }
const char *void_data_dir(void) { return "."; }
char *cdr_patch_source(const char *original, int pixel, int major)
{
    (void)pixel; (void)major;
    ++patch_calls;
    assert(original && strstr(original, "#version"));
    return (char *)original;
}
static MOJOSHADER_parseData parse_state;
static MOJOSHADER_error parse_error;
const MOJOSHADER_parseData *MOJOSHADER_parse(const char *profile, const char *mainfn,
    const unsigned char *tokenbuf, unsigned bufsize, const void *swiz, unsigned swizcount,
    const void *smap, unsigned smapcount, void *m, void *f, void *d)
{
    (void)profile; (void)mainfn; (void)tokenbuf; (void)bufsize; (void)swiz; (void)swizcount;
    (void)smap; (void)smapcount; (void)m; (void)f; (void)d;
    ++parse_calls;
    memset(&parse_state, 0, sizeof parse_state);
    if (parse_fail) {
        parse_error.error = "mod shader rejected";
        parse_state.error_count = 1;
        parse_state.errors = &parse_error;
        return &parse_state;
    }
    parse_state.output = "#version 310 es\nvoid main(){}\n";
    parse_state.major_ver = 2;
    return &parse_state;
}
void MOJOSHADER_freeParseData(const MOJOSHADER_parseData *data) { (void)data; }

#ifdef _WIN32
#ifdef mkdir
#undef mkdir
#endif
#define mkdir(path, mode) _mkdir(path)
#endif
#include "cdr_shader_create.inc"
#ifdef mkdir
#undef mkdir
#endif

/* The effect object the shipped create_from_lib fills. Same field names the
 * APK's cdr_effect.c defines before including cdr_effect_create.inc. */
typedef struct { int unused; } cdr_value;
typedef struct {
    void_com_object com;
    d3d_device *dev;
    const cdr_lib_effect *lib;
    const cdr_lib_param *params;
    unsigned nparams;
    cdr_lib_param *params_owned;
    int tech;
    cdr_value *val;
    d3d_shader **shaders;
} cdr_effect;
static void effect_destroy(void_com_object *o) { (void)o; }
static void_com_class fx_class = { "ID3DXEffect", 79, NULL, 0 };
#include "cdr_effect_create.inc"

uint32_t void_module_load(const char *name)
{
    assert(name && !strcmp(name, "d3dx9_43.dll"));
    ++module_loads;
    return 0x5000;
}
uint32_t export_lookup(uint32_t base, uint32_t name_or_ordinal)
{
    const char *want = (const char *)GPTR(name_or_ordinal);
    ++export_lookups;
    assert(base == 0x5000);
    assert(want && (!strcmp(want, "D3DXCreateEffect") || !strcmp(want, "D3DXCreateEffectFromFileA")));
    return 0x6100;
}
uint32_t void_call_guest(uint32_t address, int nargs, const uint32_t *args, int pops)
{
    ++guest_calls;
    assert(pops == 1 && args);
    if (nargs == 1) {
        assert(address == 0x7200);
        ++addref_calls;
        return 0;
    }
    assert((nargs == 9 || nargs == 8) && address == 0x6100);
    if (fail_guest) return 1;
    uint32_t out = args[nargs == 9 ? 7 : 6];
    MEM32(0x7104) = 0x7200;
    MEM32(0x7000) = 0x7100;
    MEM32(out) = 0x7000;
    return 0;
}
char *void_astr_utf8(uint32_t va)
{
    if (!va || !void_vm_readable(va, 1)) return NULL;
    return strdup((const char *)GPTR(va));
}

#define WINAPI_EXPORT(dll, name, nargs) uint32_t name##_impl(void)
#include "cdr_effect_export.inc"
#undef WINAPI_EXPORT

static const char *const stock_names[] = {
    "gamma.fx", "postfx.fx", "diffuse.fx", "diffusestatic.fx",
    "specular.fx", "specularstatic_0_0.fx", "specularstatic_1_1.fx", "specularstatic_2_0.fx",
    "envmap.fx", "envmapalpha.fx", "chrome.fx", "projector_map.fx",
    "debug_alpha.fx", "debug_alphastatic.fx", "debug_diffuse.fx", "debug_diffusestatic.fx",
    "debug_shadows.fx", "debug_shadowsstatic.fx", "debug_texture.fx", "debug_texturestatic.fx",
};

static void set_stack(const uint32_t *args, int n)
{
    g_esp = 0x400;
    memset(GPTR(g_esp), 0, 80);
    for (int i = 0; i < n; ++i) MEM32(g_esp + 4u + 4u * (uint32_t)i) = args[i];
}

static void plant(uint32_t va, const void *src, uint32_t n)
{
    assert(void_vm_readable(va, n));
    memcpy(GPTR(va), src, n);
}

static void check_stages(const cdr_lib_effect *lib)
{
    int stages = 0;
    assert(lib && lib->npasses);
    for (unsigned p = 0; p < lib->npasses; ++p) {
        int idx[2] = { lib->passes[p].vs, lib->passes[p].ps };
        for (int s = 0; s < 2; ++s) {
            if (idx[s] < 0) continue;
            const cdr_lib_shader *sh = cdr_shader_at((unsigned)idx[s]);
            assert(sh && sh->glsl && strstr(sh->glsl, "#version"));
            assert(sh->spirv && sh->spirv_words > 4 && sh->spirv[0] == 0x07230203u);
            ++stages;
        }
    }
    assert(stages > 0);
}

static void check_stock_shader(void)
{
    static const uint32_t code[] = {
        0xFFFF0200u, 0x0016FFFEu, 0x42415443u, 0x0000001Cu, 0x00000023u, 0xFFFF0200u,
        0x00000000u, 0x00000000u, 0x00001100u, 0x0000001Cu, 0x325F7370u, 0x4D00305Fu,
        0x6F726369u, 0x74666F73u, 0x29522820u, 0x534C4820u, 0x6853204Cu, 0x72656461u,
        0x6D6F4320u, 0x656C6970u, 0x2E392072u, 0x392E3932u, 0x332E3235u, 0x00313131u,
        0x0200001Fu, 0x80000000u, 0x900F0000u, 0x02000001u, 0x800F0800u, 0x90E40000u, 0x0000FFFFu
    };
    const cdr_lib_shader *lib = cdr_shader_find_bytecode(code, sizeof code);
    assert(lib && lib->pixel && !strcmp(lib->entry, "PS_DebugDiffuse") && lib->bytecode_bytes == sizeof code);
    plant(0x8000, code, sizeof code);
    assert(d3d_shader_bytecode_size(0x8000) == sizeof code);
    int parses = parse_calls, translated = cdr_translate_count(), converts = cdr_convert_calls();
    int modules = module_loads, guests = guest_calls, patches = patch_calls;
    d3d_shader *a = d3d_shader_create(NULL, lib->pixel, 0x8000);
    d3d_shader *b = d3d_shader_create(NULL, lib->pixel, 0x8000);
    assert(a && b && a != b && a->lib && a->lib == b->lib);
    assert(a->lib == lib && a->size == sizeof code);
    assert(!memcmp(a->bytecode, code, sizeof code));
    assert(a->parse == NULL && b->parse == NULL);
    assert(a->source == (char *)a->lib->glsl && strstr(a->source, "#version"));
    assert(a->lib->spirv && a->lib->spirv_words > 4 && a->lib->spirv[0] == 0x07230203u);
    assert(parse_calls == parses && patch_calls == patches);
    assert(cdr_translate_count() == translated && cdr_convert_calls() == converts);
    assert(module_loads == modules && guest_calls == guests);
    free(a->bytecode); free(a);
    free(b->bytecode); free(b);
}

int main(void)
{
    unsigned shaders = cdr_shader_total(), effects = cdr_effect_total();
    assert(shaders >= 40 && effects >= 22);
    for (unsigned i = 0; i < sizeof stock_names / sizeof stock_names[0]; ++i)
        assert(cdr_effect_by_name(stock_names[i]));
    uint32_t maxb = 64;
    for (unsigned i = 0; i < effects; ++i) {
        const cdr_lib_effect *e = cdr_effect_at(i);
        if (e->raw_bytes > maxb) maxb = e->raw_bytes;
    }
    for (unsigned i = 0; i < shaders; ++i) {
        const cdr_lib_shader *s = cdr_shader_at(i);
        if (s->bytecode_bytes > maxb) maxb = s->bytecode_bytes;
    }
    guest_bytes = 0x8000u + maxb + 64u;
    guest_mem = (uint8_t *)calloc(1, guest_bytes);
    assert(guest_mem);

    /* Stock hits stay on the library even when the mod switch is armed. */
    cdr_shader_mods_set(1);
    assert(cdr_translate_count() == 0);
    for (unsigned i = 0; i < effects; ++i) {
        const cdr_lib_effect *e = cdr_effect_at(i);
        plant(0x8000, e->raw, e->raw_bytes);
        MEM32(0x500) = 0;
        uint32_t args[9] = {0, 0x8000, e->raw_bytes, 0, 0, 0, 0, 0x500, 0};
        set_stack(args, 9);
        int translated = cdr_translate_count();
        uint32_t hr = D3DXCreateEffect_impl();
        assert(hr == 0);
        assert(MEM32(0x500) != 0);
        cdr_effect *got = (cdr_effect *)last_wrap;
        assert(got && got->lib == e && got->lib->name && !strcmp(got->lib->name, e->name));
        check_stages(got->lib);
        assert(cdr_translate_count() == translated);
        assert(module_loads == 0 && guest_calls == 0 && parse_calls == 0);
    }
    {
        const char *path = "data\\effects\\gamma.fx";
        memcpy(GPTR(0x600), path, strlen(path) + 1);
        MEM32(0x500) = 0;
        uint32_t args[8] = {0, 0x600, 0, 0, 0, 0, 0x500, 0};
        set_stack(args, 8);
        assert(D3DXCreateEffectFromFileA_impl() == 0);
        cdr_effect *got = (cdr_effect *)last_wrap;
        assert(got && got->lib && !strcmp(got->lib->name, "gamma.fx"));
        check_stages(got->lib);
        assert(module_loads == 0 && guest_calls == 0 && cdr_translate_count() == 0);
    }
    check_stock_shader();

    /* Mods off: a valid unknown shader never reaches the converter. */
    cdr_shader_mods_set(0);
    uint32_t tiny_vs[3] = { 0xFFFE0200u, 0x00000000u, 0x0000FFFFu };
    plant(0x8000, tiny_vs, sizeof tiny_vs);
    assert(d3d_shader_bytecode_size(0x8000) == sizeof tiny_vs);
    assert(cdr_shader_find_bytecode(tiny_vs, sizeof tiny_vs) == NULL);
    assert(d3d_shader_create(NULL, 0, 0x8000) == NULL);
    assert(parse_calls == 0 && patch_calls == 0 && cdr_translate_count() == 0 && cdr_convert_calls() == 0);
    {
        const char *unknown = "not a stock effect";
        plant(0x8000, unknown, (uint32_t)strlen(unknown));
        assert(cdr_effect_find(unknown, (uint32_t)strlen(unknown)) == NULL);
        MEM32(0x500) = 0x1111;
        uint32_t args[9] = {0, 0x8000, (uint32_t)strlen(unknown), 0, 0, 0, 0, 0x500, 0};
        set_stack(args, 9);
        assert(D3DXCreateEffect_impl() == E_FAIL_);
        assert(MEM32(0x500) == 0);
        const char *missing = "mods\\nope.fx";
        memcpy(GPTR(0x600), missing, strlen(missing) + 1);
        MEM32(0x500) = 0x1111;
        uint32_t file_args[8] = {0, 0x600, 0, 0, 0, 0, 0x500, 0};
        set_stack(file_args, 8);
        assert(D3DXCreateEffectFromFileA_impl() == E_FAIL_);
        assert(MEM32(0x500) == 0);
        assert(module_loads == 0 && guest_calls == 0 && export_lookups == 0 && cdr_translate_count() == 0);
    }

    /* Mods on: a failed lift is not cached, so the second call converts again. */
    cdr_convert_reset();
    cdr_shader_mods_set(1);
    fail_guest = 1;
    {
        const char *unknown = "not a stock effect";
        plant(0x8000, unknown, (uint32_t)strlen(unknown));
        uint32_t args[9] = {0, 0x8000, (uint32_t)strlen(unknown), 0, 0, 0, 0, 0x500, 0};
        set_stack(args, 9);
        assert(D3DXCreateEffect_impl() == E_FAIL_);
        assert(D3DXCreateEffect_impl() == E_FAIL_);
        assert(module_loads == 2 && guest_calls == 2 && export_lookups == 2 && addref_calls == 0);
        assert(cdr_translate_count() == 2 && cdr_convert_calls() == 2);
    }
    uint32_t tiny_fail[4] = { 0xFFFE0200u, 0, 0, 0x0000FFFFu };
    plant(0x8000, tiny_fail, sizeof tiny_fail);
    parse_fail = 1;
    assert(d3d_shader_create(NULL, 0, 0x8000) == NULL);
    assert(d3d_shader_create(NULL, 0, 0x8000) == NULL);
    assert(parse_calls == 2 && patch_calls == 0);

    /* Mods on: the second lookup is the cached object and does not convert. */
    cdr_convert_reset();
    fail_guest = 0;
    parse_fail = 0;
    module_loads = guest_calls = addref_calls = export_lookups = parse_calls = patch_calls = 0;
    int tr0 = cdr_translate_count();
    {
        const char *unknown = "not a stock effect";
        plant(0x8000, unknown, (uint32_t)strlen(unknown));
        MEM32(0x500) = 0;
        uint32_t args[9] = {0, 0x8000, (uint32_t)strlen(unknown), 0, 0, 0, 0, 0x500, 0};
        set_stack(args, 9);
        assert(D3DXCreateEffect_impl() == 0);
        assert(MEM32(0x500) == 0x7000);
        assert(module_loads == 1 && guest_calls == 1 && addref_calls == 0 && export_lookups == 1);
        assert(cdr_translate_count() == tr0 + 1 && cdr_convert_calls() == 1);
        assert(D3DXCreateEffect_impl() == 0);
        assert(MEM32(0x500) == 0x7000);
        assert(module_loads == 1 && guest_calls == 2 && addref_calls == 1 && export_lookups == 1);
        assert(cdr_translate_count() == tr0 + 1 && cdr_convert_calls() == 1);
    }
    plant(0x8000, tiny_vs, sizeof tiny_vs);
    d3d_shader *first = d3d_shader_create(NULL, 0, 0x8000);
    d3d_shader *second = d3d_shader_create(NULL, 0, 0x8000);
    assert(first && first == second);
    assert(first->parse != NULL && first->lib == NULL);
    assert(first->source && strstr(first->source, "#version"));
    assert(parse_calls == 1 && patch_calls == 1);
    assert(cdr_translate_count() == tr0 + 2 && cdr_convert_calls() == 2);
    uint32_t tiny_ps[3] = { 0xFFFF0200u, 0x00000000u, 0x0000FFFFu };
    plant(0x8000, tiny_ps, sizeof tiny_ps);
    d3d_shader *ps = d3d_shader_create(NULL, 1, 0x8000);
    d3d_shader *ps2 = d3d_shader_create(NULL, 1, 0x8000);
    assert(ps && ps == ps2 && ps != first && ps->pixel == 1);
    assert(parse_calls == 2 && patch_calls == 2 && cdr_convert_calls() == 3 && cdr_translate_count() == tr0 + 3);

    /* A stock shader still bypasses that cache while mods stay on. */
    int parses = parse_calls, translated = cdr_translate_count(), converts = cdr_convert_calls();
    check_stock_shader();
    assert(parse_calls == parses && cdr_translate_count() == translated && cdr_convert_calls() == converts);

    printf("PASS shader create: %u shaders %u effects, stock Create skips HLSL and bytecode, mods cache\n",
        shaders, effects);
    free(guest_mem);
    return 0;
}
