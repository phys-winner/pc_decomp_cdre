"""H17: execute production parsing, load ops and depth-clear values on host."""
import ast
from pathlib import Path
import subprocess
import unittest

from tests.host_environment import CLANG, environment

ROOT = Path(__file__).resolve().parents[1]


class H17Test(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        cls.begin = cls.source.split('static int begin_targets(', 1)[1].split('static void ensure_resolved(', 1)[0]

    def test_production_host_fixture(self):
        s = self.source
        enums = s[s.index('enum { RP_CLEAR_COLOR'):s.index('static VkAttachmentLoadOp attachment_load')]
        # Include only enum declarations; surrounding helpers need renderer types.
        enums = '\n'.join(line for line in enums.splitlines() if line.startswith('enum {'))
        load = s.split('static VkAttachmentLoadOp attachment_load', 1)[1].split('\n}', 1)[0]
        load = 'static VkAttachmentLoadOp attachment_load' + load + '\n}'
        rp = s.split('static VkRenderPass render_pass_clearing(', 1)[1]
        ops = rp.split('        att[n].loadOp = (clears & RP_PASS2_DEPTH_DC)', 1)[1].split('        att[n].stencilStoreOp', 1)[0]
        ops = '        att[n].loadOp = (clears & RP_PASS2_DEPTH_DC)' + ops
        parse = s.split('    pass2_depth_dc = p2dc_env', 1)[1].split('    const char *zafter_env', 1)[0]
        parse = '    pass2_depth_dc = p2dc_env' + parse
        variant = self.begin.split('    if (p2dc) clears |= RP_PASS2_DEPTH_DC;', 1)[1].split('    VkRenderPass begin_rp', 1)[0]
        variant = '    if (p2dc) clears |= RP_PASS2_DEPTH_DC;' + variant
        values = self.begin.split('    VkClearValue values[2];', 1)[1].split('    VkRenderPassBeginInfo bi', 1)[0]
        fixture = r'''
#include <assert.h>
#include <stdint.h>
#include <string.h>
typedef int VkAttachmentLoadOp;
enum { MSRTSS_DEPTH = 2 };
typedef struct { float f[4]; } TestColor;
enum { VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_LOAD_OP_CLEAR,
       VK_ATTACHMENT_LOAD_OP_DONT_CARE, VK_ATTACHMENT_STORE_OP_STORE,
       VK_ATTACHMENT_STORE_OP_DONT_CARE };
typedef struct { float depth; uint32_t stencil; } VkClearDepthStencilValue;
typedef union { TestColor color; VkClearDepthStencilValue depthStencil; } VkClearValue;
''' + enums + '\n' + load + r'''
static int parse(const char *p2dc_env) {
    int pass2_depth_dc;
''' + parse + r'''
    return pass2_depth_dc;
}
static uint32_t variant(int pass2_depth_dc, int p2dc) {
    uint32_t clears = 0;
''' + variant + r'''
    return clears;
}
static void check(int mode, int color, int expected) {
    uint32_t clears = variant(mode, 1), msrtss = 0;
    struct { int loadOp, stencilLoadOp, storeOp; } att[1] = {0};
    int n = 0;
''' + ops + r'''
    assert(att[0].loadOp == expected && att[0].stencilLoadOp == expected);
    int depth = 1;
    VkClearValue values[2];
    struct { TestColor color; VkClearDepthStencilValue depth; }
        begin_clear = {{ {0} }, {0.25f, 99}};
''' + values + r'''
    assert(nvalues == (uint32_t)(color + 1));
    assert(values[color].depthStencil.depth == (mode == 2 ? 1.0f : 0.25f));
    assert(values[color].depthStencil.stencil == (mode == 2 ? 0u : 99u));
}
int main(void) {
    assert(parse(NULL) == 2 && parse("0") == 0);
    assert(parse("1") == 1 && parse("2") == 2);
    assert(parse("3") == 1); /* preserve legacy nonzero enable */
    assert(variant(1,1) != variant(2,1));
    assert(variant(2,0) == 0);
    check(1,1,VK_ATTACHMENT_LOAD_OP_DONT_CARE);
    check(2,1,VK_ATTACHMENT_LOAD_OP_CLEAR);
    check(2,0,VK_ATTACHMENT_LOAD_OP_CLEAR);
    return 0;
}
'''
        out = ROOT / 'build/tests/vk-h17'
        out.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = (out / ('pass2' + ext) for ext in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        for cmd in ([CLANG, '/nologo', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                     '/c', cfile, '/Fo' + str(obj)],
                    [linker, '/nologo', obj, '/OUT:' + str(exe)], [exe]):
            result = subprocess.run([str(x) for x in cmd], env=env, capture_output=True,
                                    text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_harness_value_two_validation(self):
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        checks = [node for node in ast.walk(ast.parse(harness)) if isinstance(node, ast.Assert)
                  and 'value.isdecimal()' in ast.unparse(node.test)]
        self.assertEqual(len(checks), 1)
        expression = compile(ast.Expression(checks[0].test), '<harness-validation>', 'eval')
        self.assertTrue(eval(expression, {}, {'name': 'vk-pass2-depth-dc', 'value': '2'}))

    def test_variant_cache_begin_and_reset(self):
        s, b = self.source, self.begin
        self.assertIn('rps[i].clears == clears', s)
        self.assertIn('RP_PASS2_DEPTH_CLEAR = 512', s)
        self.assertIn('.clearValueCount = clears ? nvalues : 0, .pClearValues = values', b)
        self.assertLess(b.index('V.vkCmdBeginRenderPass('), b.index('++p2clr_count'))
        self.assertIn('pass_after_clear = (clears & RP_PASS2_DEPTH_CLEAR) != 0;', b)
        self.assertIn('p2dc = 0;', b)
        self.assertEqual(s.count('p2clr_count = 0;'), 2)
        end = s.split('static void end_pass(void)\n{', 1)[1].split('\n}', 1)[0]
        self.assertIn('pass_after_clear = 0;', end)
        self.assertIn('[vk] pass2-depth-dc=%d', s)

    def test_issued_draw_counters_and_classification(self):
        s = self.source
        scene = s.split('static void stats_scene_draw(', 1)[1].split('/* Fixed-function clip.', 1)[0]
        diag = s.split('static void stats_zafter_draw(', 1)[1].split('/* Count issued scene commands,', 1)[0]
        for name in ('s_after', 's_after2', 'z_after2'):
            self.assertIn('vk_stats.' + name, scene)
            self.assertIn(name + '=%llu', s)
        self.assertNotIn('zafter_diag', scene)
        self.assertIn('if (pass_after_clear)', scene)
        self.assertIn('if (zread) vk_stats.z_after2 += 1;', scene)
        self.assertIn('if (pass_after_clear && (!zafter_diag ||', diag)
        for name in ('z2_rhw0', 'z2_rhw_other', 'z2_ff3d', 'z2_vs', 'z2_rhw_unknown'):
            self.assertIn('++vk_stats.' + name, diag)
            self.assertIn(name + '=%llu', s)
        self.assertIn('p2clr=%llu', s)
        self.assertEqual(s.count('stats_zafter_draw(d, depth, plib, &zinfo);'), 4)
        self.assertIn('memset(&vk_stats, 0, sizeof vk_stats);', s)


if __name__ == '__main__':
    unittest.main()
