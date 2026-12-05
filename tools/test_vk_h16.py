"""H16: post-split draw classification; execute the production z scanner on host."""
from pathlib import Path
import subprocess
import unittest

from tests.host_environment import CLANG, environment

ROOT = Path(__file__).resolve().parents[1]


class H16Test(unittest.TestCase):
    def test_scanner(self):
        out = ROOT / 'build/tests/vk-h16'
        out.mkdir(parents=True, exist_ok=True)
        fixture = r'''
#include <assert.h>
#include "cdr_vk_zafter.h"
int main(void) {
    float v[][4] = {{0,0,0,1}, {0,0,0.5f,1}, {0,0,-0.5f,1}, {0,0,0,1}};
    float lo, hi;
    uint16_t ix[] = {99, 0, 3};
    uint32_t ix32[] = {2, 4};
#define SCAN(i, n, wide, indexed, start, base, count) \
    zafter_scan((const uint8_t *)v, sizeof v, 16, 0, (const uint8_t *)(i), \
        n, wide, indexed, start, base, count, &lo, &hi)
    assert(SCAN(NULL,0,0,0,0,0,1) == 1 && lo == 0 && hi == 0);
    assert(SCAN(NULL,0,0,0,1,0,1) == 2 && lo == 0.5f && hi == 0.5f);
    assert(SCAN(NULL,0,0,0,0,0,4) == 2 && lo == -0.5f && hi == 0.5f);
    /* Skip unused positive vertex, including unused IB prefix; base is signed. */
    assert(SCAN(ix+1,4,0,1,0,0,2) == 1 && lo == 0 && hi == 0);
    assert(SCAN(ix32,8,1,1,0,(uint32_t)-1,2) == 2 && hi == 0.5f);
    assert(SCAN(ix32,8,1,1,0,(uint32_t)-2,2) == 1 && lo == -0.5f);
    assert(SCAN(ix32,8,1,1,0,(uint32_t)-3,2) == 0 && isnan(lo));
    assert(SCAN(ix32,4,1,1,0,0,2) == 0);
    assert(SCAN(NULL,0,0,1,0,0,2) == 0);
    assert(SCAN(NULL,0,0,0,3,0,2) == 0);
    assert(SCAN(NULL,0,0,0,0,0,0) == 0);
    v[0][2] = NAN; assert(SCAN(NULL,0,0,0,0,0,1) == 0);
    v[0][2] = -INFINITY; assert(SCAN(NULL,0,0,0,0,0,1) == 0);
    /* Nonzero POSITIONT offset and stride; never assume packed float4 layout. */
    float padded[] = {99,0,0,0,1,99, 99,0,0,0.5f,1,99};
    assert(zafter_scan((const uint8_t *)padded, sizeof padded, 24, 4,
        NULL,0,0,0,1,0,1,&lo,&hi) == 2 && lo == 0.5f);
    return 0;
}
'''
        cfile, obj, exe = (out / ('scan' + suffix) for suffix in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        commands = [
            [CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
             '/I' + str(ROOT / 'android/host'), '/c', cfile, '/Fo' + str(obj)],
            [linker, '/nologo', obj, '/OUT:' + str(exe)], [exe]]
        for command in commands:
            result = subprocess.run([str(x) for x in command], env=env,
                                    capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_mapping_and_default_off(self):
        s = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        main = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        self.assertIn('static int zafter_diag;', s)
        self.assertIn('getenv("CRASHDAY_VK_ZAFTER_DIAG")', s)
        self.assertIn('zafter_diag = zafter_env && strcmp(zafter_env, "1") == 0;', s)
        self.assertIn('{ "vk-zafter-diag", "CRASHDAY_VK_ZAFTER_DIAG" }', main)
        self.assertEqual(harness.count('"vk-zafter-diag"'), 3)
        self.assertIn('if (zafter_diag && el->stream < 16', s)
        self.assertIn('int batch_up = !zafter_diag && native_up', s)

    def test_draw_integration_and_buckets(self):
        s = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        helper = s.split('static void stats_zafter_draw(', 1)[1].split('/* Count issued scene commands,', 1)[0]
        for name in ('z_rhw0', 'z_rhw_other', 'z_ff3d', 'z_vs', 'z_rhw_unknown'):
            self.assertIn('++vk_stats.' + name, helper)
            self.assertIn(name + '=%llu', s)
        for text in ('!pass_after_load || !pass_open || !depth', 'pass_depth_key != depth->key',
                     'pass_color_key != d->backbuffer', 'depth->key != d->auto_depth',
                     'cmp_of(rs[23]) != VK_COMPARE_OP_ALWAYS', 'VK_IMAGE_ASPECT_STENCIL_BIT',
                     'BUF_RT(vb)->rt_shadow', 'd->st.stream_offset[el->stream]',
                     'info->start_index * (i32 ? 4u : 2u)', 'd->st.stream_freq[el->stream]',
                     'instanced ? info->instances : info->count', 'zafter_logged & (1u << bucket)',
                     'zmin=%.4f zmax=%.4f'):
            self.assertIn(text, helper)
        self.assertEqual(s.count('stats_zafter_draw(d, depth, plib, &zinfo);'), 4)
        self.assertIn('memset(&vk_stats, 0, sizeof vk_stats);', s)
        self.assertIn('zafter_logged = 0;', s)


if __name__ == '__main__':
    unittest.main()
