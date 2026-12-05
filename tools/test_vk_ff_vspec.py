"""Freeze real FF vertex variants and exercise the UBO-derived pipeline key."""
import re
import struct
import subprocess
import unittest

from test_vk_ff_spec import ROOT, SHADER_TOOLS, instructions
from tests.host_environment import CLANG, environment

OUT = ROOT / 'build/tests/vk-ff-vspec'


class VkFfVertexSpecTest(unittest.TestCase):
    def test_vertex_variants(self):
        OUT.mkdir(parents=True, exist_ok=True)
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        types = source[source.index('typedef struct {\n    uint32_t stride;'):source.index('static pipe_t pipes[')]
        hash_fn = source[source.index('static uint32_t pipeline_hash('):source.index('static void pipeline_index_add(')]
        encoder = source[source.index('static int ff_spec_enabled'):source.index('static void ff_ps_key(')]
        fixture = r'''
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
typedef int VkFormat;
typedef void *VkPipeline, *VkRenderPass;
#define PIPE_HASH_N 2048
''' + types + hash_fn + encoder + r'''
int main(void) {
    pipe_t keys[8] = {0};
    for (unsigned k = 0; k < 8; ++k) {
        float vs[40] = {0}, ps[80] = {0};
        vs[32] = k & 1; vs[36] = k >= 4 ? 7 : 0; vs[37] = 3; vs[38] = 2;
        ps[13] = k == 2 ? 0 : k >= 4 ? 3 : 1;
        ps[14] = k == 3 ? 0 : 1; ps[15] = k == 6 ? 1 : 0;
        ff_vs_key(vs, k == 7 ? NULL : ps, keys[k].ff_vs_spec);
        assert(keys[k].ff_vs_spec[0] == (k & 1));
        for (unsigned j = 0; j < k; ++j) {
            assert(memcmp(&keys[k], &keys[j], offsetof(pipe_t, pipe)));
            assert(pipeline_hash(&keys[k]) != pipeline_hash(&keys[j]));
        }
        for (unsigned j = 0; j < 5; ++j) printf("%s%u", j ? " " : "", keys[k].ff_vs_spec[j]);
        puts("");
    }
    float vs[40] = {0}, ps[80] = {0}; uint32_t key[5], same[5];
    ps[13] = 1; ps[14] = 1;
    ff_vs_key(vs, ps, key); vs[37] = 7; vs[38] = 6;
    ff_vs_key(vs, ps, same); assert(!memcmp(key, same, sizeof key));
    ff_spec_enabled = 0; ff_vs_key(vs, ps, key);
    assert(key[0] == UINT32_MAX && !key[1] && !key[2] && !key[3] && !key[4]);
}
'''
        cfile, obj, exe = (OUT / ('key' + suffix) for suffix in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')

        def run(command, host=False):
            p = subprocess.run([str(x) for x in command], env=env if host else None,
                               capture_output=True, text=True, timeout=60)
            self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
            return p.stdout

        run([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
             '/c', cfile, '/Fo' + str(obj)], True)
        run([linker, '/nologo', obj, '/OUT:' + str(exe)], True)
        rows = [list(map(int, row.split())) for row in run([exe], True).splitlines()]
        self.assertEqual(len(rows), 8)
        spv = OUT / 'ff-vs.spv'
        run([SHADER_TOOLS / 'glslc.exe', '--target-env=vulkan1.0', '-fshader-stage=vert',
             ROOT / 'android/host/shaders/ff.vert', '-o', spv])
        run([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', spv])
        embedded = (ROOT / 'android/host/cdr_vk_ff.inc').read_text(encoding='utf-8')
        body = embedded.split('static const uint32_t cdr_ff_vs_spv[] =', 1)[1].split(';', 1)[0]
        words = [int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)u', body)]
        self.assertEqual(spv.read_bytes(), struct.pack('<' + 'I' * len(words), *words))
        for index, constants in enumerate(rows):
            frozen = OUT / f'vertex-{index}.spv'
            defaults = ' '.join(f'{i}:{v}' for i, v in enumerate(constants))
            run([SHADER_TOOLS / 'spirv-opt.exe', '--set-spec-const-default-value', defaults,
                 '--freeze-spec-const', '--fold-spec-const-op-composite', '-O',
                 '--eliminate-dead-code-aggressive', spv, '-o', frozen])
            run([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', frozen])
            ops = [op for op, _ in instructions(frozen.read_bytes())]
            self.assertNotIn(50, ops)
            self.assertNotIn(246, ops)
            self.assertLessEqual(ops.count(250), constants[0], 'Only the runtime RHW-zero guard may remain')
        generic = OUT / 'vertex-generic.spv'
        run([SHADER_TOOLS / 'spirv-opt.exe', '--freeze-spec-const', '-O', spv, '-o', generic])
        run([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', generic])
        generic_ops = [op for op, _ in instructions(generic.read_bytes())]
        self.assertGreater(generic_ops.count(250), 3)
        self.assertIn('h.version == 4 &&', source)
        self.assertIn('tile_requested = 0;', source)
        self.assertIn('tile_default ? "default" : "requested"', source)
        print('PASS FF VS: eight distinct keys, unused selectors canonicalized, generic fallback, frozen variants validate without selector branches')
