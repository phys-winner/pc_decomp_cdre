/* D3DXCreateEffect identity. Included by pe.c (the APK, after export_lookup
 * and with the real WINAPI_EXPORT) and by the host test (WINAPI_EXPORT
 * redefined to the plain impl). A stock effect returns the preconverted
 * library and does not load d3dx9_43. An unknown effect is lifted only while
 * shader mods are on, and the second lookup addrefs the cached object. */
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

extern int cdr_effect_try(uint32_t device, uint32_t src, uint32_t len, uint32_t out_va);
extern int cdr_effect_try_name(uint32_t device, const char *path, uint32_t out_va);
extern int cdr_shader_mods_on(void);
extern void cdr_convert_set(void *(*fn)(const void *, uint32_t, void *), void *user);
extern int cdr_convert_lookup(const void *bytes, uint32_t len, void **out, int *cached);
extern void cdr_translate_add(void);

#ifndef CRASHDAY_STOCK_SHADERS
static int effect_nargs;
static const char *effect_export;

static void *lift_effect(const void *bytes, uint32_t len, void *user)
{
    (void)bytes; (void)len; (void)user;
    cdr_translate_add();
    uint32_t module = void_module_load("d3dx9_43.dll");
    uint32_t gname = void_gstrdup(effect_export);
    uint32_t proc = module && gname ? export_lookup(module, gname) : 0;
    void_gfree(gname);
    if (!proc) return NULL;
    uint32_t args[9];
    for (int i = 0; i < effect_nargs; ++i) args[i] = ARG(i);
    if (void_call_guest(proc, effect_nargs, args, 1)) return NULL;
    uint32_t effect = MEM32(args[effect_nargs == 9 ? 7 : 6]);
    return effect ? (void *)(uintptr_t)effect : NULL;
}

static void addref_effect(uint32_t effect)
{
    uint32_t vt = MEM32(effect), fn = vt ? MEM32(vt + 4) : 0;
    if (fn) void_call_guest(fn, 1, &effect, 1);
}
#endif

static uint32_t effect_miss(const void *key, uint32_t key_len, uint32_t out_va)
{
#ifdef CRASHDAY_STOCK_SHADERS
    extern uint64_t cdr_fnv(const void *, uint32_t);
    if (key) void_log("[fx] effect library miss key=%016llx bytes=%u", (unsigned long long)cdr_fnv(key, key_len), key_len);
    if (out_va) MEM32(out_va) = 0;
    return E_FAIL_;
#else
    if (!cdr_shader_mods_on()) {
        if (out_va) MEM32(out_va) = 0;
        return E_FAIL_;
    }
    cdr_convert_set(lift_effect, NULL);
    void *obj = NULL;
    int cached = 0;
    if (!key || !cdr_convert_lookup(key, key_len, &obj, &cached) || !obj) {
        if (out_va) MEM32(out_va) = 0;
        return E_FAIL_;
    }
    if (cached) addref_effect((uint32_t)(uintptr_t)obj);
    if (out_va) MEM32(out_va) = (uint32_t)(uintptr_t)obj;
    return 0;
#endif
}

WINAPI_EXPORT("d3dx9_43.dll", D3DXCreateEffect, 9)
{
    if (cdr_effect_try(ARG(0), ARG(1), ARG(2), ARG(7))) return 0;
#ifndef CRASHDAY_STOCK_SHADERS
    effect_export = "D3DXCreateEffect";
    effect_nargs = 9;
#endif
    if (!ARG(1) || !ARG(2) || !void_vm_readable(ARG(1), ARG(2))) return E_FAIL_;
    return effect_miss(GPTR(ARG(1)), ARG(2), ARG(7));
}

WINAPI_EXPORT("d3dx9_43.dll", D3DXCreateEffectFromFileA, 8)
{
    char *path = void_astr_utf8(ARG(1));
    if (path && cdr_effect_try_name(ARG(0), path, ARG(6))) { free(path); return 0; }
#ifndef CRASHDAY_STOCK_SHADERS
    effect_export = "D3DXCreateEffectFromFileA";
    effect_nargs = 8;
#endif
    uint32_t hr = path ? effect_miss(path, (uint32_t)strlen(path), ARG(6)) : E_FAIL_;
    free(path);
    return hr;
}
