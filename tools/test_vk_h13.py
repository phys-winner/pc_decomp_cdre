"""H13: default-on, eight-frame gated automatic-depth final-store prediction."""
from pathlib import Path
import unittest

import test_vk_promotion as promotion

ROOT = Path(__file__).resolve().parents[1]


class H13Test(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')

    def test_default_on_marker_and_counters(self):
        s = self.source
        main = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        self.assertIn('{ "vk-ds-store-dc", "CRASHDAY_VK_DS_STORE_DC" }', main)
        self.assertEqual(harness.count('"vk-ds-store-dc"'), 3)
        self.assertIn('getenv("CRASHDAY_VK_DS_STORE_DC")', s)
        self.assertIn('ds_store_dc = !ds_dc_env || strcmp(ds_dc_env, "0") != 0;', s)
        self.assertIn('[vk] ds-store-dc=%d', s)
        for field in ('ds_dc=%llu', 'ds_mis=%llu', '++ds_dc_count', '++ds_mis_count'):
            self.assertIn(field, s)
        self.assertEqual(s.count('ds_dc_count = ds_mis_count = 0;'), 2)

    def test_store_variant_and_begin_selection(self):
        s = self.source
        self.assertIn('RP_DS_STORE_DC = 128', s)
        rp = s.split('static VkRenderPass render_pass_clearing(', 1)[1].split('static VkRenderPass render_pass(', 1)[0]
        self.assertEqual(rp.count('(clears & (RP_DISCARD_DEPTH | RP_DS_STORE_DC))'), 2)
        self.assertIn('rps[i].clears == clears', rp)
        begin = s.split('static int begin_targets(', 1)[1].split('static void ensure_resolved(', 1)[0]
        self.assertIn('int ds_dc = ds_choose(rt, color, depth, clears, msrtss);', begin)
        self.assertIn('if (ds_dc) clears |= RP_DS_STORE_DC;', begin)
        self.assertLess(begin.index('ds_choose('), begin.index('VkRenderPass begin_rp'))
        self.assertLess(begin.index('VkRenderPass begin_rp'), begin.index('V.vkCmdBeginRenderPass('))
        self.assertIn('discard_d = discard_c = ds_dc = 0;', begin)
        self.assertEqual(s.count('clears |= RP_DS_STORE_DC'), 1)
        self.assertIn('if (ds_dc) { ++ds_dc_count; ds_prediction.pending = 1; }', begin)
        self.assertIn('if (pr == VK_SUCCESS || pr == VK_SUBOPTIMAL_KHR) ds_presented();', s)

    def test_read_vetoes_and_destroy(self):
        s = self.source
        for signature in ('int cdr_vk_blit(', 'void cdr_vk_read_surface(', 'int cdr_vk_read_rgba(',
                          'int cdr_vk_promote_depth('):
            body = s.split(signature, 1)[1].split('\n}', 1)[0]
            self.assertIn('ds_depth_read(src)', body)
        destroy = s.split('void cdr_vk_surface_destroy(', 1)[1].split('\n}', 1)[0]
        self.assertIn('ds_prediction.key == s', destroy)
        self.assertIn('ds_prediction.stable = ds_prediction.pending = 0', destroy)

    def test_prediction_gate_and_three_strikes(self):
        s = self.source
        globals_ = s.split('static int ds_store_dc;', 1)[1].split('static int blit_redirect', 1)[0]
        helpers = s.split('static void ds_mispredict(void)', 1)[1].split('/* Select before pipeline creation', 1)[0]
        promotion.VkPromotionTest().compile_run('h13-prediction', r'''
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
typedef struct surface d3d_surface;
typedef struct { d3d_surface *backbuffer, *auto_depth; uint32_t pp[14]; } device;
struct surface { device *dev; };
typedef struct { const void *key; unsigned samples, aspect; } vimg;
#define RP_CLEAR_DEPTH 2
#define RP_CLEAR_STENCIL 4
#define RP_OVERWRITE_DEPTH 64
#define VK_IMAGE_ASPECT_STENCIL_BIT 4
static uint32_t bb_frame;
static void *experiment_scene_key;
static unsigned disabled_logs;
#define void_log(...) (++disabled_logs)
static int ds_store_dc;
''' + globals_ + 'static void ds_mispredict(void)' + helpers + r'''
static device dev;
static d3d_surface bb={&dev}, z={&dev}, other={&dev}, custom={&dev};
static vimg color={&bb,4,0}, depth={&z,4,4};
static int pass(unsigned clear) { return ds_choose(&bb,&color,&depth,clear,0); }
static void finish(void) { ds_presented(); ++bb_frame; }
static void frame(int expect) {
    assert(!pass(6));
    assert(pass(0)==expect);
    if(expect) ds_prediction.pending=1;
    finish();
}
static void reset(void) {
    memset(&ds_prediction,0,sizeof ds_prediction);
    ds_store_dc=1; bb_frame=0; dev.pp[6]=1;
}
int main(void) {
    dev.backbuffer=&bb; dev.auto_depth=&z; dev.pp[6]=1;
    assert(!pass(6)); assert(!pass(0)); finish(); /* Explicitly disabled before reset enables prediction. */
    reset();
    for(int i=0;i<8;i++) frame(0);
    assert(ds_prediction.stable==8);
    assert(!pass(6));
    dev.pp[6]=2; assert(!pass(0)); /* DISCARD only */
    finish();
    reset(); for(int i=0;i<8;i++) frame(0);
    assert(!pass(6));
    experiment_scene_key=&other; assert(!pass(0)); experiment_scene_key=0;
    finish();
    reset(); for(int i=0;i<8;i++) frame(0);
    assert(!pass(6));
    vimg custom_depth={&custom,4,4};
    assert(!ds_choose(&bb,&color,&custom_depth,0,0));
    vimg offscreen={&other,4,0};
    assert(!ds_choose(&other,&offscreen,&depth,0,0));
    finish(); assert(!ds_prediction.stable);
    reset();
    for(int strike=1;strike<=3;strike++) {
        for(int i=0;i<8;i++) frame(0);
        assert(!pass(6)); assert(pass(0)); ds_prediction.pending=1;
        assert(!pass(0)); /* Unexpected third depth LOAD. */
        assert(ds_prediction.stable==0 && ds_prediction.strikes==(unsigned)strike);
        finish(); assert(ds_prediction.stable==0);
    }
    assert(!ds_store_dc && ds_mis_count==3 && disabled_logs==1);
    for(int i=0;i<12;i++) frame(0);
    assert(disabled_logs==1);
    reset(); for(int i=0;i<8;i++) frame(0);
    frame(1); /* Next frame CLEAR makes the previous discard safe. */
    frame(1);
    assert(!pass(0)); /* Next-frame LOAD without CLEAR is also a miss. */
    assert(ds_prediction.stable==0 && ds_prediction.strikes==1);
    reset(); for(int i=0;i<8;i++) frame(0);
    ds_depth_read(&other); assert(!ds_prediction.read_blocked);
    ds_depth_read(&z); assert(ds_prediction.read_blocked && !ds_prediction.stable);
    for(int i=0;i<12;i++) frame(0);
    reset(); for(int i=0;i<8;i++) frame(0);
    finish(); /* No passes this frame must break the stability streak. */
    assert(!ds_prediction.stable);
    puts("PASS H13: eight-frame gate, DISCARD/auto-depth/backbuffer guards, read veto, reset and three-strike disable");
}
''')


if __name__ == '__main__':
    unittest.main()
