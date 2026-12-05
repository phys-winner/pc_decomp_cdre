"""Validate fused promotion shaders and execute attachment/pipeline selection."""
import re
import struct
import subprocess
import unittest

from test_vk_ui_depth import ROOT, NDK_INCLUDE, SHADER_TOOLS
from tests.host_environment import CLANG, environment

OUT = ROOT / 'build/tests/vk-ui-promotion'


class VkPromotionTest(unittest.TestCase):
    def checked(self, command, env=None):
        p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
        self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
        return p.stdout

    def compile_run(self, name, fixture):
        OUT.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = (OUT / (name + suffix) for suffix in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        self.checked([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                      '/clang:-idirafter' + str(NDK_INCLUDE), '/c', cfile, '/Fo' + str(obj)], env)
        self.checked([linker, '/nologo', obj, '/OUT:' + str(exe)], env)
        print(self.checked([exe], env).strip())

    def test_shader_variants(self):
        OUT.mkdir(parents=True, exist_ok=True)
        embedded = (ROOT / 'android/host/cdr_vk_ff.inc').read_text(encoding='utf-8')
        for ms in (0, 1):
            spv = OUT / f'promotion-{ms}.spv'
            args = [SHADER_TOOLS / 'glslc.exe', '--target-env=vulkan1.0', '-fshader-stage=frag']
            if ms:
                args.append('-DDEPTH_MS=1')
            self.checked(args + [ROOT / 'android/host/shaders/ui_promotion.frag', '-o', spv])
            self.checked([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', spv])
            body = embedded.split(f'static const uint32_t cdr_ui_promotion_{ms}_spv[] =', 1)[1].split(';', 1)[0]
            words = [int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)u', body)]
            self.assertEqual(spv.read_bytes(), struct.pack('<' + 'I' * len(words), *words))
            ops, i = [], 5
            while i < len(words):
                size, op = words[i] >> 16, words[i] & 65535
                self.assertGreater(size, 0)
                ops.append((op, words[i + 1:i + size]))
                i += size
            self.assertEqual(sum(op == 95 for op, _ in ops), 1)  # Depth texelFetch.
            self.assertEqual(sum(op == 87 for op, _ in ops), 1)  # Filtered colour texture.
            self.assertTrue(any(op == 71 and args[1:] == [11, 22] for op, args in ops))

    def test_pipeline(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        actual = source[source.index('static VkPipeline promotion_pipeline('):source.index('static int promotion_result(')]
        self.compile_run('pipeline', r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <stdio.h>
static VkDevice device;
static VkPipelineCache pipe_cache;
static VkPipelineLayout promo_layout = (VkPipelineLayout)1;
static VkShaderModule present_vs_mod = (VkShaderModule)1;
static VkShaderModule promo_ps[2] = {(VkShaderModule)2, (VkShaderModule)3};
static struct { unsigned pipes; } vk_stats;
static unsigned samples, source_ms;
static int fail;
static VkResult VKAPI_CALL create(VkDevice d, VkPipelineCache c, uint32_t n,
    const VkGraphicsPipelineCreateInfo *p, const VkAllocationCallbacks *a, VkPipeline *out) {
    assert(n == 1 && p->layout == promo_layout && p->renderPass == (VkRenderPass)1);
    assert(p->pStages[1].module == promo_ps[source_ms]);
    assert(p->pMultisampleState->rasterizationSamples == samples);
    assert(!p->pMultisampleState->sampleShadingEnable);
    assert(p->pDepthStencilState->depthTestEnable && p->pDepthStencilState->depthWriteEnable);
    assert(p->pDepthStencilState->depthCompareOp == VK_COMPARE_OP_ALWAYS);
    assert(!p->pDepthStencilState->stencilTestEnable);
    assert(p->pColorBlendState->attachmentCount == 1);
    assert(!p->pColorBlendState->pAttachments[0].blendEnable);
    assert(p->pColorBlendState->pAttachments[0].colorWriteMask == 15);
    assert(p->pDynamicState->dynamicStateCount == 2);
    if (fail) return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    *out = (VkPipeline)1; return VK_SUCCESS;
}
static struct { PFN_vkCreateGraphicsPipelines vkCreateGraphicsPipelines; } V = {create};
''' + actual + r'''
int main(void) {
    for (samples = 1; samples <= 4; samples *= 2)
        for (source_ms = 0; source_ms < 2; ++source_ms)
            assert(promotion_pipeline((VkRenderPass)1, samples, source_ms));
    source_ms = 0; samples = 4; fail = 1;
    assert(!promotion_pipeline((VkRenderPass)1, samples, source_ms));
    puts("PASS promotion pipeline: 1x/2x/4x, 1x/MS sources, colour overwrite, depth ALWAYS/write, stencil off");
}
''')

    def test_pass_loads(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        tables = source[source.index('typedef struct {\n    VkFormat color, depth;'):source.index('static fb_t fbs[')]
        actual = source[source.index('static VkResult create_msrtss_pass('):source.index('static VkRenderPass render_pass(')]
        self.compile_run('passes', r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#define RP_N 64
#define FB_N 48
typedef struct { unsigned samples, msrtss, tile_resolve; } vimg;
''' + tables + r'''
static VkDevice device;
static VkResult render_pass_result;
static VkResolveModeFlagBits tile_stencil_mode;
static unsigned flags, samples, mode;
static void void_log(const char *fmt, ...) {}
static void check(VkAttachmentLoadOp cl, VkAttachmentLoadOp dl, VkAttachmentLoadOp sl,
    VkAttachmentStoreOp cs, VkAttachmentStoreOp ds) {
    assert(cl == attachment_load(flags, RP_CLEAR_COLOR, RP_OVERWRITE_COLOR));
    assert(dl == attachment_load(flags, RP_CLEAR_DEPTH, RP_OVERWRITE_DEPTH));
    assert(sl == VK_ATTACHMENT_LOAD_OP_LOAD);
    assert(cs == VK_ATTACHMENT_STORE_OP_STORE && ds == VK_ATTACHMENT_STORE_OP_STORE);
}
static VkResult VKAPI_CALL pass(VkDevice d, const VkRenderPassCreateInfo *p,
    const VkAllocationCallbacks *a, VkRenderPass *out) {
    const VkAttachmentDescription *c = p->pAttachments, *z = c + 1;
    check(c->loadOp, z->loadOp, z->stencilLoadOp, c->storeOp, z->storeOp);
    assert(c->samples == samples && z->samples == samples);
    assert(z->stencilStoreOp == VK_ATTACHMENT_STORE_OP_STORE);
    assert(p->attachmentCount == (samples > 1 ? 3 : 2));
    if (samples > 1) assert(p->pSubpasses->pResolveAttachments->attachment == 2);
    *out = (VkRenderPass)1; return VK_SUCCESS;
}
static VkResult VKAPI_CALL pass2(VkDevice d, const VkRenderPassCreateInfo2 *p,
    const VkAllocationCallbacks *a, VkRenderPass *out) {
    const VkAttachmentDescription2 *c = p->pAttachments, *z = c + 1;
    check(c->loadOp, z->loadOp, z->stencilLoadOp, c->storeOp, z->storeOp);
    assert(c->samples == 1 && z->samples == 1);
    assert(p->attachmentCount == 2 && !p->pSubpasses->pResolveAttachments);
    *out = (VkRenderPass)1; return VK_SUCCESS;
}
static struct { PFN_vkCreateRenderPass vkCreateRenderPass; } V = {pass};
static PFN_vkCreateRenderPass2KHR create_render_pass2 = pass2, tile_render_pass2 = pass2;
''' + actual + r'''
int main(void) {
    uint32_t full[] = {0, 0, 2424, 1080}, partial[] = {1, 0, 2424, 1080};
    assert(full_target(full, 2424, 1080) && !full_target(partial, 2424, 1080));
    assert(!full_target(full, 3636, 1620) && !full_target(NULL, 2424, 1080));
    for (samples = 1; samples <= 4; samples *= 2)
        for (unsigned overwrite = 0; overwrite < 2; ++overwrite) {
            flags = overwrite ? RP_OVERWRITE_COLOR | RP_OVERWRITE_DEPTH : 0;
            assert(render_pass_clearing(VK_FORMAT_B8G8R8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, samples, 0, flags));
        }
    samples = 4; mode = MSRTSS_COLOR | MSRTSS_DEPTH;
    flags = RP_OVERWRITE_COLOR | RP_OVERWRITE_DEPTH;
    assert(render_pass_clearing(VK_FORMAT_B8G8R8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, samples, mode, flags));
    puts("PASS promotion loads: full rectangles only, DONT_CARE colour/depth, stencil LOAD/STORE, normal/MSRTSS resolve");
}
''')
