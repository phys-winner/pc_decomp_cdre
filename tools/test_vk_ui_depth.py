"""Validate depth-promotion shaders and execute the real depth pass/pipeline setup."""
import os
from pathlib import Path
import re
import struct
import subprocess
import unittest

from tests.host_environment import CLANG, environment

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / 'build/tests/vk-ui-depth'
NDK_INCLUDE = Path(os.environ['LOCALAPPDATA']) / 'Android/Sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/windows-x86_64/sysroot/usr/include'
SHADER_TOOLS = Path(os.environ['LOCALAPPDATA']) / 'Android/Sdk/ndk/30.0.16248370/shader-tools/windows-x86_64'

HARNESS = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <string.h>
#include <stdio.h>
static VkDevice device;
static VkPipelineCache pipe_cache;
static VkPipelineLayout depth_copy_layout = (VkPipelineLayout)1;
static VkShaderModule present_vs_mod = (VkShaderModule)1;
static VkShaderModule depth_copy_ps[2] = {(VkShaderModule)2, (VkShaderModule)3};
static struct { unsigned pipes; } vk_stats;
static unsigned expected_samples, expected_source_ms, expected_overwrite;
static int fail_pass, fail_pipe;
static VkResult VKAPI_CALL create_pass(VkDevice dev, const VkRenderPassCreateInfo *p,
    const VkAllocationCallbacks *a, VkRenderPass *out) {
    (void)dev; (void)a;
    assert(p->attachmentCount == 1 && p->subpassCount == 1 && p->dependencyCount == 2);
    const VkAttachmentDescription *att = p->pAttachments;
    assert(att->samples == expected_samples && att->format == VK_FORMAT_D24_UNORM_S8_UINT);
    assert(att->loadOp == (expected_overwrite ? VK_ATTACHMENT_LOAD_OP_DONT_CARE : VK_ATTACHMENT_LOAD_OP_LOAD) && att->storeOp == VK_ATTACHMENT_STORE_OP_STORE);
    assert(att->stencilLoadOp == VK_ATTACHMENT_LOAD_OP_LOAD && att->stencilStoreOp == VK_ATTACHMENT_STORE_OP_STORE);
    assert(att->initialLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
    assert(att->finalLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
    assert(!p->pSubpasses->colorAttachmentCount && !p->pSubpasses->pColorAttachments);
    assert(p->pSubpasses->pDepthStencilAttachment->attachment == 0);
    assert(p->pDependencies[0].srcStageMask & VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT);
    assert(p->pDependencies[0].dstAccessMask & VK_ACCESS_SHADER_READ_BIT);
    assert(p->pDependencies[1].srcAccessMask & VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT);
    if (fail_pass) return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    *out = (VkRenderPass)1; return VK_SUCCESS;
}
static VkResult VKAPI_CALL create_pipe(VkDevice dev, VkPipelineCache cache, uint32_t count,
    const VkGraphicsPipelineCreateInfo *p, const VkAllocationCallbacks *a, VkPipeline *out) {
    (void)dev; (void)cache; (void)a;
    assert(count == 1 && p->stageCount == 2 && p->layout == depth_copy_layout);
    assert(p->pStages[1].module == depth_copy_ps[expected_source_ms]);
    assert(p->pMultisampleState->rasterizationSamples == expected_samples);
    assert(!p->pMultisampleState->sampleShadingEnable);
    assert(!p->pColorBlendState->attachmentCount);
    const VkPipelineDepthStencilStateCreateInfo *ds = p->pDepthStencilState;
    assert(ds->depthTestEnable && ds->depthWriteEnable && ds->depthCompareOp == VK_COMPARE_OP_ALWAYS);
    assert(!ds->stencilTestEnable && !ds->front.writeMask && !ds->back.writeMask);
    assert(p->pDynamicState->dynamicStateCount == 2);
    assert(p->pDynamicState->pDynamicStates[0] == VK_DYNAMIC_STATE_VIEWPORT);
    assert(p->pDynamicState->pDynamicStates[1] == VK_DYNAMIC_STATE_SCISSOR);
    if (fail_pipe) return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    *out = (VkPipeline)1; return VK_SUCCESS;
}
static struct { PFN_vkCreateRenderPass vkCreateRenderPass; PFN_vkCreateGraphicsPipelines vkCreateGraphicsPipelines; }
    V = { create_pass, create_pipe };
/* ACTUAL */
int main(void) {
    for (expected_overwrite = 0; expected_overwrite < 2; ++expected_overwrite)
    for (expected_samples = 1; expected_samples <= 4; expected_samples *= 2)
        for (expected_source_ms = 0; expected_source_ms < 2; ++expected_source_ms) {
            VkRenderPass rp = depth_copy_render_pass(VK_FORMAT_D24_UNORM_S8_UINT, expected_samples, expected_overwrite);
            assert(rp && depth_copy_pipeline(rp, expected_samples, expected_source_ms));
        }
    expected_samples = 4; expected_source_ms = 1;
    fail_pass = 1; assert(!depth_copy_render_pass(VK_FORMAT_D24_UNORM_S8_UINT, 4, expected_overwrite)); fail_pass = 0;
    fail_pipe = 1; assert(!depth_copy_pipeline((VkRenderPass)1, 4, 1));
    puts("PASS UI depth: no color, depth ALWAYS/write, stencil retained, 1x/2x/4x pipelines, creation failure");
    return 0;
}
'''


class VkUiDepthTest(unittest.TestCase):
    def run_checked(self, command, env=None):
        p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
        self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
        return p.stdout

    def test_shader_variants(self):
        OUT.mkdir(parents=True, exist_ok=True)
        embedded = (ROOT / 'android/host/cdr_vk_ff.inc').read_text(encoding='utf-8')
        for ms in (0, 1):
            spv = OUT / f'validated-{ms}.spv'
            args = [SHADER_TOOLS / 'glslc.exe', '--target-env=vulkan1.0', '-fshader-stage=frag']
            if ms:
                args.append('-DDEPTH_MS=1')
            self.run_checked(args + [ROOT / 'android/host/shaders/ui_depth.frag', '-o', spv])
            self.run_checked([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', spv])
            body = embedded.split(f'static const uint32_t cdr_ui_depth_{ms}_spv[] =', 1)[1].split(';', 1)[0]
            words = [int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)u', body)]
            self.assertEqual(spv.read_bytes(), struct.pack('<' + 'I' * len(words), *words))
            ops = []
            i = 5
            while i < len(words):
                size, op = words[i] >> 16, words[i] & 65535
                self.assertGreater(size, 0)
                ops.append((op, words[i + 1:i + size]))
                i += size
            self.assertEqual(sum(op == 95 for op, _ in ops), 1)  # OpImageFetch
            self.assertTrue(any(op == 25 and args[5] == ms for op, args in ops))  # OpTypeImage.MS
            self.assertTrue(any(op == 71 and args[1:] == [11, 22] for op, args in ops))  # BuiltIn FragDepth

    def test_pipeline_setup(self):
        OUT.mkdir(parents=True, exist_ok=True)
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        actual = source[source.index('static VkRenderPass depth_copy_render_pass('):source.index('static int depth_copy_resources(')]
        fixture = OUT / 'pipeline.c'
        fixture.write_text(HARNESS.replace('/* ACTUAL */', actual), encoding='utf-8')
        env, linker = environment('x64')
        obj, exe = OUT / 'pipeline.obj', OUT / 'pipeline.exe'
        self.run_checked([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                          '/clang:-idirafter' + str(NDK_INCLUDE), '/c', fixture, '/Fo' + str(obj)], env)
        self.run_checked([linker, '/nologo', obj, '/OUT:' + str(exe)], env)
        print(self.run_checked([exe], env).strip())
