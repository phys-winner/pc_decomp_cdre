/* Native ID3DXEffect for stock effects. BeginPass uploads the preconverted
 * shaders and the constant-table registers. It does not call the lifted
 * effect compiler. */
#include "d3d9_internal.h"
#include "d3d9_thread.inc"
#include "cdr_shaderlib.h"
#include <stdlib.h>
#include <string.h>

extern uint32_t d3d_constant_generation;

#define H_PARAM 0xC1000000u
#define H_TECH  0xC2000000u

typedef struct {
    uint64_t set;
    uint32_t texture;
    void *texture_ref;
    int ival;
    float f[16];
    int nfloat;
    uint32_t name_guest;
} cdr_value;

typedef struct {
    void_com_object com;
    d3d_device *dev;
    const cdr_lib_effect *lib;
    const cdr_lib_param *params;
    unsigned nparams;
    cdr_lib_param *params_owned;
    int tech;
    uint64_t revision;
    const cdr_lib_pass *active_pass;
    cdr_value *val;
    d3d_shader **shaders;
    int saved;
    uint32_t saved_flags;
    void *saved_vs, *saved_ps;
    void *saved_tex[16];
    uint32_t saved_address[16][3];
    uint32_t changed_address;
} cdr_effect;

extern const char *cdr_sampler_texture_param(const char *sampler);
extern uint32_t cdr_sampler_bind_guest(const char *sampler, uint64_t own_set, uint32_t own_guest,
    const cdr_lib_param *params, unsigned nparams, const uint64_t *value_set, const uint32_t *value_guest);

static int param_index(cdr_effect *e, uint32_t handle)
{
    if (!e || (handle & 0xFF000000u) != H_PARAM) return -1;
    unsigned i = handle & 0xFFFFu;
    return i < e->nparams ? (int)i : -1;
}

static int tech_index(cdr_effect *e, uint32_t handle)
{
    if (!e || (handle & 0xFF000000u) != H_TECH) return -1;
    unsigned i = handle & 0xFFFFu;
    return i < e->lib->ntechs ? (int)i : -1;
}

static int find_name(cdr_effect *e, const char *name)
{
    if (!name) return -1;
    for (unsigned i = 0; i < e->nparams; ++i)
        if (!strcmp(e->params[i].name, name)) return (int)i;
    return -1;
}

static void describe(cdr_effect *e, int pi, uint32_t dst)
{
    const cdr_lib_param *p = &e->params[pi];
    memset(GPTR(dst), 0, 44);
    if (!e->val[pi].name_guest) e->val[pi].name_guest = void_gstrdup(p->name);
    MEM32(dst) = e->val[pi].name_guest;
    unsigned klass = 0, type = 3, rows = 1, cols = 1;
    if (!strcmp(p->kind, "texture") || !strncmp(p->kind, "sampler", 7)) { klass = 4; type = 5; }
    else if (!strcmp(p->kind, "float4x4")) { klass = 3; rows = 4; cols = 4; }
    else if (!strncmp(p->kind, "float", 5) && p->kind[5] >= '1' && p->kind[5] <= '4' &&
             p->kind[6] == 'x' && p->kind[7] >= '1' && p->kind[7] <= '4' && p->kind[8] == 0) {
        klass = 3;
        rows = (unsigned)(p->kind[5] - '0');
        cols = (unsigned)(p->kind[7] - '0');
    }
    else if (!strcmp(p->kind, "float4")) { klass = 1; cols = 4; }
    else if (!strcmp(p->kind, "float3")) { klass = 1; cols = 3; }
    else if (!strcmp(p->kind, "float2")) { klass = 1; cols = 2; }
    else if (!strcmp(p->kind, "int")) type = 2;
    else if (!strcmp(p->kind, "bool")) type = 1;
    MEM32(dst + 8) = klass;
    MEM32(dst + 12) = type;
    MEM32(dst + 16) = rows;
    MEM32(dst + 20) = cols;
    MEM32(dst + 24) = 1;
    MEM32(dst + 40) = rows * cols * 4;
}

static void write_regs(d3d_device *d, int pixel, unsigned reg, unsigned count, const float *src)
{
    float (*regs)[4] = pixel ? d->st.ps_f : d->st.vs_f;
    unsigned limit = pixel ? 224u : 256u;
    if (reg >= limit) return;
    if (reg + count > limit) count = limit - reg;
    memcpy(&regs[reg], src, count * 16u);
    d3d_rt_dirty(d, &regs[reg], count * 16u);
}

static void apply_shader(cdr_effect *e, const cdr_lib_shader *sh)
{
    d3d_device *d = e->dev;
    if (!d || !sh) return;
    for (unsigned i = 0; i < sh->nctab; ++i) {
        const cdr_lib_ctab *c = &sh->ctab[i];
        int pi = find_name(e, c->name);
        if (c->regset == 3) {
            unsigned stage = sh->pixel ? c->reg : 257u + c->reg;
            int slot = stage < 16 ? (int)stage : (stage >= 257 && stage <= 260 ? 16 + (int)(stage - 257) : -1);
            if (slot < 0 || slot >= 20) continue;
            unsigned n = e->nparams < 256u ? e->nparams : 256u;
            uint64_t value_set[256];
            uint32_t value_guest[256];
            for (unsigned p = 0; p < n; ++p) {
                value_set[p] = e->val[p].set;
                value_guest[p] = e->val[p].texture;
            }
            uint64_t own_set = pi >= 0 ? e->val[pi].set : 0;
            uint32_t own_guest = own_set ? e->val[pi].texture : 0;
            uint32_t guest = cdr_sampler_bind_guest(c->name, own_set, own_guest, e->params, n, value_set, value_guest);
            const char *linked = cdr_sampler_texture_param(c->name);
            if (sh->entry && !strcmp(sh->entry, "PS_GammCorrection")) {
                static int gamma_apply_logs;
                if (gamma_apply_logs < 6) {
                    ++gamma_apply_logs;
                    void_log("[fx] apply %s sampler=%s own_set=%d guest=%08X linked=%s effect=%s",
                        sh->entry, c->name ? c->name : "-", own_set != 0, guest, linked ? linked : "-",
                        e->lib && e->lib->name ? e->lib->name : "-");
                }
            }
            if (linked && !own_set && guest) {
                static const char *logged[8];
                static int nlogged;
                int seen = 0;
                for (int k = 0; k < nlogged; ++k) if (logged[k] == c->name) seen = 1;
                if (!seen && nlogged < 8) {
                    logged[nlogged++] = c->name;
                    void_log("[fx] sampler %s <- %s guest=%08X", c->name, linked, guest);
                }
            }
            void *tex = guest ? void_com_host(guest) : NULL;
            d3d_ref_set(&d->st.textures[slot], tex);
            d3d_rt_dirty(d, &d->st.textures[slot], sizeof d->st.textures[slot]);
            /* The shadow effect declares clamp for both masks. Wrapping the
             * mask repeats the silhouette outside the projector footprint. */
            if (sh->pixel && (!strcmp(c->name, "DiffSamplerClamp") || !strcmp(c->name, "SunMapSampler"))) {
                for (unsigned axis = 1; axis <= 3; ++axis) d->st.ss[slot][axis] = 3;
                d3d_rt_dirty(d, &d->st.ss[slot][1], sizeof e->saved_address[slot]);
                e->changed_address |= 1u << slot;
            }
            continue;
        }
        if (c->regset != 2 || !c->count) continue;
        float tmp[64];
        memset(tmp, 0, sizeof tmp);
        unsigned n = c->count < 4u ? c->count : 4u;
        if (c->def) memcpy(tmp, c->def, n * 16u);
        if (pi >= 0 && e->val[pi].set) {
            if (c->klass == 3) {
                for (unsigned col = 0; col < n; ++col)
                    for (int row = 0; row < 4; ++row)
                        tmp[col * 4 + row] = e->val[pi].f[row * 4 + col];
            } else {
                unsigned bytes = (unsigned)e->val[pi].nfloat * 4u;
                if (bytes > n * 16u) bytes = n * 16u;
                if (bytes) memcpy(tmp, e->val[pi].f, bytes);
            }
        }
        write_regs(d, sh->pixel, c->reg, n, tmp);
    }
    d->constants_dirty = 1;
    ++d3d_constant_generation;
}

static void bind_stage(cdr_effect *e, int index, int pixel)
{
    d3d_device *d = e->dev;
    void **slot = pixel ? &d->st.ps : &d->st.vs;
    if (index < 0) {
        d3d_ref_set(slot, NULL);
        d3d_rt_dirty(d, slot, sizeof(void *));
        return;
    }
    if (!e->shaders[index]) {
        d3d_shader *s = d3d_shader_from_library(d, cdr_shader_at((unsigned)index));
        if (!s) return;
        d3d_wrap_shader(s);
        e->shaders[index] = s;
    }
    d3d_ref_set(slot, e->shaders[index]);
    d3d_rt_dirty(d, slot, sizeof(void *));
    apply_shader(e, e->shaders[index]->lib);
}

static void effect_release_saved(cdr_effect *e)
{
    if (!e->saved) return;
    d3d_ref_set(&e->saved_vs, NULL);
    d3d_ref_set(&e->saved_ps, NULL);
    for (int i = 0; i < 16; ++i) d3d_ref_set(&e->saved_tex[i], NULL);
    e->changed_address = 0;
    e->saved = 0;
}

static void effect_save_state(cdr_effect *e, uint32_t flags)
{
    d3d_device *d = e->dev;
    /* D3DXFX_DONOTSAVESTATE is bit 0. Bits 1 and 2 skip shaders and samplers. */
    if (!d || (flags & 1u)) return;
    if (e->saved) effect_release_saved(e);
    if (!(flags & 2u)) {
        d3d_ref_set(&e->saved_vs, d->st.vs);
        d3d_ref_set(&e->saved_ps, d->st.ps);
    }
    if (!(flags & 4u)) {
        for (int i = 0; i < 16; ++i) {
            d3d_ref_set(&e->saved_tex[i], d->st.textures[i]);
            memcpy(e->saved_address[i], &d->st.ss[i][1], sizeof e->saved_address[i]);
        }
    }
    e->saved_flags = flags;
    e->saved = 1;
}

static void effect_restore_state(cdr_effect *e)
{
    d3d_device *d = e->dev;
    if (!e->saved || !d) return;
    uint32_t flags = e->saved_flags;
    if (!(flags & 2u)) {
        d3d_ref_set(&d->st.vs, e->saved_vs);
        d3d_ref_set(&d->st.ps, e->saved_ps);
        d3d_rt_dirty(d, &d->st.vs, sizeof(void *));
        d3d_rt_dirty(d, &d->st.ps, sizeof(void *));
    }
    if (!(flags & 4u)) {
        for (int i = 0; i < 16; ++i) {
            d3d_ref_set(&d->st.textures[i], e->saved_tex[i]);
            d3d_rt_dirty(d, &d->st.textures[i], sizeof d->st.textures[i]);
            if (e->changed_address & (1u << i)) {
                memcpy(&d->st.ss[i][1], e->saved_address[i], sizeof e->saved_address[i]);
                d3d_rt_dirty(d, &d->st.ss[i][1], sizeof e->saved_address[i]);
            }
        }
    }
    effect_release_saved(e);
    d->constants_dirty = 1;
}

static void effect_destroy(void_com_object *o)
{
    cdr_effect *e = (cdr_effect *)o;
    effect_release_saved(e);
    if (e->shaders) {
        for (unsigned i = 0; i < cdr_shader_total(); ++i)
            if (e->shaders[i]) void_com_release(&e->shaders[i]->com);
        free(e->shaders);
    }
    free(e->params_owned);
    for (unsigned i = 0; i < e->nparams; ++i) {
        d3d_ref_set(&e->val[i].texture_ref, NULL);
        void_gfree(e->val[i].name_guest);
    }
    free(e->val);
    free(e);
}

static cdr_effect *FX(void) { return (cdr_effect *)void_com_host(THIS_); }

COM_METHOD(fx, QueryInterface, 3)
{
    cdr_effect *e = FX();
    if (!e) return E_FAIL_;
    void_com_addref(&e->com);
    MEM32(ARG(2)) = THIS_;
    return 0;
}
COM_METHOD(fx, AddRef, 1) { cdr_effect *e = FX(); return e ? void_com_addref(&e->com) : 0; }
COM_METHOD(fx, Release, 1) { cdr_effect *e = FX(); return e ? void_com_release(&e->com) : 0; }

COM_METHOD(fx, GetDesc, 2)
{
    cdr_effect *e = FX();
    if (!e || !ARG(1)) return E_FAIL_;
    memset(GPTR(ARG(1)), 0, 16);
    MEM32(ARG(1) + 4) = e->nparams;
    MEM32(ARG(1) + 8) = e->lib->ntechs;
    return 0;
}
COM_METHOD(fx, GetParameterDesc, 3)
{
    cdr_effect *e = FX();
    int pi = param_index(e, ARG(1));
    if (pi < 0 || !ARG(2)) return E_FAIL_;
    describe(e, pi, ARG(2));
    return 0;
}
COM_METHOD(fx, GetParameter, 3)
{
    cdr_effect *e = FX();
    if (!e || ARG(1)) return 0;
    unsigned i = ARG(2);
    return i < e->nparams ? (H_PARAM | i) : 0;
}
COM_METHOD(fx, GetParameterByName, 3)
{
    cdr_effect *e = FX();
    if (!e || !ARG(2)) return 0;
    int pi = find_name(e, (const char *)GPTR(ARG(2)));
    return pi >= 0 ? (uint32_t)(H_PARAM | (unsigned)pi) : 0;
}
COM_METHOD(fx, GetTechnique, 2)
{
    cdr_effect *e = FX();
    if (!e || ARG(1) >= e->lib->ntechs) return 0;
    return H_TECH | ARG(1);
}
COM_METHOD(fx, SetTechnique, 2)
{
    cdr_effect *e = FX();
    int ti = tech_index(e, ARG(1));
    if (ti < 0) return E_FAIL_;
    e->tech = ti;
    return 0;
}
COM_METHOD(fx, FindNextValidTechnique, 3)
{
    cdr_effect *e = FX();
    if (!e || !ARG(2)) return E_FAIL_;
    int next = 0;
    if (ARG(1)) {
        int cur = tech_index(e, ARG(1));
        if (cur < 0) return E_FAIL_;
        next = cur + 1;
    }
    if ((unsigned)next >= e->lib->ntechs) { MEM32(ARG(2)) = 0; return E_FAIL_; }
    MEM32(ARG(2)) = H_TECH | (unsigned)next;
    return 0;
}
COM_METHOD(fx, Begin, 3)
{
    cdr_effect *e = FX();
    if (!e || !ARG(1)) return E_FAIL_;
    effect_save_state(e, ARG(2));
    MEM32(ARG(1)) = e->lib->techs[e->tech].count;
    return 0;
}
COM_METHOD(fx, BeginPass, 2)
{
    cdr_effect *e = FX();
    if (!e || !e->dev) return E_FAIL_;
    const cdr_lib_tech *t = &e->lib->techs[e->tech];
    if (ARG(1) >= t->count) return E_FAIL_;
    const cdr_lib_pass *p = &e->lib->passes[t->first + ARG(1)];
    e->active_pass = p;
    bind_stage(e, p->vs, 0);
    bind_stage(e, p->ps, 1);
    return 0;
}
COM_METHOD(fx, CommitChanges, 1)
{
    cdr_effect *e = FX();
    if (!e || !e->active_pass) return E_FAIL_;
    const cdr_lib_pass *p = e->active_pass;
    if (p->vs >= 0) apply_shader(e, cdr_shader_at((unsigned)p->vs));
    if (p->ps >= 0) apply_shader(e, cdr_shader_at((unsigned)p->ps));
    return 0;
}
COM_METHOD(fx, EndPass, 1)
{
    cdr_effect *e = FX();
    if (e) e->active_pass = NULL;
    return 0;
}
COM_METHOD(fx, End, 1)
{
    cdr_effect *e = FX();
    if (e) {
        e->active_pass = NULL;
        effect_restore_state(e);
    }
    return 0;
}
COM_METHOD(fx, OnLostDevice, 1) { return 0; }
COM_METHOD(fx, OnResetDevice, 1) { return 0; }

static int touch(cdr_effect *e, uint32_t handle)
{
    int pi = param_index(e, handle);
    if (pi < 0) return -1;
    e->val[pi].set = ++e->revision;
    return pi;
}
COM_METHOD(fx, SetInt, 3)
{
    cdr_effect *e = FX();
    int pi = touch(e, ARG(1));
    if (pi < 0) return E_FAIL_;
    e->val[pi].ival = (int)ARG(2);
    e->val[pi].f[0] = (float)(int)ARG(2);
    e->val[pi].nfloat = 1;
    return 0;
}
COM_METHOD(fx, SetFloat, 3)
{
    cdr_effect *e = FX();
    int pi = touch(e, ARG(1));
    if (pi < 0) return E_FAIL_;
    uint32_t bits = ARG(2);
    float f;
    memcpy(&f, &bits, 4);
    e->val[pi].f[0] = f;
    e->val[pi].nfloat = 1;
    return 0;
}
COM_METHOD(fx, SetVector, 3)
{
    cdr_effect *e = FX();
    int pi = touch(e, ARG(1));
    if (pi < 0 || !ARG(2)) return E_FAIL_;
    memcpy(e->val[pi].f, GPTR(ARG(2)), 16);
    e->val[pi].nfloat = 4;
    return 0;
}
COM_METHOD(fx, SetMatrix, 3)
{
    cdr_effect *e = FX();
    int pi = touch(e, ARG(1));
    if (pi < 0 || !ARG(2)) return E_FAIL_;
    memcpy(e->val[pi].f, GPTR(ARG(2)), 64);
    e->val[pi].nfloat = 16;
    return 0;
}
COM_METHOD(fx, SetTexture, 3)
{
    cdr_effect *e = FX();
    uint32_t guest = ARG(2);
    void *texture = guest ? void_com_host(guest) : NULL;
    if (!e || (guest && !texture)) return E_FAIL_;
    int pi = touch(e, ARG(1));
    const char *pname = (pi >= 0 && e->params && (unsigned)pi < e->nparams && e->params[pi].name)
        ? e->params[pi].name : NULL;
    int named = pname && (!strcmp(pname, "CurrentFrame") || !strcmp(pname, "LUT"));
    int gamma = e->lib && e->lib->name && !strcmp(e->lib->name, "gamma.fx");
    static int texture_logs;
    if ((named || gamma) && texture_logs < 12) {
        ++texture_logs;
        void_log("[fx] SetTexture effect=%s param=%s handle=%08X guest=%08X touch=%s",
            e->lib && e->lib->name ? e->lib->name : "-", pname ? pname : "-",
            ARG(1), ARG(2), pi < 0 ? "fail" : "ok");
    }
    if (pi < 0) return E_FAIL_;
    d3d_ref_set(&e->val[pi].texture_ref, texture);
    e->val[pi].texture = guest;
    return 0;
}

#define FX_STUB(name, n) \
    static void fx_##name(void) { g_eax = 0; g_esp += 4u + 4u * (n); }

FX_STUB(GetTechniqueDesc, 3)
FX_STUB(GetPassDesc, 3)
FX_STUB(GetFunctionDesc, 3)
FX_STUB(GetParameterBySemantic, 3)
FX_STUB(GetParameterElement, 3)
FX_STUB(GetTechniqueByName, 2)
FX_STUB(GetPass, 3)
FX_STUB(GetPassByName, 3)
FX_STUB(GetFunction, 2)
FX_STUB(GetFunctionByName, 2)
FX_STUB(GetAnnotation, 3)
FX_STUB(GetAnnotationByName, 3)
FX_STUB(SetValue, 4)
FX_STUB(GetValue, 4)
FX_STUB(SetBool, 3)
FX_STUB(GetBool, 3)
FX_STUB(SetBoolArray, 4)
FX_STUB(GetBoolArray, 4)
FX_STUB(GetInt, 3)
FX_STUB(SetIntArray, 4)
FX_STUB(GetIntArray, 4)
FX_STUB(GetFloat, 3)
FX_STUB(SetFloatArray, 4)
FX_STUB(GetFloatArray, 4)
FX_STUB(GetVector, 3)
FX_STUB(SetVectorArray, 4)
FX_STUB(GetVectorArray, 4)
FX_STUB(GetMatrix, 3)
FX_STUB(SetMatrixArray, 4)
FX_STUB(GetMatrixArray, 4)
FX_STUB(SetMatrixPointerArray, 4)
FX_STUB(GetMatrixPointerArray, 4)
FX_STUB(SetMatrixTranspose, 3)
FX_STUB(GetMatrixTranspose, 3)
FX_STUB(SetMatrixTransposeArray, 4)
FX_STUB(GetMatrixTransposeArray, 4)
FX_STUB(SetMatrixTransposePointerArray, 4)
FX_STUB(GetMatrixTransposePointerArray, 4)
FX_STUB(SetString, 3)
FX_STUB(GetString, 3)
FX_STUB(GetTexture, 3)
FX_STUB(GetPixelShader, 3)
FX_STUB(GetVertexShader, 3)
FX_STUB(SetArrayRange, 4)
FX_STUB(GetPool, 2)
FX_STUB(GetCurrentTechnique, 1)
FX_STUB(ValidateTechnique, 2)
FX_STUB(IsParameterUsed, 3)
FX_STUB(GetDevice, 2)
FX_STUB(SetStateManager, 2)
FX_STUB(GetStateManager, 2)
FX_STUB(BeginParameterBlock, 1)
FX_STUB(EndParameterBlock, 1)
FX_STUB(ApplyParameterBlock, 2)
FX_STUB(DeleteParameterBlock, 2)
FX_STUB(CloneEffect, 3)
FX_STUB(SetRawValue, 5)

static const void_fn fx_methods[] = {
    fx_QueryInterface, fx_AddRef, fx_Release,
    fx_GetDesc, fx_GetParameterDesc, fx_GetTechniqueDesc, fx_GetPassDesc, fx_GetFunctionDesc,
    fx_GetParameter, fx_GetParameterByName, fx_GetParameterBySemantic, fx_GetParameterElement,
    fx_GetTechnique, fx_GetTechniqueByName, fx_GetPass, fx_GetPassByName,
    fx_GetFunction, fx_GetFunctionByName, fx_GetAnnotation, fx_GetAnnotationByName,
    fx_SetValue, fx_GetValue, fx_SetBool, fx_GetBool, fx_SetBoolArray, fx_GetBoolArray,
    fx_SetInt, fx_GetInt, fx_SetIntArray, fx_GetIntArray,
    fx_SetFloat, fx_GetFloat, fx_SetFloatArray, fx_GetFloatArray,
    fx_SetVector, fx_GetVector, fx_SetVectorArray, fx_GetVectorArray,
    fx_SetMatrix, fx_GetMatrix, fx_SetMatrixArray, fx_GetMatrixArray,
    fx_SetMatrixPointerArray, fx_GetMatrixPointerArray,
    fx_SetMatrixTranspose, fx_GetMatrixTranspose, fx_SetMatrixTransposeArray, fx_GetMatrixTransposeArray,
    fx_SetMatrixTransposePointerArray, fx_GetMatrixTransposePointerArray,
    fx_SetString, fx_GetString, fx_SetTexture, fx_GetTexture, fx_GetPixelShader, fx_GetVertexShader,
    fx_SetArrayRange, fx_GetPool, fx_SetTechnique, fx_GetCurrentTechnique, fx_ValidateTechnique,
    fx_FindNextValidTechnique, fx_IsParameterUsed, fx_Begin, fx_BeginPass, fx_CommitChanges,
    fx_EndPass, fx_End, fx_GetDevice, fx_OnLostDevice, fx_OnResetDevice,
    fx_SetStateManager, fx_GetStateManager, fx_BeginParameterBlock, fx_EndParameterBlock,
    fx_ApplyParameterBlock, fx_DeleteParameterBlock, fx_CloneEffect, fx_SetRawValue,
};
static void_com_class fx_class = { "ID3DXEffect", 79, fx_methods, 0 };

#include "cdr_effect_create.inc"
