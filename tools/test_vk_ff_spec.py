"""Compile/freeze real FF SPIR-V and exercise the production cascade key encoder."""
import os
from pathlib import Path
import re
import struct
import subprocess
import unittest

from tests.host_environment import CLANG, environment

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / "build/tests/vk-ff-spec"
SHADER_TOOLS = Path(os.environ["LOCALAPPDATA"]) / "Android/Sdk/ndk/30.0.16248370/shader-tools/windows-x86_64"

HARNESS = r'''
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
typedef int VkFormat;
typedef void *VkPipeline, *VkRenderPass;
#define PIPE_HASH_N 2048
/* TYPES */
/* HASH */
/* ENCODER */
int main(void) {
    pipe_t keys[8] = {0};
    for (unsigned k = 0; k < 8; ++k) {
        float u[80] = {0};
        u[13] = k == 2 ? 2 : k == 7 ? 4 : 1;
        u[14] = 1; u[15] = 1;
        u[16] = k == 1 ? 2 : 4; u[17] = 2; u[18] = 0;
        u[19] = 4; u[48] = 2; u[49] = 0;
        if (k == 2) { u[20] = 7; u[21] = 1; u[22] = 2; u[23] = 1; }
        if (k == 3) { u[19] = 3; u[49] = 0x20; }
        if (k == 4) u[12] = 1;
        if (k == 5) u[50] = 4;
        if (k == 6) { u[17] = 0x12; u[18] = 0x20; u[19] = 13; }
        if (k == 7) for (unsigned i = 1; i < 4; ++i) {
            u[(4+i)*4] = 4; u[(4+i)*4+1] = 1; u[(4+i)*4+2] = 2; u[(4+i)*4+3] = 1;
        }
        ff_ps_key(u, keys[k].ff_spec);
        assert(keys[k].ff_spec[0] == (unsigned)u[13]);
        assert(keys[k].ff_spec[1] == (k == 4 ? 7 : 3));
        for (unsigned j = 0; j < k; ++j) {
            assert(memcmp(&keys[k], &keys[j], offsetof(pipe_t, pipe)));
            /* These fixtures must affect the production pipeline hash as well as equality. */
            assert(pipeline_hash(&keys[k]) != pipeline_hash(&keys[j]));
        }
        printf("%u", k);
        for (unsigned j = 0; j < 10; ++j) printf(" %u", keys[k].ff_spec[j]);
        puts("");
    }
    float u[80] = {0}; uint32_t key[10]; u[13] = 5;
    ff_ps_key(u, key); assert(key[0] == UINT32_MAX && key[1] == 0);
    u[13] = 1; ff_spec_enabled = 0;
    ff_ps_key(u, key); assert(key[0] == UINT32_MAX && key[1] == 0);
    ff_spec_enabled = 1; u[13] = 0;
    ff_ps_key(u, key); assert(key[0] == 0);
    return 0;
}
'''


def instructions(blob):
    words = struct.unpack('<' + 'I' * (len(blob) // 4), blob)
    i = 5
    while i < len(words):
        count, op = words[i] >> 16, words[i] & 65535
        assert count and i + count <= len(words)
        yield op, words[i + 1:i + count]
        i += count


class VkFfSpecTest(unittest.TestCase):
    def test_cascades_and_spirv(self):
        OUT.mkdir(parents=True, exist_ok=True)
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        types = source[source.index('typedef struct {\n    uint32_t stride;'):source.index('static pipe_t pipes[')]
        hash_fn = source[source.index('static uint32_t pipeline_hash('):source.index('static void pipeline_index_add(')]
        encoder = source[source.index('static int ff_spec_enabled'):source.index('static uint32_t pack_ff_ps(')]
        fixture = OUT / 'key.c'
        fixture.write_text(HARNESS.replace('/* TYPES */', types).replace('/* HASH */', hash_fn)
                           .replace('/* ENCODER */', encoder), encoding='utf-8')
        env, linker = environment('x64')

        def run(cmd, host=False):
            result = subprocess.run([str(x) for x in cmd], env=env if host else None,
                                    capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            return result.stdout

        obj, exe = OUT / 'key.obj', OUT / 'key.exe'
        run([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
             '/c', fixture, '/Fo' + str(obj)], True)
        run([linker, '/nologo', obj, '/OUT:' + str(exe)], True)
        rows = [list(map(int, row.split())) for row in run([exe], True).splitlines()]
        self.assertEqual(len(rows), 8)
        spv = OUT / 'ff.spv'
        run([SHADER_TOOLS / 'glslc.exe', '--target-env=vulkan1.0', '-fshader-stage=frag',
             ROOT / 'android/host/shaders/ff.frag', '-o', spv])
        run([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', spv])
        embedded = (ROOT / 'android/host/cdr_vk_ff.inc').read_text(encoding='utf-8')
        body = embedded.split('static const uint32_t cdr_ff_ps_spv[] =', 1)[1].split(';', 1)[0]
        words = [int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)u', body)]
        self.assertEqual(spv.read_bytes(), struct.pack('<' + 'I' * len(words), *words))
        for row in rows:
            index, constants = row[0], row[1:]
            defaults = ' '.join(f'{i}:{v}' for i, v in enumerate([8] + constants))
            frozen = OUT / f'cascade-{index}.spv'
            run([SHADER_TOOLS / 'spirv-opt.exe', '--set-spec-const-default-value', defaults,
                 '--freeze-spec-const', '--fold-spec-const-op-composite', '-O',
                 '--eliminate-dead-code-aggressive', spv, '-o', frozen])
            run([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', frozen])
            ops = [op for op, _ in instructions(frozen.read_bytes())]
            self.assertNotIn(246, ops, 'Specialized cascade still contains a loop')
            self.assertEqual(ops.count(87), constants[0], 'Wrong number of live texture samples')
            self.assertNotIn(250, ops, 'Constant cascade still contains conditional branches')
            self.assertNotIn(50, ops, 'Specialization constants were not frozen')
        generic = OUT / 'generic.spv'
        run([SHADER_TOOLS / 'spirv-opt.exe', '--freeze-spec-const',
             '--fold-spec-const-op-composite', '-O', spv, '-o', generic])
        run([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', generic])
        generic_ops = [op for op, _ in instructions(generic.read_bytes())]
        self.assertIn(246, generic_ops, 'Generic uniform-driven fallback lost its stage loop')
        self.assertEqual(generic_ops.count(87), 8)
        self.assertIn('h.version == 4 &&', source)
        self.assertIn('h = {0x4b504443u, 4,', source)
        self.assertIn('memcpy(spec_data + 1, want.ff_spec', source)
        self.assertIn('key.nattr, &key.vertex, key.ff_spec, key.ff_vs_spec)', source)
        print('PASS FF specialization: 8 distinct production keys; embedded SPIR-V matches NDK glslc; frozen cascades validate without loops or extra samples')
