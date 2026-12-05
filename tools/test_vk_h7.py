"""H7: opt-in first-backbuffer discard and equal-size colour transfer copies."""
from pathlib import Path
import unittest

import test_vk_promotion as promotion

ROOT = Path(__file__).resolve().parents[1]


class H7Test(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')

    def test_switch_defaults_and_harness_mapping(self):
        main = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text(encoding='utf-8')
        for key, env, var, local in (
            ('vk-bb-dontcare', 'CRASHDAY_VK_BB_DONTCARE', 'bb_dontcare', 'bb_dc_env'),
            ('vk-blit-copy', 'CRASHDAY_VK_BLIT_COPY', 'blit_copy', 'blit_copy_env'),
        ):
            self.assertIn(f'{{ "{key}", "{env}" }}', main)
            self.assertIn(f'getenv("{env}")', self.source)
            expression = f'!{local} ||' if var == 'bb_dontcare' else f'{local} &&'
            self.assertIn(f'{var} = {expression} strcmp({local}, "0") != 0;', self.source)
            self.assertEqual(harness.count(f'"{key}"'), 3)  # before/after cleanup and accepted keys
            self.assertIn(f'{var}=%d', self.source)

    def test_first_backbuffer_pass_including_clear_consumption(self):
        s = self.source
        begin = s.split('static int begin_targets(', 1)[1].split('static void ensure_resolved(', 1)[0]
        decision = begin.split('    int first_bb =', 1)[1].split('    int discard_d =', 1)[0]
        decision = '    int first_bb =' + decision
        self.assertIn('!experiment_scene_key', decision)
        self.assertIn('color->samples == 4', decision)
        self.assertIn('rt == rt->dev->backbuffer && color->key == rt', decision)
        self.assertIn('RP_CLEAR_COLOR | RP_OVERWRITE_COLOR', decision)
        self.assertNotIn('RP_OVERWRITE_DEPTH', decision)
        self.assertLess(begin.index('V.vkCmdBeginRenderPass('), begin.index('if (first_bb) {'))
        update = 'if (first_bb) { bb_pass_seen = 1; bb_pass_frame = bb_frame; }'
        self.assertIn(update, begin)
        promotion.VkPromotionTest().compile_run('h7-backbuffer', r'''
#include <stdint.h>
#include <assert.h>
typedef struct surface surface;
typedef struct { surface *backbuffer; uint32_t pp[14]; } device;
struct surface { device *dev; };
typedef struct { uint32_t samples; const void *key; } image;
static int bb_dontcare, bb_pass_seen;
static uint32_t bb_pass_frame, bb_frame = 2;
static void *experiment_scene_key;
#define void_log(...) ((void)0)
#define RP_CLEAR_COLOR 1
#define RP_CLEAR_DEPTH 2
#define RP_OVERWRITE_COLOR 32
static int choose(const surface *rt, image *color, uint32_t clears) {
''' + decision + update + r'''
    return bb_dc;
}
int main(void) {
    device d={0}; d.pp[6]=1; surface bb={&d}, other={&d}; d.backbuffer=&bb;
    image c={4,&bb};
    assert(!choose(&bb,&c,0));
    bb_dontcare=1; d.pp[6]=2; assert(!choose(&bb,&c,0));
    d.pp[6]=3; assert(!choose(&bb,&c,0)); d.pp[6]=1; assert(choose(&bb,&c,0)); assert(!choose(&bb,&c,0));
    ++bb_frame; assert(!choose(&bb,&c,RP_CLEAR_COLOR)); assert(!choose(&bb,&c,0));
    ++bb_frame; assert(!choose(&bb,&c,RP_OVERWRITE_COLOR)); assert(!choose(&bb,&c,0));
    ++bb_frame; assert(!choose(&other,&c,0));
    c.key=&other; assert(!choose(&bb,&c,0)); c.key=&bb;
    experiment_scene_key=&other; assert(!choose(&bb,&c,0)); experiment_scene_key=0;
    c.samples=1; assert(!choose(&bb,&c,0)); c.samples=4;
    assert(choose(&bb,&c,0));
    /* Depth-only and partial colour clears create the first pass without
     * clearing colour on load; that pass discards, and the next must LOAD. */
    ++bb_frame; assert(choose(&bb,&c,RP_CLEAR_DEPTH)); assert(!choose(&bb,&c,0));
    ++bb_frame; assert(choose(&bb,&c,0)); assert(!choose(&bb,&c,0));
}
''')

    def test_copy_guard_and_transfer_layouts(self):
        body = self.source.split('int cdr_vk_blit(', 1)[1].split('static int readback(', 1)[0]
        guard = body.split('    int experiment_copy =', 1)[1].split('    if (panvk_copy || experiment_copy)', 1)[0]
        for check in ('blit_copy && !a->depth && !b->depth', 'src_img != b->image',
                      'tw > 0 && th > 0 && tw == dw && th == dh',
                      'a->format == b->format', 'src_samples == 1 && dst_samples == 1',
                      '!block_compressed(a->format)', '!block_compressed(b->format)'):
            self.assertIn(check, guard)
        self.assertIn('a->samples > 1 && (a->resolve || a->msrtss) ? 1 : a->samples', body)
        self.assertIn('b->msrtss ? 1 : b->samples', body)
        self.assertNotIn('filter', guard)  # 1:1 LINEAR requests are also copies
        self.assertLess(body.index('VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL'), body.index('V.vkCmdCopyImage('))
        self.assertLess(body.index('barrier_img(b,'), body.index('V.vkCmdCopyImage('))
        self.assertIn('src_img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, b->image,\n            VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region', body)
        self.assertIn('V.vkCmdBlitImage(', body)
        self.assertLess(body.index('V.vkCmdCopyImage('), body.index('if (source_subresource ||'))

    def test_colour_load_and_stats(self):
        s = self.source
        self.assertIn('flags & overwrite ? VK_ATTACHMENT_LOAD_OP_DONT_CARE : VK_ATTACHMENT_LOAD_OP_LOAD', s)
        self.assertIn('att[n].loadOp = attachment_load(clears, RP_CLEAR_COLOR, RP_OVERWRITE_COLOR)', s)
        for field in ('bb_dc=%llu', 'blit_copy=%llu', 'if (bb_dc) ++bb_dc_count;', '++blit_copy_count;'):
            self.assertIn(field, s)
        self.assertEqual(s.count('bb_dc_count = blit_copy_count = 0;'), 2)

    def test_prior_writes_and_successful_present(self):
        s = self.source
        clear = s.split('static void clear_target(', 1)[1].split('void cdr_vk_clear(', 1)[0]
        self.assertNotIn('bb_written(', clear)
        self.assertEqual(clear.count('begin_targets(rt, color, depth)'), 1)
        fill = s.split('void cdr_vk_fill(', 1)[1].split('static int ensure_surface(', 1)[0]
        self.assertIn('bb_written(dst);', fill)
        upload = s.split('void cdr_vk_surface_upload(', 1)[1].split('static void mip_barrier(', 1)[0]
        self.assertIn('bb_written(s);', upload)
        blit = s.split('int cdr_vk_blit(', 1)[1].split('static int readback(', 1)[0]
        self.assertIn('if (copied) bb_written(dst);', blit)
        self.assertIn('bb_written(dst);', blit)
        self.assertIn('if (experiment_copy) ++blit_copy_count;', blit)
        self.assertEqual(s.count('++bb_frame'), 1)
        self.assertIn('if (pr == VK_SUCCESS || pr == VK_SUBOPTIMAL_KHR) ++bb_frame;', s)
        helper = s.split('static void bb_written(', 1)[1].split('static unsigned long long bb_dc_count', 1)[0]
        promotion.VkPromotionTest().compile_run('h9-prior-write', '''
#include <stdint.h>
#include <assert.h>
typedef struct surface d3d_surface;
typedef struct { d3d_surface *backbuffer; } device;
struct surface { device *dev; };
static int bb_dontcare, bb_pass_seen;
static uint32_t bb_frame, bb_pass_frame;
static void bb_written(''' + helper + '''
int main(void) {
    device d; d3d_surface bb={&d}, other={&d}; d.backbuffer=&bb;
    bb_written(&bb); assert(!bb_pass_seen);
    bb_dontcare=1; bb_frame=7; bb_written(&other); assert(!bb_pass_seen);
    bb_written(&bb); assert(bb_pass_seen && bb_pass_frame==7);
    /* A failed Present leaves bb_frame at 7 and preserves the write. */
    assert(bb_pass_frame==bb_frame);
    ++bb_frame; assert(bb_pass_frame!=bb_frame);
}
''')

    def test_clipped_copy_extents(self):
        helper = self.source.split('static void clip_blit_rect(', 1)[1].split('int cdr_vk_blit(', 1)[0]
        guard = self.source.split('    int experiment_copy =', 1)[1].split('    if (panvk_copy || experiment_copy)', 1)[0]
        promotion.VkPromotionTest().compile_run('h9-clip', '''
#include <stdint.h>
#include <assert.h>
static void clip_blit_rect(''' + helper + '''
typedef struct { int depth, image, format; } image;
static int block_compressed(int format) { return format > 100; }
static int choose(const uint32_t *sr, const uint32_t *dr) {
    image storage={0,1,22}, target={0,2,22};
    image *a=&storage, *b=&target;
    int blit_copy=1, src_img=1, src_samples=1, dst_samples=1;
    int tw=sr[2]-sr[0], th=sr[3]-sr[1], dw=dr[2]-dr[0], dh=dr[3]-dr[1];
    int experiment_copy =''' + guard + '''
    return experiment_copy;
}
int main(void) {
    uint32_t a[4] = {(uint32_t)-5, 2, 120, 80}, b[4], c[4];
    clip_blit_rect(a,100,60,b);
    assert(b[0]==0 && b[1]==2 && b[2]==100 && b[3]==60);
    clip_blit_rect(a,100,60,c); assert(choose(b,c));
    clip_blit_rect(a,90,60,c); assert(!choose(b,c));
    a[0]=110; a[2]=130; clip_blit_rect(a,100,60,b);
    assert(b[0]==100 && b[2]==100); assert(!choose(b,b));
}
''')


if __name__ == '__main__':
    unittest.main()
