"""Execute eager layout publication and fallback split accounting with Vulkan barriers mocked."""
import subprocess
import unittest

from test_vk_ui_depth import ROOT, NDK_INCLUDE
from tests.host_environment import CLANG, environment

OUT = ROOT / 'build/tests/vk-eager-read'


class VkEagerReadTest(unittest.TestCase):
    def test_layout_publication(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        access = source[source.index('static VkAccessFlags access_of('):source.index('/* A read of a store')]
        barriers = source[source.index('static void barrier_image('):source.index('static int slot_begin(int index);')]
        actual = source[source.index('static void prepare_sample('):source.index('static void mark(void) {')]
        fixture = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
typedef struct {
    VkImage image, resolve; VkImageView sample_view, resolve_view;
    VkImageLayout layout, rlayout; VkImageAspectFlags aspect; VkImageUsageFlags usage;
    unsigned state, depth, samples, msrtss, tile_resolve, resolved, host, host_dirty, paint, lod_drop, levels, layers, last_discarded;
    uint8_t sub_read[6][16];
} vimg;
static vimg images[1];
static int eager_read_enabled = 1, pass_open, slow_enabled = 1;
static VkCommandBuffer cur_cb;
static VkImageView dummy_view = (VkImageView)99;
static struct { uint64_t split_sample[4]; } vk_stats, slow_frame;
static unsigned sample_split_site[4], writes, resolves, ends, marks;
static VkImageMemoryBarrier last;
static VkPipelineStageFlags src_stage, dst_stage;
static void discard_disable(vimg *im) {}
static void store_read(vimg *im, const char *why) {}
static uint32_t upload_level_count(int one) { return one ? 1 : VK_REMAINING_MIP_LEVELS; }
static int upload_one_mip(int depth, VkImageUsageFlags usage) { return !depth && !(usage & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT); }
static void VKAPI_CALL barrier(VkCommandBuffer cb, VkPipelineStageFlags src, VkPipelineStageFlags dst,
    VkDependencyFlags flags, uint32_t nm, const VkMemoryBarrier *m, uint32_t nb, const VkBufferMemoryBarrier *b,
    uint32_t ni, const VkImageMemoryBarrier *im) {
    assert(!pass_open && ni == 1); ++writes; last = *im; src_stage = src; dst_stage = dst;
}
static struct { PFN_vkCmdPipelineBarrier vkCmdPipelineBarrier; } V = {barrier};
static int ensure_cb(void) { return 1; }
static void end_pass(void) { if (pass_open) ++ends; pass_open = 0; }
static void mark(void) { ++marks; }
static void publish_host(vimg *im) { end_pass(); im->layout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL; im->host_dirty = 0; }
static void ensure_resolved(vimg *im) {
    if (im->resolved) return;
    end_pass(); ++resolves; im->resolved = 1; im->rlayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
}
''' + access + barriers + r'''
static void barrier_sub(vimg *im, uint32_t level, uint32_t layer, VkImageLayout old, VkImageLayout next) {
    VkImageLayout layout = old;
    barrier_image(im->image, &layout, next, im->aspect, level, 1, layer, 1);
}
''' + actual + r'''
int main(void) {
    vimg im = {.image=(VkImage)1, .sample_view=(VkImageView)2, .levels=1, .layers=1, .samples=1,
        .aspect=VK_IMAGE_ASPECT_COLOR_BIT, .usage=VK_IMAGE_USAGE_SAMPLED_BIT|VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT,
        .layout=VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL};
    eager_read_enabled = 0; eager_read(&im, 0); assert(!writes && im.layout == VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    eager_read_enabled = 1; pass_open = 1; eager_read(&im, 0); assert(!writes && !ends);
    pass_open = 0; im.usage = 0; eager_read(&im, 0); assert(!writes);
    im.usage = VK_IMAGE_USAGE_SAMPLED_BIT|VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    eager_read(&im, 0); assert(writes == 1 && im.layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    assert(last.srcAccessMask == VK_ACCESS_TRANSFER_WRITE_BIT && last.dstAccessMask == VK_ACCESS_SHADER_READ_BIT);
    assert(src_stage == VK_PIPELINE_STAGE_TRANSFER_BIT && (dst_stage & VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT));
    pass_open = 1; assert(sample_view_of(&im) == im.sample_view && !ends && !vk_stats.split_sample[0]);
    pass_open = 0; barrier_img(&im, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
    eager_read(&im, 0); assert(last.srcAccessMask & VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT);
    assert(src_stage == VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT);
    /* A render target can immediately resume as an attachment, with no pass end. */
    barrier_img(&im, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL); assert(!ends);
    im.samples = 4; im.resolve = (VkImage)3; im.resolve_view = (VkImageView)4;
    im.resolved = 1; im.rlayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    eager_read(&im, 0); assert(last.image == im.resolve && im.rlayout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    assert(im.layout == VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
    pass_open = 1; assert(sample_view_of(&im) == im.resolve_view && !ends);
    pass_open = 0; im.resolved = 0; eager_read(&im, 0); assert(!resolves);
    eager_read(&im, 1); assert(resolves == 1 && !ends);
    im.depth = 1; im.tile_resolve = 0; im.layout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
    im.aspect = VK_IMAGE_ASPECT_DEPTH_BIT|VK_IMAGE_ASPECT_STENCIL_BIT;
    eager_read(&im, 0); assert(last.subresourceRange.aspectMask == im.aspect);
    assert(last.srcAccessMask & VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT);
    assert(src_stage & VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT);
    im.tile_resolve = im.resolved = 1; im.rlayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
    eager_read(&im, 0); assert(last.image == im.resolve);
    im.rlayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL;
    unsigned depth_writes = writes; eager_read(&im, 0);
    assert(writes == depth_writes && im.rlayout == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
    /* Uploaded mip 0 must survive preparing an uninitialized tail. */
    im.samples = 1; im.depth = 0; im.paint = 1; im.levels = 2; im.sub_read[0][0] = 1;
    im.layout = VK_IMAGE_LAYOUT_UNDEFINED; eager_read(&im, 0);
    assert(last.subresourceRange.baseMipLevel == 1 && im.sub_read[0][1]);
    im.lod_drop = 1; im.sub_read[0][1] = 0; im.layout = VK_IMAGE_LAYOUT_UNDEFINED;
    unsigned before = writes; eager_read(&im, 0); assert(writes == before && !im.sub_read[0][1]);
    /* Disabled eager mode leaves the original split, counted only while a pass is open. */
    im.paint = im.lod_drop = 0; im.layout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
    eager_read_enabled = 0; pass_open = 1; sample_view_of(&im);
    assert(ends == 1 && vk_stats.split_sample[0] == 1 && slow_frame.split_sample[0] == 1);
    im.samples = 4; im.resolved = 1; im.rlayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    pass_open = 1; sample_view_of(&im); assert(vk_stats.split_sample[1] == 1 && ends == 2);
    im.resolved = 0; pass_open = 1; sample_view_of(&im); assert(vk_stats.split_sample[2] == 1 && ends == 3);
    im.samples = 1; im.host = im.host_dirty = 1; pass_open = 1; sample_view_of(&im);
    assert(vk_stats.split_sample[3] == 1 && ends == 4);
    sample_view_of(&im); assert(ends == 4 && vk_stats.split_sample[3] == 1);
    for (unsigned i = 0; i < 4; ++i) assert(sample_split_site[i]);
    puts("PASS eager read: transfer/attachment/depth/resolve barriers, preserved mips, disabled path and four split sites");
}
'''
        OUT.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = (OUT / ('layout' + suffix) for suffix in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        for command in ([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                         '/clang:-idirafter' + str(NDK_INCLUDE), '/c', cfile, '/Fo' + str(obj)],
                        [linker, '/nologo', obj, '/OUT:' + str(exe)], [exe]):
            p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
            if p.stdout.strip():
                print(p.stdout.strip())
        switch = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        self.assertIn('{ "vk-eager-read", "CRASHDAY_VK_EAGER_READ" }', switch)
