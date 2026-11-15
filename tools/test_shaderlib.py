"""Stock shader identity: GLSL ES and SPIR-V, no translator, mod switch cache."""
import subprocess
import unittest

from test_render_thread_cores import ROOT
from tests.host_environment import CLANG, environment

OUT = ROOT / "build/tests/shaderlib"
HARNESS = r'''
#include "cdr_shaderlib.h"
#include "cdr_renderer.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int convert_calls;

static void *convert(const void *bytes, uint32_t len, void *user)
{
    (void)bytes; (void)len; (void)user;
    ++convert_calls;
    return (void *)(uintptr_t)1;
}

int main(void)
{
    unsigned shaders = cdr_shader_total();
    unsigned effects = cdr_effect_total();
    assert(shaders >= 40);
    assert(effects >= 20);
    static const char *const stock_names[] = {
        "gamma.fx", "postfx.fx", "diffuse.fx", "diffusestatic.fx",
        "specular.fx", "specularstatic_0_0.fx", "specularstatic_1_1.fx", "specularstatic_2_0.fx",
        "envmap.fx", "envmapalpha.fx", "chrome.fx", "projector_map.fx",
        "debug_alpha.fx", "debug_alphastatic.fx", "debug_diffuse.fx", "debug_diffusestatic.fx",
        "debug_shadows.fx", "debug_shadowsstatic.fx", "debug_texture.fx", "debug_texturestatic.fx",
    };
    for (unsigned i = 0; i < sizeof stock_names / sizeof stock_names[0]; ++i)
        assert(cdr_effect_by_name(stock_names[i]));
    int saw_gamma = 0, saw_both = 0, saw_sun = 0;
    for (unsigned i = 0; i < shaders; ++i) {
        const cdr_lib_shader *s = cdr_shader_at(i);
        assert(s && s->glsl && strstr(s->glsl, "#version"));
        assert(s->spirv && s->spirv_words > 4 && s->spirv[0] == 0x07230203u);
        assert(s->spirv[1] == 0x00010000u);
        assert(cdr_shader_variant_glsl(s, 0) == s->glsl);
        unsigned registers = 0;
        for (unsigned u = 0; u < s->nuni; ++u)
            if (!s->uni[u].constant && s->uni[u].type == 0)
                registers += s->uni[u].count ? s->uni[u].count : 1;
        assert(registers + (s->pixel ? 2 : 3) <= 32);
        char array[64];
        snprintf(array, sizeof array, "uniform vec4 %s_uniforms_vec4[%u];",
            s->pixel ? "ps" : "vs", registers);
        const char *expected[4] = {array, "uniform float vpFlip;", "uniform vec2 vpHalfPixel;", "uniform vec2 portRoll;"};
        if (s->pixel) {
            expected[1] = "uniform int vpAlphaFunc;";
            expected[2] = "uniform float vpAlphaRef;";
        }
        unsigned next = registers ? 0 : 1, count = s->pixel ? 3 : 4;
        for (const char *p = s->glsl; (p = strstr(p, "uniform ")); p += 8) {
            if (!strncmp(p, "uniform sampler", 15)) continue;
            assert(next < count && !strncmp(p, expected[next], strlen(expected[next])));
            ++next;
        }
        assert(next == count);
    }
    for (unsigned i = 0; i < effects; ++i) {
        const cdr_lib_effect *e = cdr_effect_at(i);
        assert(e && e->raw && e->raw_bytes);
        assert(cdr_effect_find(e->raw, e->raw_bytes) == e);
        if (!strcmp(e->name, "gamma.fx")) {
            saw_gamma = 1;
            int ps_only = 0;
            for (unsigned p = 0; p < e->npasses; ++p)
                if (e->passes[p].vs < 0 && e->passes[p].ps >= 0) ps_only = 1;
            assert(ps_only);
        }
        if (!strcmp(e->name, "specular.fx")) {
            saw_both = 1;
            int both = 0;
            for (unsigned p = 0; p < e->npasses; ++p)
                if (e->passes[p].vs >= 0 && e->passes[p].ps >= 0) both = 1;
            assert(both);
        }
        cdr_lib_param *wide = NULL;
        unsigned nwide = cdr_effect_parameters(e, &wide);
        assert(wide && nwide >= e->nparams);
        for (unsigned k = 0; k < e->nparams; ++k)
            assert(wide[k].name == e->params[k].name);
        for (unsigned p = 0; p < e->npasses; ++p) {
            int stages[2] = { e->passes[p].vs, e->passes[p].ps };
            for (int s = 0; s < 2; ++s) {
                if (stages[s] < 0) continue;
                const cdr_lib_shader *sh = cdr_shader_at((unsigned)stages[s]);
                assert(sh);
                for (unsigned c = 0; c < sh->nctab; ++c) {
                    int found = 0;
                    for (unsigned k = 0; k < nwide; ++k)
                        if (wide[k].name && !strcmp(wide[k].name, sh->ctab[c].name)) found = 1;
                    assert(found);
                    if (!strcmp(sh->ctab[c].name, "TMSunRot")) {
                        saw_sun = 1;
                        /* The source declares float3x3 TMSunRot. A constant-table
                         * union alone does not cover projector_map.fx, whose
                         * passes never reference it and which the game still binds. */
                        int declared = 0;
                        for (unsigned k = 0; k < e->nparams; ++k)
                            if (!strcmp(e->params[k].name, "TMSunRot") && !strcmp(e->params[k].kind, "float3x3"))
                                declared = 1;
                        assert(declared);
                    }
                }
            }
        }
        int bogus = 0;
        for (unsigned k = 0; k < nwide; ++k)
            if (wide[k].name && !strcmp(wide[k].name, "not-a-real-parameter")) bogus = 1;
        assert(!bogus);
        free(wide);
    }
    assert(saw_gamma && saw_both && saw_sun);
    const cdr_lib_effect *proj = cdr_effect_by_name("projector_map.fx");
    assert(proj);
    int proj_sun = 0;
    for (unsigned k = 0; k < proj->nparams; ++k)
        if (!strcmp(proj->params[k].name, "TMSunRot") && !strcmp(proj->params[k].kind, "float3x3"))
            proj_sun = 1;
    assert(proj_sun);
    cdr_lib_param *proj_wide = NULL;
    unsigned proj_n = cdr_effect_parameters(proj, &proj_wide);
    int proj_found = 0;
    for (unsigned k = 0; k < proj_n; ++k)
        if (proj_wide[k].name && !strcmp(proj_wide[k].name, "TMSunRot")) proj_found = 1;
    assert(proj_found);
    free(proj_wide);
    const cdr_lib_effect *plain = cdr_effect_by_name("gamma.fx");
    assert(plain);
    for (unsigned k = 0; k < plain->nparams; ++k)
        assert(strcmp(plain->params[k].name, "TMSunRot"));
    cdr_lib_param *gamma_wide = NULL;
    unsigned gamma_n = cdr_effect_parameters(plain, &gamma_wide);
    for (unsigned k = 0; k < gamma_n; ++k)
        assert(!gamma_wide[k].name || strcmp(gamma_wide[k].name, "TMSunRot"));
    free(gamma_wide);
    const cdr_lib_effect *gamma = cdr_effect_by_name("data\\\\effects\\\\gamma.fx");
    assert(gamma && !strcmp(gamma->name, "gamma.fx"));
    uint8_t *flipped = (uint8_t *)malloc(gamma->raw_bytes);
    memcpy(flipped, gamma->raw, gamma->raw_bytes);
    flipped[gamma->raw_bytes / 2] ^= 0xFFu;
    assert(cdr_effect_find(flipped, gamma->raw_bytes) == NULL);
    int translated = cdr_translate_count();
    assert(cdr_effect_find(gamma->raw, gamma->raw_bytes) == gamma);
    assert(cdr_translate_count() == translated);

    cdr_convert_set(convert, NULL);
    cdr_shader_mods_set(0);
    void *obj = (void *)(uintptr_t)7;
    int cached = 1;
    assert(cdr_convert_lookup(flipped, gamma->raw_bytes, &obj, &cached) == 0);
    assert(obj == NULL && cached == 0 && convert_calls == 0 && cdr_convert_calls() == 0);
    cdr_shader_mods_set(1);
    assert(cdr_convert_lookup(flipped, gamma->raw_bytes, &obj, &cached) == 1);
    assert(cached == 0 && convert_calls == 1 && obj == (void *)(uintptr_t)1);
    obj = NULL; cached = 0;
    assert(cdr_convert_lookup(flipped, gamma->raw_bytes, &obj, &cached) == 1);
    assert(cached == 1 && convert_calls == 1 && cdr_convert_calls() == 1);
    free(flipped);

    assert(cdr_renderer_loads_dxvk() == 0);
    _putenv("CRASHDAY_RENDERER=");
    assert(cdr_renderer_kind() == 0 && cdr_renderer_loads_dxvk() == 0);
    _putenv("CRASHDAY_RENDERER=gles");
    assert(cdr_renderer_kind() == 0 && !strcmp(cdr_renderer_id(), "gles"));
    _putenv("CRASHDAY_RENDERER=vulkan");
    assert(cdr_renderer_kind() == 1 && cdr_vulkan_driver_kind() == 0 && cdr_renderer_loads_dxvk() == 0);
    _putenv("CRASHDAY_RENDERER=turnip");
    assert(cdr_renderer_kind() == 1 && cdr_vulkan_driver_kind() == 1 && !strcmp(cdr_renderer_id(), "turnip"));
    _putenv("CRASHDAY_RENDERER=panvk");
    assert(cdr_renderer_kind() == 1 && cdr_vulkan_driver_kind() == 2);
    _putenv("CRASHDAY_VULKAN_DRIVER=system");
    assert(cdr_vulkan_driver_kind() == 0);
    _putenv("CRASHDAY_VULKAN_DRIVER=");
    _putenv("CRASHDAY_RENDERER=dxvk");
    assert(cdr_renderer_kind() < 0 && cdr_renderer_loads_dxvk() == 0);
    _putenv("CRASHDAY_RENDERER=dxvk-turnip");
    assert(cdr_renderer_kind() < 0 && cdr_renderer_loads_dxvk() == 0);

    extern const char *cdr_sampler_texture_param(const char *sampler);
    extern uint32_t cdr_sampler_bind_guest(const char *sampler, uint64_t own_set, uint32_t own_guest,
        const cdr_lib_param *params, unsigned nparams, const uint64_t *value_set, const uint32_t *value_guest);
    static const char *const links[][2] = {
        { "DiffSampler", "Diffuse" }, { "DiffSamplerClamp", "Diffuse" },
        { "GlossSampler", "Gloss" }, { "EnvMapSampler", "EnvMap" },
        { "HDRFakeSampler", "HDRFakeMap" }, { "SunMapSampler", "SunMap" },
        { "Sampler0", "CurrentFrame" }, { "LUTSampler", "LUT" },
    };
    for (unsigned i = 0; i < sizeof links / sizeof links[0]; ++i) {
        const char *got = cdr_sampler_texture_param(links[i][0]);
        assert(got && !strcmp(got, links[i][1]));
    }
    assert(cdr_sampler_texture_param("NoSuchSampler") == NULL);
    assert(cdr_sampler_texture_param(NULL) == NULL);
    int saw_lut = 0, saw_diff = 0;
    for (unsigned ei = 0; ei < effects; ++ei) {
        const cdr_lib_effect *fx = cdr_effect_at(ei);
        cdr_lib_param *wide = NULL;
        unsigned nwide = cdr_effect_parameters(fx, &wide);
        uint64_t *set = (uint64_t *)calloc(nwide ? nwide : 1, sizeof(*set));
        uint32_t *guest = (uint32_t *)calloc(nwide ? nwide : 1, sizeof(uint32_t));
        assert(set && guest);
        for (unsigned p = 0; p < fx->npasses; ++p) {
            int stages[2] = { fx->passes[p].vs, fx->passes[p].ps };
            for (int s = 0; s < 2; ++s) {
                if (stages[s] < 0) continue;
                const cdr_lib_shader *sh = cdr_shader_at((unsigned)stages[s]);
                assert(sh);
                for (unsigned c = 0; c < sh->nctab; ++c) {
                    if (sh->ctab[c].regset != 3) continue;
                    const char *texture = cdr_sampler_texture_param(sh->ctab[c].name);
                    if (!texture) continue;
                    int idx = -1;
                    for (unsigned k = 0; k < nwide; ++k)
                        if (wide[k].name && !strcmp(wide[k].name, texture)) idx = (int)k;
                    assert(idx >= 0);
                    set[idx] = 1;
                    guest[idx] = 0xA1000000u | (uint32_t)idx;
                    uint32_t bound = cdr_sampler_bind_guest(sh->ctab[c].name, 0, 0, wide, nwide, set, guest);
                    assert(bound == guest[idx]);
                    assert(cdr_sampler_bind_guest(sh->ctab[c].name, 2, 0x99u, wide, nwide, set, guest) == 0x99u);
                    assert(cdr_sampler_bind_guest(sh->ctab[c].name, 2, 0, wide, nwide, set, guest) == 0);
                    set[idx] = 3;
                    assert(cdr_sampler_bind_guest(sh->ctab[c].name, 2, 0, wide, nwide, set, guest) == guest[idx]);
                    set[idx] = 0;
                    assert(cdr_sampler_bind_guest(sh->ctab[c].name, 0, 0, wide, nwide, set, guest) == 0);
                    if (!strcmp(sh->ctab[c].name, "LUTSampler")) saw_lut = 1;
                    if (!strcmp(sh->ctab[c].name, "DiffSampler")) saw_diff = 1;
                }
            }
        }
        assert(cdr_sampler_bind_guest("NoSuchSampler", 0, 0, wide, nwide, set, guest) == 0);
        free(set);
        free(guest);
        free(wide);
    }
    assert(saw_lut && saw_diff);

    extern int cdr_gamma_unbound_slot(const char *entry, int slot, int bound);
    extern int cdr_gamma_shader_unbound(const cdr_lib_shader *shader, int slot, int bound);
    extern int cdr_gamma_frame_blit(int src_depth, int dst_depth, int has_container,
        unsigned sw, unsigned sh, unsigned dw, unsigned dh,
        unsigned sx0, unsigned sy0, unsigned sx1, unsigned sy1,
        unsigned dx0, unsigned dy0, unsigned dx1, unsigned dy1);
    extern void cdr_gamma_identity_lut(uint8_t *rgba, unsigned width, unsigned height);
    assert(cdr_gamma_unbound_slot("PS_GammCorrection", 0, 0) == 1);
    assert(cdr_gamma_unbound_slot("PS_GammCorrection", 1, 0) == 1);
    assert(cdr_gamma_unbound_slot("PS_GammCorrection", 0, 1) == 0);
    assert(cdr_gamma_unbound_slot("PS_GammCorrection", 1, 1) == 0);
    assert(cdr_gamma_unbound_slot("PS_GammCorrection", 2, 0) == 0);
    assert(cdr_gamma_unbound_slot("PS_Dummy", 0, 0) == 0);
    assert(cdr_gamma_unbound_slot(NULL, 0, 0) == 0);
    assert(cdr_gamma_shader_unbound(NULL, 0, 0) == 0);
    const cdr_lib_shader *gamma_shader = NULL, *other_shader = NULL;
    for (unsigned i = 0; i < shaders; ++i) {
        const cdr_lib_shader *s = cdr_shader_at(i);
        if (s->entry && !strcmp(s->entry, "PS_GammCorrection")) gamma_shader = s;
        else if (!other_shader) other_shader = s;
    }
    assert(gamma_shader && other_shader);
    assert(cdr_gamma_shader_unbound(gamma_shader, 0, 0) == 1);
    assert(cdr_gamma_shader_unbound(gamma_shader, 1, 0) == 1);
    assert(cdr_gamma_shader_unbound(gamma_shader, 0, 1) == 0);
    assert(cdr_gamma_shader_unbound(gamma_shader, 2, 0) == 0);
    assert(cdr_gamma_shader_unbound(other_shader, 0, 0) == 0);
    assert(cdr_gamma_frame_blit(0, 0, 1, 2400, 1080, 2400, 1080, 0, 0, 2400, 1080, 0, 0, 2400, 1080) == 1);
    assert(cdr_gamma_frame_blit(1, 0, 1, 2400, 1080, 2400, 1080, 0, 0, 2400, 1080, 0, 0, 2400, 1080) == 0);
    assert(cdr_gamma_frame_blit(0, 1, 1, 2400, 1080, 2400, 1080, 0, 0, 2400, 1080, 0, 0, 2400, 1080) == 0);
    assert(cdr_gamma_frame_blit(0, 0, 0, 2400, 1080, 2400, 1080, 0, 0, 2400, 1080, 0, 0, 2400, 1080) == 0);
    assert(cdr_gamma_frame_blit(0, 0, 1, 2400, 1080, 800, 600, 0, 0, 2400, 1080, 0, 0, 800, 600) == 0);
    assert(cdr_gamma_frame_blit(0, 0, 1, 2400, 1080, 2400, 1080, 0, 0, 100, 100, 0, 0, 2400, 1080) == 0);
    assert(cdr_gamma_frame_blit(0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) == 0);
    uint8_t lut[256 * 16 * 4];
    memset(lut, 0x5A, sizeof lut);
    cdr_gamma_identity_lut(lut, 256, 16);
    assert(lut[0] == 0 && lut[1] == 0 && lut[2] == 0 && lut[3] == 255);
    assert(lut[15 * 4] == 255 && lut[15 * 4 + 1] == 0 && lut[15 * 4 + 2] == 0 && lut[15 * 4 + 3] == 255);
    assert(lut[(15 * 256) * 4] == 0 && lut[(15 * 256) * 4 + 1] == 255 && lut[(15 * 256) * 4 + 2] == 0);
    assert(lut[240 * 4] == 0 && lut[240 * 4 + 1] == 0 && lut[240 * 4 + 2] == 255);
    assert(lut[4] == (uint8_t)(255u / 15u) && lut[16 * 4 + 2] == (uint8_t)(255u / 15u));
    cdr_gamma_identity_lut(NULL, 256, 16);
    cdr_gamma_identity_lut(lut, 0, 16);
    puts("PASS shaderlib: stock GLSL+SPIR-V, negative miss, mods off/on cache, no DXVK, sampler links, gamma lut");
    return 0;
}
'''


class ShaderLibTest(unittest.TestCase):
    def test_stock_identity_and_renderer_gate(self):
        OUT.mkdir(parents=True, exist_ok=True)
        source = OUT / "shaderlib_test.c"
        source.write_text(HARNESS, encoding="utf-8")
        env, linker = environment("x64")
        include = str(ROOT / "android/host")
        objs = []
        cmds = []
        for name in ("cdr_shaderlib.c", "cdr_renderer.c"):
            src = ROOT / "android/host" / name
            obj = OUT / (name[:-2] + ".obj")
            objs.append(str(obj))
            cmds.append([str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
                         "/I" + include, "/c", str(src), "/Fo" + str(obj)])
        test_obj = OUT / "shaderlib_test.obj"
        cmds.append([str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
                     "/I" + include, "/c", str(source), "/Fo" + str(test_obj)])
        cmds.append([str(linker), "/nologo", str(test_obj), *objs, "/OUT:" + str(OUT / "shaderlib_test.exe")])
        cmds.append([str(OUT / "shaderlib_test.exe")])
        for cmd in cmds:
            result = subprocess.run(cmd, env=env, capture_output=True, text=True)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr + "\n" + " ".join(cmd))
            if result.stdout.strip():
                print(result.stdout.strip())

    def test_create_path_skips_translator(self):
        out = ROOT / "build/tests/shader_create"
        out.mkdir(parents=True, exist_ok=True)
        env, linker = environment("x64")
        host = str(ROOT / "android/host")
        stub = str(ROOT / "tools/tests/shader_host")
        common = ["/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc"]
        lib_obj = out / "cdr_shaderlib.obj"
        test_obj = out / "test_shader_create.obj"
        exe = out / "test_shader_create.exe"
        cmds = [
            [str(CLANG), *common, "/I" + host, "/c", str(ROOT / "android/host/cdr_shaderlib.c"), "/Fo" + str(lib_obj)],
            [str(CLANG), *common, "/I" + stub, "/I" + host, "/c", str(ROOT / "tools/tests/test_shader_create.c"), "/Fo" + str(test_obj)],
            [str(linker), "/nologo", str(test_obj), str(lib_obj), "/OUT:" + str(exe)],
            [str(exe)],
        ]
        for cmd in cmds:
            result = subprocess.run(cmd, env=env, capture_output=True, text=True)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr + "\n" + " ".join(cmd))
            if result.stdout.strip():
                print(result.stdout.strip())


if __name__ == "__main__":
    unittest.main()
