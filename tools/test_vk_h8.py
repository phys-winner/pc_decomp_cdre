"""H8 precision variants: immutable selection, identity and conservative sinks."""
import hashlib
import json
from pathlib import Path
import re
import struct
import unittest

import build_shaderlib as shaderlib
import test_vk_promotion as promotion

ROOT = Path(__file__).resolve().parents[1]


class H8Test(unittest.TestCase):
    def test_alpha_output_dependency_closure(self):
        sample = '''vec4 ps_r0; vec4 ps_r1; vec4 ps_r2; vec4 ps_r3;
void main() {
ps_r0 = vec4(0.5); ps_r1.w = ps_r0.x; ps_r2 = ps_r1;
ps_oC0 = ps_r2; void_alpha_test(); ps_r3 = vec4(1.0);
}'''
        self.assertEqual(shaderlib.mediump_highp_temporaries(sample),
                         {'ps_r0', 'ps_r1', 'ps_r2'})

    def test_real_shadow_shaders_keep_all_temporaries(self):
        import ast
        source = (ROOT / 'android/host/cdr_shader_library.inc').read_text()
        glsls = dict(re.findall(r'static const char cdr_glsl_(\d+)\[\] = (".*");', source))
        for i in ('1', '25'):
            glsl = ast.literal_eval(glsls[i])
            self.assertEqual(shaderlib.mediump_highp_temporaries(glsl),
                             set(re.findall(r'\b(?:ps_)?r\d+\b', glsl)))

    def test_default_blobs_unchanged(self):
        source = (ROOT / 'android/host/cdr_shader_library.inc').read_text()
        baseline = json.loads((ROOT / 'work/evidence/066-vk-scene-20261204/h8/default-spirv-sha256.json').read_text())
        blobs = dict(re.findall(r'uint32_t cdr_spv_(\d+)\[\] = \{([^}]+)\};', source))
        self.assertEqual(len(blobs), len(baseline))
        for i, body in blobs.items():
            words = [int(w, 16) for w in re.findall(r'0x([0-9a-f]+)u', body)]
            self.assertEqual(hashlib.sha256(struct.pack('<' + 'I' * len(words), *words)).hexdigest(), baseline[i])
        self.assertEqual(source.count('static const uint32_t cdr_spv_mp_'), 21)

    def test_texture_depth_and_shadow_sinks(self):
        sample = '''#version 300 es
precision highp float;
uniform sampler2D ps_s0;
in vec4 io_5_0;
vec4 ps_t0;
vec4 ps_r0;
vec4 ps_r1;
vec4 ps_r2;
vec4 ps_r3;
vec4 ps_r4;
void main() {
ps_r0 = io_5_0;
ps_r1.xy = ps_r0.xy;
ps_r2 = textureProj(ps_s0, vec3(ps_r1.xy, 1.0));
ps_r3 = ps_r2 * 0.5;
ps_r4 = io_5_0;
gl_FragDepth = ps_r4.x;
}
'''
        text = shaderlib.vulkanize(sample, 1, {}, True)
        for name in ('ps_r0', 'ps_r1', 'ps_r4', 'ps_t0'):
            self.assertIn('highp vec4 ' + name + ';', text)
        for name in ('ps_r2', 'ps_r3'):
            self.assertIn('mediump vec4 ' + name + ';', text)
        self.assertIn('uniform highp sampler2D ps_s0;', text)
        self.assertIn('in highp vec4 io_5_0;', text)
        self.assertEqual(shaderlib.mediump_highp_temporaries(sample),
                         {'ps_r0', 'ps_r1', 'ps_r4'})
        default = shaderlib.vulkanize(sample, 1, {})
        self.assertIn('highp vec4 ps_r3;', default)

    def test_selection_and_cache_use_same_variant(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text()
        self.assertEqual(source.count('getenv("CRASHDAY_VK_PS_MEDIUMP")'), 1)
        self.assertIn('if (!ps_mediump_initialized) {', source)
        self.assertIn('ps_mediump = ps_mediump_env && strcmp(ps_mediump_env, "0") != 0;', source)
        self.assertIn('ps_mediump=%d', source)
        for name in ('s', 'vs', 'ps', 'vlib', 'plib'):
            self.assertNotIn(f'module_of({name}->spirv,', source)
        self.assertEqual(source.count('pipeline_spirv_hash(selected_spirv(s), selected_spirv_words(s))'), 2)
        main = (ROOT / 'android/host/android_main.c').read_text()
        self.assertIn('{ "vk-ps-mediump", "CRASHDAY_VK_PS_MEDIUMP" }', main)
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text()
        self.assertEqual(harness.count('"vk-ps-mediump"'), 3)
        helpers = source.split('static const uint32_t *selected_spirv(', 1)[1].split('/* End selected SPIR-V helpers. */', 1)[0]
        promotion.VkPromotionTest().compile_run('h8-selection', '''
#include <assert.h>
#include <stdint.h>
typedef struct {
    int pixel;
    const uint32_t *spirv, *spirv_mediump;
    unsigned spirv_words, spirv_mediump_words;
} cdr_lib_shader;
static int ps_mediump;
static const uint32_t *selected_spirv(''' + helpers + '''
int main(void) {
    uint32_t full[] = {1, 2}, half[] = {3};
    cdr_lib_shader s = {0};
    s.pixel = 1; s.spirv = full; s.spirv_words = 2;
    s.spirv_mediump = half; s.spirv_mediump_words = 1;
    assert(selected_spirv(&s) == full && selected_spirv_words(&s) == 2);
    ps_mediump = 1;
    assert(selected_spirv(&s) == half && selected_spirv_words(&s) == 1);
    s.pixel = 0;
    assert(selected_spirv(&s) == full && selected_spirv_words(&s) == 2);
    s.pixel = 1; s.spirv_mediump = 0;
    assert(selected_spirv(&s) == full && selected_spirv_words(&s) == 2);
}
''')


if __name__ == '__main__':
    unittest.main()
