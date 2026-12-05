"""H15: LOAD-auto-depth diagnostics and default pass-2 depth CLEAR."""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]


class H15Test(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        cls.begin = cls.source.split('static int begin_targets(', 1)[1].split('static void ensure_resolved(', 1)[0]

    def test_default_on_and_marker_mapping(self):
        s = self.source
        main = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        self.assertIn('static int pass2_depth_dc;', s)
        self.assertIn('getenv("CRASHDAY_VK_PASS2_DEPTH_DC")', s)
        self.assertIn('pass2_depth_dc = p2dc_env ? strcmp(p2dc_env, "0") != 0 : 2;', s)
        self.assertIn('[vk] pass2-depth-dc=%d', s)
        self.assertIn('{ "vk-pass2-depth-dc", "CRASHDAY_VK_PASS2_DEPTH_DC" }', main)
        self.assertEqual(harness.count('"vk-pass2-depth-dc"'), 3)

    def test_discard_guard_and_same_frame_depth_clear(self):
        b = self.begin
        guard = b.split('int auto_bb =', 1)[1].split('int ds_dc =', 1)[0]
        for text in ('rt == rt->dev->backbuffer', 'color->key == rt',
                     'depth->key == rt->dev->auto_depth', 'depth_after.frame != bb_frame',
                     'depth_after.key != depth->key', 'color->samples == 4',
                     '!experiment_scene_key', 'rt->dev->pp[6] == 1u',
                     'pass2_depth_dc && auto_bb', 'depth_after.cleared',
                     '!(clears & (RP_CLEAR_DEPTH | RP_CLEAR_STENCIL | RP_OVERWRITE_DEPTH))'):
            self.assertIn(text, guard)
        self.assertIn('if (p2dc) clears |= RP_PASS2_DEPTH_DC;', b)
        self.assertIn('if (clears & RP_CLEAR_DEPTH) depth_after.cleared = 1;', b)
        self.assertLess(b.index('V.vkCmdBeginRenderPass('), b.index('++p2dc_count'))
        self.assertIn('p2dc = 0;', b)
        self.assertIn('depth_after.draw = 0;', b)

    def test_cached_variant_discards_both_loads(self):
        s = self.source
        self.assertIn('RP_PASS2_DEPTH_DC = 256', s)
        rp = s.split('static VkRenderPass render_pass_clearing(', 1)[1].split('static VkRenderPass render_pass(', 1)[0]
        self.assertIn('rps[i].clears == clears', rp)
        self.assertIn('att[n].loadOp = (clears & RP_PASS2_DEPTH_DC) ? VK_ATTACHMENT_LOAD_OP_DONT_CARE', rp)
        self.assertIn('att[n].stencilLoadOp = (clears & RP_PASS2_DEPTH_DC) ? VK_ATTACHMENT_LOAD_OP_DONT_CARE', rp)
        self.assertIn('else if (!(clears & (RP_OVERWRITE_DEPTH | RP_PASS2_DEPTH_DC))) ++vk_stats.load_d;', self.begin)

    def test_counters_only_issued_load_depth_draws(self):
        s = self.source
        helper = s.split('static void stats_scene_draw(', 1)[1].split('/* Fixed-function clip.', 1)[0]
        draw = s.split('int cdr_vk_draw(', 1)[1].split('/* On by default since', 1)[0]
        self.assertIn('pass_after_load = auto_bb && !(clears & (RP_CLEAR_DEPTH | RP_OVERWRITE_DEPTH | RP_PASS2_DEPTH_DC));', self.begin)
        for text in ('!pass_after_load || !pass_open || !depth', 'pass_depth_key != depth->key',
                     'pass_color_key != d->backbuffer', 'depth->key != d->auto_depth',
                     'rs[7] && cmp_of(rs[23]) != VK_COMPARE_OP_ALWAYS',
                     'rs[52] && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT)',
                     'if (zread || stencil)', 'if (rs[7] && rs[14]) ++vk_stats.zw_after;'):
            self.assertIn(text, helper)
        for name in ('z_after', 'zw_after', 'd_after'):
            self.assertEqual(s.count('++vk_stats.' + name), 1)
            self.assertIn('++vk_stats.' + name, helper)
            self.assertIn(name + '=%llu', s)
        self.assertEqual(draw.count('stats_scene_draw(d, depth, plib);'), 4)
        self.assertNotIn('stats_draw();', draw)
        self.assertLess(draw.index('if (!command)'), draw.index('stats_scene_draw('))
        self.assertIn('if (!depth_after_logged)', helper)
        self.assertIn('depth_after_logged = 1;', helper)
        self.assertIn('[vk] depth-read after split: frame=%u pass=%u draw=%u zfunc=%d ps=%s', helper)
        self.assertIn('ps ? ps->entry : "ff"', helper)
        self.assertIn('pass_after_load = 0;', s.split('static void end_pass(void)\n{', 1)[1].split('\n}', 1)[0])

    def test_interval_reset(self):
        stats = self.source.split('static void stats_present_frame(void)', 1)[1]
        self.assertIn('p2dc=%llu', stats)
        self.assertIn('p2dc_count = 0;', stats)
        self.assertIn('memset(&vk_stats, 0, sizeof vk_stats);', stats)


if __name__ == '__main__':
    unittest.main()
