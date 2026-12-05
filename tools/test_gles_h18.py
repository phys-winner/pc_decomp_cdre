"""H18: default-on 100% GLES MSRTT pair and depth recovery after colour reads."""
from pathlib import Path
import unittest
from test_menu_gestures import method

ROOT = Path(__file__).resolve().parents[1]


class GlesH18Test(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.gl = (ROOT / 'android/host/d3d9_gl.c').read_text(encoding='utf-8')
        cls.msaa = (ROOT / 'android/host/d3d9_msaa.inc').read_text(encoding='utf-8')

    def test_default_on_and_policy(self):
        config = method(self.msaa, 'static int gles_msrtt_bb(')
        self.assertIn('getenv("CRASHDAY_GLES_MSRTT_BB")', config)
        self.assertIn('enabled = !value || strcmp(value, "0") != 0;', config)
        self.assertIn('"[gl] msrtt-bb=%d (%s)"', config)
        policy = method(self.msaa, 'static int msrtt_bb_policy(')
        for guard in ('gles_msrtt_bb()', 'd->pp[6] == 1', 'd->pp[9]',
                      'd->pp[4] == 4', 'd->pp[10] == 77', 'percent == 100',
                      '!scene_color', 'strcmp(upscaler, "fsr1")'):
            self.assertIn(guard, policy)

    def test_both_ext_and_fallback(self):
        create = method(self.msaa, 'int d3d_gl_msrtt_create(')
        for term in ('msrtt_bb_policy(s->dev)', 's->dev->pp[11] & 2u',
                     's->resolve_only && transient_pair', 'msrtt_max_samples >=',
                     'msrtt_storage(', 'msrtt_texture(', 's->msrtt = 1;'):
            self.assertIn(term, create)
        bind = method(self.gl, 'static void bind_draw_targets(')
        self.assertIn('msrtt_fallback(depth);', bind)
        self.assertIn('msrtt_fallback(targets->color[i]);', bind)
        fallback = method(self.msaa, 'static int msrtt_fallback(d3d_surface *s)\n{')
        self.assertIn('falling back to core resolve path', fallback)
        self.assertIn('glRenderbufferStorageMultisample(', fallback)

    def test_reads_and_frame_lifetime(self):
        read = method(self.msaa, 'static d3d_surface *multisample_resolve_read(')
        self.assertLess(read.index('msrtt_note_read(source);'), read.index('return multisample_resolve('))
        self.assertIn('msrtt_note_read(surface);', method(self.gl, 'static void release_draw_color(d3d_device *dev, d3d_surface *surface)\n{'))
        note = method(self.msaa, 'static void msrtt_note_read(')
        self.assertIn('s != d->backbuffer', note)
        self.assertIn('msrtt_bb_bound(d, &targets)', note)
        self.assertIn('msrtt_split_frame = d->frame;', note)
        self.assertIn('msrtt_z_pending = 1;', note)
        self.assertIn('msrtt_z_pending = msrtt_z_after = 0;', method(self.gl, 'static void gl_present('))

    def test_reclear_restores_state_and_own_full_clear_skips(self):
        recover = method(self.msaa, 'static void msrtt_reclear_depth(')
        for term in ('msrtt_split_frame != d->frame', '!msrtt_z_pending',
                     '!msrtt_bb_bound(d, targets)', 'if (full_depth_clear) return;',
                     'glDisable(GL_SCISSOR_TEST);', 'glDepthMask(GL_TRUE);',
                     'glStencilMask(~0u);', 'glClearDepthf(1.0f);', 'glClearStencil(0);',
                     'glClear(GL_DEPTH_BUFFER_BIT | GL_STENCIL_BUFFER_BIT);',
                     'glClearDepthf(depth_clear);', 'glClearStencil(stencil_clear);',
                     'glDepthMask(depth_mask);', 'glStencilMaskSeparate(GL_FRONT, (GLuint)front_mask);',
                     'glStencilMaskSeparate(GL_BACK, (GLuint)back_mask);',
                     'if (scissor) glEnable(GL_SCISSOR_TEST);', '++msrtt_zclr;'):
            self.assertIn(term, recover)
        draw = method(self.gl, 'static int gl_draw(')
        self.assertLess(draw.index('bind_draw_targets(d, &targets);'), draw.index('msrtt_reclear_depth('))
        self.assertLess(draw.index('msrtt_reclear_depth('), draw.index('apply_draw_state('))
        clear = method(self.gl, 'void d3d_gl_clear_rects(')
        self.assertEqual(clear.count('msrtt_reclear_depth('), 2)
        self.assertIn('vx2 >= (int)d->backbuffer->width', clear)
        self.assertIn('x2 >= (int)d->backbuffer->width', clear)

    def test_present_and_counters(self):
        presenter = method(self.gl, 'static int window_shader_present(')
        self.assertIn('(bb->multisample && !bb->msrtt)', presenter)
        resolve = method(self.msaa, 'static d3d_surface *multisample_resolve(')
        self.assertLess(resolve.index('if (source->msrtt'), resolve.index('++ms_resolve;'))
        self.assertLess(resolve.index('return source;', resolve.index('if (source->msrtt')), resolve.index('++ms_resolve;'))
        for counter in ('msrtt_zclr=%llu', 'dz_after=%llu', 'ms_resolve=%llu'):
            self.assertIn(counter, method(self.gl, 'static void gl_present('))
        self.assertIn('++msrtt_dz_after;', method(self.gl, 'static int gl_draw('))

    def test_marker_mapping(self):
        main = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        self.assertIn('{ "gles-msrtt-bb", "CRASHDAY_GLES_MSRTT_BB" }', main)
        self.assertEqual(harness.count('"gles-msrtt-bb"'), 3)


if __name__ == '__main__':
    unittest.main()
