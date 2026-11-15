/* D3DXCreateEffect's stock hit. Included by cdr_effect.c (the APK) and by the
 * host test, so both compile this body. It wraps the preconverted effect and
 * does not call the lifted HLSL compiler. */
static int create_from_lib(uint32_t device, const cdr_lib_effect *lib, uint32_t out_va)
{
    if (!lib || !out_va) return 0;
    cdr_effect *e = (cdr_effect *)calloc(1, sizeof *e);
    if (!e) return 0;
    e->dev = device ? (d3d_device *)void_com_host(device) : NULL;
    e->lib = lib;
    e->nparams = cdr_effect_parameters(lib, &e->params_owned);
    if (e->params_owned) e->params = e->params_owned;
    else { e->params = lib->params; e->nparams = lib->nparams; }
    if (e->nparams > lib->nparams)
        void_log("[fx] %s parameters %u (+%u constant-table names)", lib->name, e->nparams, e->nparams - lib->nparams);
    e->val = (cdr_value *)calloc(e->nparams ? e->nparams : 1, sizeof(cdr_value));
    e->shaders = (d3d_shader **)calloc(cdr_shader_total() ? cdr_shader_total() : 1, sizeof(d3d_shader *));
    uint32_t guest = void_com_wrap(&e->com, &fx_class, 0);
    e->com.destroy = effect_destroy;
    MEM32(out_va) = guest;
    return 1;
}

int cdr_effect_try(uint32_t device, uint32_t src, uint32_t len, uint32_t out_va)
{
    if (!src || !len || !out_va || !void_vm_readable(src, len)) return 0;
    return create_from_lib(device, cdr_effect_find(GPTR(src), len), out_va);
}

int cdr_effect_try_name(uint32_t device, const char *path, uint32_t out_va)
{
    return create_from_lib(device, cdr_effect_by_name(path), out_va);
}
