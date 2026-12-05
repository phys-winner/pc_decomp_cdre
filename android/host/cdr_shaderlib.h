/* Stock shaders preconverted to GLSL ES and SPIR-V. A lookup by the bytes the
 * game passes to D3DXCreateEffect (or by Create*Shader bytecode) returns both
 * images and does not compile HLSL or translate bytecode. An unknown shader
 * is converted on device only while the mod switch is on, and the second
 * lookup returns the cached object.
 *
 * Vulkan modules use this layout (SPIR-V 1.0):
 *   vertex:   set 0, binding 0 = std140 UBO, binding 1+ = samplers
 *   fragment: set 1, binding 0 = std140 UBO, binding 1+ = samplers
 * Every non-sampler uniform is one or more vec4 slots. A scalar is .x, a
 * vec2 is .xy. Vertex attribute locations match the attribute array order
 * (the same order glBindAttribLocation uses). Varying locations are assigned
 * by the io_<usage>_<index> name, so the two stages agree. Clip-space z is
 * D3D/Vulkan 0..1; the GL remap is not in the SPIR-V.
 */
#ifndef CDR_SHADERLIB_H
#define CDR_SHADERLIB_H
#include <stdint.h>

typedef struct cdr_lib_attr {
    int usage;
    int index;
    const char *name;
} cdr_lib_attr;

typedef struct cdr_lib_samp {
    int index;
    int type;
    const char *name;
} cdr_lib_samp;

typedef struct cdr_lib_uni {
    int type;
    int reg;
    int count;
    int constant;
    const char *name;
} cdr_lib_uni;

typedef struct cdr_lib_variant {
    unsigned mask;
    const char *glsl;
} cdr_lib_variant;

/* regset: 0 bool, 1 int4, 2 float4, 3 sampler.
 * klass:  0 scalar, 1 vector, 2 row-major matrix, 3 column-major matrix. */
typedef struct cdr_lib_ctab {
    const char *name;
    unsigned regset, reg, count, klass, rows, cols;
    const float *def;
} cdr_lib_ctab;

typedef struct cdr_lib_shader {
    int pixel;
    int major;
    const char *entry;
    const char *glsl;
    unsigned glsl_bytes;
    const uint32_t *spirv;
    unsigned spirv_words;
    uint64_t bytecode_key;
    unsigned bytecode_bytes;
    const cdr_lib_attr *attr;
    unsigned nattr;
    const cdr_lib_samp *samp;
    unsigned nsamp;
    const cdr_lib_uni *uni;
    unsigned nuni;
    const cdr_lib_variant *variants;
    unsigned nvariants;
    const cdr_lib_ctab *ctab;
    unsigned nctab;
    const uint32_t *spirv_mediump;
    unsigned spirv_mediump_words;
    unsigned mediump_highp_temporaries;
} cdr_lib_shader;

typedef struct cdr_lib_param {
    const char *kind;
    const char *name;
} cdr_lib_param;

typedef struct cdr_lib_pass {
    int tech;
    int vs;
    int ps;
} cdr_lib_pass;

typedef struct cdr_lib_tech {
    const char *name;
    unsigned first;
    unsigned count;
} cdr_lib_tech;

typedef struct cdr_lib_effect {
    uint64_t fnv;
    unsigned crc;
    const char *name;
    const uint8_t *raw;
    unsigned raw_bytes;
    const cdr_lib_param *params;
    unsigned nparams;
    const cdr_lib_tech *techs;
    unsigned ntechs;
    const cdr_lib_pass *passes;
    unsigned npasses;
} cdr_lib_effect;

uint64_t cdr_fnv(const void *data, uint32_t len);
const cdr_lib_effect *cdr_effect_find(const void *bytes, uint32_t len);
const cdr_lib_effect *cdr_effect_by_name(const char *path_or_name);
const cdr_lib_shader *cdr_shader_find_bytecode(const void *bytes, uint32_t len);
const cdr_lib_shader *cdr_shader_at(unsigned index);
unsigned cdr_shader_total(void);
const cdr_lib_effect *cdr_effect_at(unsigned index);
unsigned cdr_effect_total(void);
/* Declared effect parameters plus every constant-table name used by a pass.
 * *out is one malloc block (NULL when the effect is NULL). The caller frees it.
 * Original parameters keep their order and index. */
unsigned cdr_effect_parameters(const cdr_lib_effect *effect, cdr_lib_param **out);
const char *cdr_shader_variant_glsl(const cdr_lib_shader *shader, unsigned mask);

/* -1 leaves the choice to CRASHDAY_SHADER_MODS / PORT_OPTION_SHADER_MODS. */
void cdr_shader_mods_set(int on);
int cdr_shader_mods_on(void);

/* Unknown-shader cache. convert() runs only on a miss while mods are on.
 * A second lookup of the same bytes sets *cached and does not call convert. */
typedef void *(*cdr_convert_fn)(const void *bytes, uint32_t len, void *user);
void cdr_convert_set(cdr_convert_fn fn, void *user);
int cdr_convert_lookup(const void *bytes, uint32_t len, void **out, int *cached);
int cdr_convert_calls(void);
void cdr_convert_reset(void);

/* Counts MojoShader parses and lifted HLSL compiles. A stock hit stays at 0. */
void cdr_translate_add(void);
int cdr_translate_count(void);

#endif
