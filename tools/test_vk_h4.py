"""Static regression checks for Vulkan scaled-scene StretchRect redirection."""
from pathlib import Path
import unittest

ROOT = Path(__file__).resolve().parents[1]

class H4Test(unittest.TestCase):
    def test_shared_redirect_before_vulkan_blit(self):
        source = (ROOT / 'android/host/d3d9_gl.c').read_text(encoding='utf-8')
        helper = source[source.index('static d3d_surface *blit_surface('):source.index('static void gl_blit(')]
        self.assertIn('ui_surface(dev, surface)', helper)
        self.assertIn('lround((double)(int32_t)(*rect)[i]', helper)
        self.assertIn('target->height / surface->height', helper)
        self.assertIn('target->width / surface->width', helper)
        body = source[source.index('static void gl_blit('):source.index('static void gl_blit(', 0) + 6000]
        self.assertLess(body.index('note_gamma_frame(src, sr, dst, dr)'), body.index('cdr_renderer_is_vulkan()'))
        self.assertLess(body.index('source = blit_surface(RDEV, src'), body.index('cdr_vk_blit(source, sr, target, dr, filter)'))
        self.assertLess(body.index('target = blit_surface(RDEV, dst'), body.index('cdr_vk_blit(source, sr, target, dr, filter)'))
        self.assertIn('if (cdr_vk_blit_redirect_enabled())', body)
        self.assertIn('src = blit_surface(dev, src, &sr, source_rect)', body)
        self.assertIn('dst = blit_surface(dev, dst, &dr, target_rect)', body)
        self.assertIn('if (scene_phase || scene_promoted) return surface;', source)

    def test_switch_and_diagnostics(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        self.assertIn('static int blit_redirect = 1;', source)
        self.assertIn('getenv("CRASHDAY_VK_BLIT_REDIRECT")', source)
        self.assertIn('blit_redirect = !blit_redirect_env || strcmp(blit_redirect_env, "0") != 0;', source)
        self.assertIn('blit_redirect=%d', source)
        self.assertIn('if (src == source && dst == target) return;', source)
        self.assertIn('if (blit_redirect_logs < 20)', source)
        self.assertIn('[vk] blit redirect src %ux%u->%ux%u dst %ux%u->%ux%u', source)
        self.assertIn('blit_redir=%llu', source)
        self.assertIn('blit_redirect_count = 0;', source)
        main = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        self.assertIn('{ "vk-blit-redirect", "CRASHDAY_VK_BLIT_REDIRECT" }', main)
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        self.assertEqual(harness.count('"vk-blit-redirect"'), 3)

if __name__ == '__main__':
    unittest.main()
