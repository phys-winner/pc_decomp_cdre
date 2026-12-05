"""Host checks for H1 UI storage, first-scene discard and colour-only SPIR-V."""
import re
import struct
import unittest
import test_vk_promotion as promotion
from test_vk_ui_depth import ROOT, SHADER_TOOLS

class H1Test(unittest.TestCase):
    def test_promotion_defaults_and_opt_out(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        start = source.index('    const char *promo1x_env = getenv(')
        end = source.index('    int tile_default =', start)
        promotion.VkPromotionTest().compile_run('h2-defaults', r'''
#include <stdlib.h>
#include <string.h>
#include <assert.h>
static int promo_1x, promo_dclear, scene_dontcare;
#define void_log(...) ((void)0)
static void configure(void) {
''' + source[start:end] + r'''
}
int main(void) {
    configure(); assert(promo_1x && promo_dclear && !scene_dontcare);
    _putenv("CRASHDAY_VK_PROMO_1X=0"); configure();
    assert(!promo_1x && promo_dclear && !scene_dontcare);
    _putenv("CRASHDAY_VK_PROMO_DCLEAR=0"); configure();
    assert(!promo_1x && !promo_dclear && !scene_dontcare);
    _putenv("CRASHDAY_VK_PROMO_1X=1");
    _putenv("CRASHDAY_VK_PROMO_DCLEAR=1"); configure();
    assert(promo_1x && promo_dclear && !scene_dontcare);
}
''')

    def test_ui_storage_and_scene_discard(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        configure = source[source.index('void cdr_vk_configure_ui('):source.index('void cdr_vk_surface_destroy(')]
        decision = source[source.index('    int scene_dc = 0;'):source.index('    uint32_t seq = seq_n;', source.index('    int scene_dc = 0;'))]
        promotion.VkPromotionTest().compile_run('h1-storage', r'''
#include <stdint.h>
#include <assert.h>
#include <stdlib.h>
#include <stdio.h>
typedef struct d3d_surface { uint32_t multisample; unsigned slot; } d3d_surface;
typedef struct { d3d_surface *backbuffer, *auto_depth; } d3d_device;
typedef struct { uint32_t samples; void *key; } vimg;
static vimg images[2];
static int promo_1x, scene_dontcare, experiment_scene_seen;
static void *experiment_scene_key;
static uint32_t experiment_scene_frame, vk_frame;
static unsigned creates, destroys;
static void end_pass(void) {}
static vimg *image_of_surface(d3d_surface *s) { return &images[s->slot]; }
static void cdr_vk_surface_destroy(d3d_surface *s) { ++destroys; }
static int cdr_vk_surface_create(d3d_surface *s) {
    ++creates; images[s->slot].samples = s->multisample ? s->multisample : 1; return 1;
}
static void void_fatal(const char *s) { abort(); }
#define RP_CLEAR_COLOR 1
#define RP_OVERWRITE_COLOR 2
''' + configure + r'''
static int choose(vimg *color, uint32_t clears) {
''' + decision + r'''
    if (first_scene) { experiment_scene_seen = 1; experiment_scene_frame = vk_frame; }
    return scene_dc;
}
int main(void) {
    d3d_surface c={4,0}, z={4,1}, scene={4,0};
    d3d_device d={&c,&z}; images[0].samples=images[1].samples=4;
    cdr_vk_configure_ui(&d,&scene,150); assert(creates==0 && destroys==0);
    promo_1x=1;
    cdr_vk_configure_ui(&d,&scene,150);
    assert(images[0].samples==1 && images[1].samples==1 && c.multisample==4 && z.multisample==4);
    cdr_vk_configure_ui(&d,&scene,150); assert(creates==2);
    cdr_vk_configure_ui(&d,NULL,100);
    assert(images[0].samples==4 && images[1].samples==4 && creates==4);
    images[0].key=&scene; experiment_scene_key=&scene;
    assert(!choose(&images[0],0)); scene_dontcare=1;
    assert(choose(&images[0],0)); assert(!choose(&images[0],0));
    ++vk_frame; assert(!choose(&images[0],RP_CLEAR_COLOR)); assert(!choose(&images[0],0));
    ++vk_frame; assert(!choose(&images[1],0)); assert(choose(&images[0],0));
    ++vk_frame; assert(!choose(&images[0],RP_OVERWRITE_COLOR));
    puts("PASS H1: UI 4x->1x->4x, guest FSAA retained, disabled/no-op paths, first-scene discard once per frame");
}
''')

    def test_colour_only_pipeline(self):
        runner = promotion.VkPromotionTest()
        fixture = []
        runner.compile_run = lambda name, body: fixture.append(body)
        runner.test_pipeline()
        body = fixture[0].replace('promo_ps[2] = {(VkShaderModule)2, (VkShaderModule)3}',
            'promo_ps[3] = {(VkShaderModule)2, (VkShaderModule)3, (VkShaderModule)4}')
        body = body.replace('source_ms < 2', 'source_ms < 3')
        body = body.replace('assert(p->pDepthStencilState->depthTestEnable && p->pDepthStencilState->depthWriteEnable);',
            'assert(p->pDepthStencilState->depthTestEnable == (source_ms != 2)); assert(p->pDepthStencilState->depthWriteEnable == (source_ms != 2));')
        body = body.replace('PASS promotion pipeline:', 'PASS H1 pipeline variants:')
        promotion.VkPromotionTest().compile_run('h1-pipeline', body)

    def test_colour_only_shader(self):
        out = ROOT / 'build/tests/vk-ui-promotion/h1-colour.spv'
        out.parent.mkdir(parents=True, exist_ok=True)
        runner = promotion.VkPromotionTest()
        runner.checked([SHADER_TOOLS / 'glslc.exe', '--target-env=vulkan1.0', '-fshader-stage=frag',
                        '-DNO_DEPTH=1', ROOT / 'android/host/shaders/ui_promotion.frag', '-o', out])
        runner.checked([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', out])
        embedded = (ROOT / 'android/host/cdr_vk_ff.inc').read_text(encoding='utf-8')
        body = embedded.split('static const uint32_t cdr_ui_promotion_2_spv[] =',1)[1].split(';',1)[0]
        words = [int(x,16) for x in re.findall(r'0x([0-9A-Fa-f]+)u', body)]
        self.assertEqual(out.read_bytes(), struct.pack('<'+'I'*len(words), *words))
        ops=[]; i=5
        while i<len(words):
            size,op=words[i]>>16,words[i]&65535
            ops.append((op,words[i+1:i+size])); i+=size
        self.assertFalse(any(op==95 for op,args in ops))
        self.assertFalse(any(op==71 and args[1:]==[11,22] for op,args in ops))
        self.assertFalse(any(op==71 and args[1:]==[33,1] for op,args in ops))
        self.assertEqual(sum(op==87 for op,args in ops),1)

if __name__ == '__main__':
    unittest.main()
