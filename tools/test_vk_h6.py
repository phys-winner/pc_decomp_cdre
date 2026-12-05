"""H6 static regression checks: stencil retain and compatible target selection."""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]

class H6Test(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')

    def test_stencil_retains_before_any_clear(self):
        body = self.source.split('int cdr_vk_promote_ui(', 1)[1]
        guard = body[body.index('    if (copy_depth && stencil_source &&'):body.index('    if (!fuse_promo)')]
        condition = guard.split(') {', 1)[0]
        self.assertIn('VK_IMAGE_ASPECT_STENCIL_BIT', condition)
        self.assertIn('stencil_source->stencil_used', condition)
        self.assertNotIn('promo_dclear', condition)
        self.assertIn('if (promo_dclear)', guard)
        self.assertIn('++dclear_fallback_count', guard)
        self.assertIn('if (!logged++) void_log(', guard)
        self.assertIn('return -1;', guard)
        self.assertLess(body.index('return -1;'), body.index('begin_clear.depth ='))

    def test_depth_removed_before_pipeline_and_clear(self):
        helper = self.source.split('static vimg *compatible_depth(', 1)[1].split('static VkFramebuffer framebuffer_for(', 1)[0]
        self.assertIn('color && depth && color->samples != depth->samples', helper)
        self.assertIn('return NULL;', helper)
        self.assertIn('return depth;', helper)
        self.assertIn('++fb_mismatch_count', helper)
        self.assertIn('[vk] targets sample mismatch color %ux%u s%u depth %ux%u s%u', helper)
        draw = self.source.split('int cdr_vk_draw(', 1)[1].split('static void clear_target(', 1)[0]
        self.assertLess(draw.index('compatible_depth('), draw.index('pipeline_get('))
        clear = self.source.split('static void clear_target(', 1)[1].split('void cdr_vk_clear(', 1)[0]
        self.assertLess(clear.index('compatible_depth('), clear.index('depth->stencil_used'))
        self.assertLess(clear.index('compatible_depth('), clear.index('begin_targets('))
        begin = self.source.split('static int begin_targets(', 1)[1]
        self.assertLess(begin.index('compatible_depth('), begin.index('pass_open &&'))
        # A null depth selects the existing depth-disabled pipeline key/state.
        pipeline = self.source.split('static VkPipeline pipeline_get(', 1)[1].split('int cdr_vk_draw(', 1)[0]
        self.assertIn('depth &&', pipeline)

    def test_diagnostics(self):
        for field in ('dclear_fb=%llu', 'fb_mismatch=%llu'):
            self.assertIn(field, self.source)
        self.assertIn('dclear_fallback_count = fb_mismatch_count = 0;', self.source)
        self.assertEqual(self.source.count('V.vkCreateFramebuffer('), 4)
        self.assertEqual(self.source.count('[vk] vkCreateFramebuffer failed'), 4)
        self.assertEqual(self.source.count('color_samples='), 4)
        self.assertEqual(self.source.count('depth_samples='), 4)

if __name__ == '__main__':
    unittest.main()
