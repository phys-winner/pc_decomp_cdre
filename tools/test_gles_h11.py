"""H12: defer H11 DISCARD invalidation until the first backbuffer colour pass."""
from pathlib import Path
import unittest
from test_menu_gestures import method

ROOT = Path(__file__).resolve().parents[1]


class GlesH11Test(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.gl = (ROOT / 'android/host/d3d9_gl.c').read_text(encoding='utf-8')
        cls.msaa = (ROOT / 'android/host/d3d9_msaa.inc').read_text(encoding='utf-8')
        cls.resource = (ROOT / 'android/host/d3d9_resource.c').read_text(encoding='utf-8')

    def test_default_off_and_discard_guard(self):
        arm = method(self.gl, 'static void invalidate_present_backbuffer(')
        self.assertIn('static int configured, enabled;', arm)
        self.assertIn('getenv("CRASHDAY_GLES_BB_INVALIDATE")', arm)
        self.assertIn('enabled = value && strcmp(value, "0") != 0;', arm)
        self.assertLess(arm.index('if (!enabled || dev->pp[6] != 1) return;'),
                        arm.index('dev->bb_invalidate_pending = 1;'))
        self.assertIn('"[gl] bb-invalidate=%d swap=%u"', arm)

    def test_present_arms_and_only_invalidates_preserved_egl(self):
        present = method(self.gl, 'static void gl_present(')
        arm = method(self.gl, 'static void invalidate_present_backbuffer(')
        self.assertLess(present.index('eglSwapBuffers('), present.index('invalidate_present_backbuffer(dev);'))
        self.assertNotIn('GL_COLOR_ATTACHMENT0', arm)
        self.assertNotIn('attach(', arm)
        self.assertNotIn('multisample_resolve(', arm)
        self.assertNotIn('++bb_invalidations', arm)
        self.assertIn('behavior == EGL_BUFFER_PRESERVED', arm)
        self.assertIn('EGL_SWAP_BEHAVIOR', arm)
        self.assertIn('GLenum color = GL_COLOR;', arm)
        self.assertLess(arm.index('glBindFramebuffer(GL_FRAMEBUFFER, 0);'),
                        arm.index('glInvalidateFramebuffer(GL_FRAMEBUFFER, 1, &color);'))
        self.assertIn('glBindFramebuffer(GL_FRAMEBUFFER, fbo);', arm)
        self.assertIn('bb_inv=%llu bb_cancel=%llu', present)
        self.assertIn('bb_invalidations - bb_inv_start', present)
        self.assertIn('bb_cancellations - bb_cancel_start', present)

    def test_cancel_before_access_and_only_once(self):
        cancel = method(self.gl, 'static void cancel_backbuffer_invalidate(')
        self.assertIn('s == d->backbuffer && d->bb_invalidate_pending', cancel)
        self.assertIn('d->bb_invalidate_pending = 0;', cancel)
        self.assertIn('++bb_cancellations;', cancel)
        self.assertNotIn('glInvalidateFramebuffer', cancel)
        for signature, surfaces, before in (
                ('static void gl_blit(', ('src', 'dst'), 'multisample_copy('),
                ('static void gl_fill(', ('dst',), 'glClear('),
                ('static void gl_read_surface(', ('src',), 'd3d_gl_read_rgba(')):
            body = method(self.gl, signature)
            for surface in surfaces:
                self.assertLess(body.index('cancel_backbuffer_invalidate(' + surface + ');'), body.index(before))
        for signature, surfaces, before in (
                ('static void multisample_copy(', ('source', 'target'), 'multisample_resolve_read('),
                ('static d3d_surface *multisample_resolve_read(', ('source',), 'multisample_resolve('),
                ('static void attach_read(', ('source',), 'multisample_resolve_read(')):
            body = method(self.msaa, signature)
            for surface in surfaces:
                self.assertLess(body.index('cancel_backbuffer_invalidate(' + surface + ');'), body.index(before))
        upload = method(self.resource, 'static void run_surface_upload(')
        self.assertLess(upload.index('d3d_gl_backbuffer_access(s);'), upload.index('glTexSubImage2D('))
        lock = method(self.resource, 'COM_METHOD(surf, LockRect, 4)')
        self.assertIn('d3d_gl_backbuffer_access(s);', lock)
        access = method(self.gl, 'void d3d_gl_backbuffer_access(')
        self.assertIn('d3d_rt_call(run_backbuffer_access, &s, sizeof s);', access)
        thread = (ROOT / 'android/host/d3d9_thread.c').read_text(encoding='utf-8')
        self.assertIn('mirror.bb_invalidate_pending = 0;', method(thread, 'static void mirror_init('))

    def test_consume_only_bound_draw_or_color_clear(self):
        consume = method(self.gl, 'static void consume_backbuffer_invalidate(')
        self.assertIn('if (!dev->bb_invalidate_pending) return;', consume)
        self.assertIn('targets->color[i] == bb', consume)
        self.assertLess(consume.index('if (!bound) return;'), consume.index('dev->bb_invalidate_pending = 0;'))
        self.assertLess(consume.index('dev->bb_invalidate_pending = 0;'), consume.index('glInvalidateFramebuffer('))
        self.assertIn('dev->pp[6] != 1', consume)
        self.assertIn('original.target != GL_RENDERBUFFER', consume)
        self.assertIn('same_attachment(original, fb_color[0])', consume)
        self.assertIn('attach(GL_DRAW_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, bb);', consume)
        self.assertIn('glBindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);', consume)
        self.assertNotIn('GL_DEPTH', consume)
        self.assertNotIn('multisample_resolve(', consume)
        draw = method(self.gl, 'static int gl_draw(')
        self.assertLess(draw.index('bind_draw_targets(d, &targets);'), draw.index('consume_backbuffer_invalidate(d, &targets);'))
        clear = method(self.gl, 'void d3d_gl_clear_rects(')
        self.assertEqual(clear.count('if (mask & GL_COLOR_BUFFER_BIT) {'), 2)
        self.assertEqual(clear.count('consume_backbuffer_invalidate(d, &targets);'), 2)
        self.assertLess(clear.index('d3d_gl_bind_targets(d);'), clear.index('consume_backbuffer_invalidate('))
        self.assertLess(clear.index('consume_backbuffer_invalidate('), clear.index('glClear(mask);'))
        # Definition plus actual draw and the two nonempty colour-clear branches.
        self.assertEqual(self.gl.count('consume_backbuffer_invalidate('), 4)
        self.assertNotIn('consume_backbuffer_invalidate(', method(self.gl, 'void d3d_gl_bind_targets('))

    def test_registration(self):
        main = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        self.assertIn('{ "gles-bb-invalidate", "CRASHDAY_GLES_BB_INVALIDATE" }', main)
        self.assertEqual(harness.count('"gles-bb-invalidate"'), 3)


if __name__ == '__main__':
    unittest.main()
