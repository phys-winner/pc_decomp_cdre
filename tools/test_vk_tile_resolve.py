"""Exercise real tile-resolve capability, attachment, store and framebuffer selection."""
import os
from pathlib import Path
import subprocess
import unittest
from tests.host_environment import CLANG, environment

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / 'build/tests/vk-tile-resolve'
NDK_INCLUDE = Path(os.environ['LOCALAPPDATA']) / 'Android/Sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/windows-x86_64/sysroot/usr/include'

HARNESS = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#define RP_N 64
#define FB_N 48
typedef struct { unsigned samples, msrtss, tile_resolve; } vimg;
/* TABLES */
static fb_t fbs[FB_N];
static unsigned fb_clock, pass_creates, fb_creates;
static VkDevice device;
static VkResult render_pass_result;
static int fail_create;
static VkResolveModeFlagBits tile_stencil_mode = VK_RESOLVE_MODE_SAMPLE_ZERO_BIT;
static unsigned expected_mode, expected_clears;
static int expected_color = 1;
static void void_log(const char *fmt, ...) { (void)fmt; }
static int retire_hold_fb(VkFramebuffer fb) { (void)fb; return 1; }
static VkResult VKAPI_CALL legacy_pass(VkDevice dev, const VkRenderPassCreateInfo *p,
    const VkAllocationCallbacks *a, VkRenderPass *out) {
    (void)dev; (void)a; ++pass_creates;
    assert(!expected_mode && p->attachmentCount == 3);
    assert(p->pAttachments[0].samples == VK_SAMPLE_COUNT_4_BIT);
    assert(p->pAttachments[0].storeOp == VK_ATTACHMENT_STORE_OP_DONT_CARE);
    assert(p->pAttachments[1].storeOp == VK_ATTACHMENT_STORE_OP_STORE);
    assert(p->pAttachments[2].samples == 1 && p->pAttachments[2].storeOp == VK_ATTACHMENT_STORE_OP_STORE);
    *out = (VkRenderPass)(uintptr_t)pass_creates; return VK_SUCCESS;
}
static VkResult VKAPI_CALL pass2(VkDevice dev, const VkRenderPassCreateInfo2 *p,
    const VkAllocationCallbacks *a, VkRenderPass *out) {
    (void)dev; (void)a; ++pass_creates;
    if (fail_create) return VK_ERROR_OUT_OF_DEVICE_MEMORY;
    const VkSubpassDescription2 *sub = p->pSubpasses;
    const VkSubpassDescriptionDepthStencilResolve *dr = sub->pNext;
    assert(dr && dr->sType == VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_DEPTH_STENCIL_RESOLVE);
    assert(dr->depthResolveMode == VK_RESOLVE_MODE_SAMPLE_ZERO_BIT);
    if (expected_mode & RP_TILE_DEPTH) {
        assert(!dr->pNext); /* Ordinary RP2 must not require the MSRTSS extension. */
        assert(p->attachmentCount == (expected_color ? 4 : 2));
        assert(sub->colorAttachmentCount == (unsigned)expected_color);
        assert(dr->pDepthStencilResolveAttachment->attachment == p->attachmentCount - 1);
        assert(dr->pDepthStencilResolveAttachment->aspectMask == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT));
        assert(dr->stencilResolveMode == tile_stencil_mode);
        const VkAttachmentDescription2 *depth = &p->pAttachments[expected_color ? 1 : 0];
        assert(depth->samples == 4 && depth->storeOp == VK_ATTACHMENT_STORE_OP_STORE);
        assert(depth->stencilStoreOp == VK_ATTACHMENT_STORE_OP_STORE);
        assert(depth->loadOp == (expected_clears & RP_CLEAR_DEPTH ? VK_ATTACHMENT_LOAD_OP_CLEAR : VK_ATTACHMENT_LOAD_OP_LOAD));
        const VkAttachmentDescription2 *resolved = &p->pAttachments[p->attachmentCount - 1];
        assert(resolved->samples == 1 && resolved->loadOp == VK_ATTACHMENT_LOAD_OP_DONT_CARE);
        assert(resolved->storeOp == VK_ATTACHMENT_STORE_OP_STORE);
        assert(resolved->initialLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
        assert(resolved->finalLayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
        if (expected_color) {
            assert(p->pAttachments[0].storeOp == VK_ATTACHMENT_STORE_OP_STORE);
            assert(sub->pResolveAttachments->attachment == 2);
            assert(p->pAttachments[2].samples == 1 && p->pAttachments[2].storeOp == VK_ATTACHMENT_STORE_OP_STORE);
        }
    } else {
        assert(expected_mode == (MSRTSS_COLOR | MSRTSS_DEPTH));
        assert(dr->pNext && !dr->pDepthStencilResolveAttachment);
        assert(p->attachmentCount == 2 && !sub->pResolveAttachments);
        assert(p->pAttachments[0].samples == 1 && p->pAttachments[1].samples == 1);
    }
    *out = (VkRenderPass)(uintptr_t)pass_creates; return VK_SUCCESS;
}
static VkResult VKAPI_CALL framebuffer(VkDevice dev, const VkFramebufferCreateInfo *p,
    const VkAllocationCallbacks *a, VkFramebuffer *out) {
    (void)dev; (void)a; ++fb_creates;
    assert(p->attachmentCount == 4 && p->width == 2400 && p->height == 1080);
    for (unsigned i = 0; i < 3; ++i) assert(p->pAttachments[i] == (VkImageView)(uintptr_t)(i + 1));
    assert(p->pAttachments[3] == (VkImageView)4 || p->pAttachments[3] == (VkImageView)5);
    *out = (VkFramebuffer)(uintptr_t)fb_creates; return VK_SUCCESS;
}
static struct { PFN_vkCreateRenderPass vkCreateRenderPass; PFN_vkCreateFramebuffer vkCreateFramebuffer; }
    V = { legacy_pass, framebuffer };
static PFN_vkCreateRenderPass2KHR create_render_pass2 = pass2, tile_render_pass2 = pass2;
/* CAPABILITY */
/* PASSES */
/* FRAMEBUFFER */
int main(void) {
    VkResolveModeFlagBits mode;
    VkPhysicalDeviceDepthStencilResolveProperties props = {0};
    assert(!tile_depth_modes(&props, &mode));
    props.supportedDepthResolveModes = VK_RESOLVE_MODE_SAMPLE_ZERO_BIT;
    assert(!tile_depth_modes(&props, &mode));
    props.independentResolveNone = VK_TRUE;
    assert(tile_depth_modes(&props, &mode) && mode == VK_RESOLVE_MODE_NONE);
    props.independentResolveNone = VK_FALSE;
    props.supportedStencilResolveModes = VK_RESOLVE_MODE_SAMPLE_ZERO_BIT;
    assert(tile_depth_modes(&props, &mode) && mode == VK_RESOLVE_MODE_SAMPLE_ZERO_BIT);
    vimg color = {4, 0, 0}, depth = {4, 0, 1};
    assert(target_msrtss(&color, &depth) == RP_TILE_DEPTH);
    depth.tile_resolve = 0; assert(!target_msrtss(&color, &depth));
    color.samples = 1; depth.tile_resolve = 1; assert(!target_msrtss(&color, &depth));
    expected_mode = RP_TILE_DEPTH;
    for (unsigned clear = 0; clear < 8; ++clear) {
        expected_clears = clear;
        assert(tile_store_flags(expected_mode, clear | RP_DISCARD_COLOR | RP_DISCARD_DEPTH) == clear);
        VkRenderPass a = render_pass_clearing(VK_FORMAT_R8G8B8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, 4,
            expected_mode, clear | RP_DISCARD_COLOR | RP_DISCARD_DEPTH);
        assert(a && a == render_pass_clearing(VK_FORMAT_R8G8B8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, 4, expected_mode, clear));
    }
    assert(pass_creates == 8); /* All LOAD/re-entry variants retain the resolve attachment. */
    expected_color = 0; expected_clears = 0;
    assert(render_pass_clearing(VK_FORMAT_UNDEFINED, VK_FORMAT_D24_UNORM_S8_UINT, 4, RP_TILE_DEPTH, 0));
    expected_color = 1; expected_mode = 0;
    unsigned discard = RP_DISCARD_COLOR | RP_DISCARD_DEPTH;
    assert(tile_store_flags(0, discard) == discard);
    assert(render_pass_clearing(VK_FORMAT_R8G8B8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, 4, 0, discard));
    expected_mode = MSRTSS_COLOR | MSRTSS_DEPTH;
    assert(render_pass_clearing(VK_FORMAT_R8G8B8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, 4, expected_mode, 0));
    memset(rps, 0, sizeof rps); expected_mode = RP_TILE_DEPTH; tile_stencil_mode = VK_RESOLVE_MODE_NONE;
    assert(render_pass_clearing(VK_FORMAT_R8G8B8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, 4, expected_mode, 0));
    memset(rps, 0, sizeof rps); fail_create = 1;
    assert(!render_pass_clearing(VK_FORMAT_R8G8B8A8_UNORM, VK_FORMAT_D24_UNORM_S8_UINT, 4, expected_mode, 0));
    assert(render_pass_result == VK_ERROR_OUT_OF_DEVICE_MEMORY);
    VkFramebuffer f = framebuffer_for((VkRenderPass)1, (VkImageView)1, (VkImageView)2, (VkImageView)3, (VkImageView)4, 2400, 1080);
    assert(f && f == framebuffer_for((VkRenderPass)1, (VkImageView)1, (VkImageView)2, (VkImageView)3, (VkImageView)4, 2400, 1080));
    assert(framebuffer_for((VkRenderPass)1, (VkImageView)1, (VkImageView)2, (VkImageView)3, (VkImageView)5, 2400, 1080) != f);
    assert(fb_creates == 2);
    puts("PASS tile resolve: sample-zero capability/stencil rules, four attachments, re-entry LOAD/CLEAR variants, conservative MS stores, legacy/MSRTSS paths, failure, framebuffer cache identity");
    return 0;
}
'''


class VkTileResolveTest(unittest.TestCase):
    def test_attachment_selection(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        pieces = {
            'TABLES': source[source.index('typedef struct {\n    VkFormat color, depth;'):source.index('static fb_t fbs[')],
            'CAPABILITY': source[source.index('static int tile_depth_modes('):source.index('static void tile_resolve_log(')],
            'PASSES': source[source.index('static VkResult create_msrtss_pass('):source.index('static VkRenderPass render_pass(')],
            'FRAMEBUFFER': source[source.index('static VkFramebuffer framebuffer_for('):source.index('static int begin_targets(')],
        }
        fixture = HARNESS
        for name, actual in pieces.items():
            fixture = fixture.replace('/* ' + name + ' */', actual)
        OUT.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = OUT / 'passes.c', OUT / 'passes.obj', OUT / 'passes.exe'
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        for command in ([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                         '/clang:-idirafter' + str(NDK_INCLUDE), '/c', cfile, '/Fo' + str(obj)],
                        [linker, '/nologo', obj, '/OUT:' + str(exe)], [exe]):
            p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
            if p.stdout.strip():
                print(p.stdout.strip())
