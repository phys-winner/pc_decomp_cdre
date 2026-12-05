/* Host check of the Vulkan texture format path. Compiles the shipped
 * cdr_vk_format.inc and the shipped d3d_format table. */
#define VOID_COM_H
typedef struct void_com_object { int refs; } void_com_object;

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "d3d9_internal.h"

d3d_gl_limits_t d3d_gl_limits;

#include "d3d9_format.c"
#include <vulkan/vulkan_core.h>
#include "mojoshader.h"
#include "cdr_shaderlib.h"
#include "cdr_vk_format.inc"

static int failed;

static void expect(int cond, const char *msg)
{
    if (cond) return;
    fprintf(stderr, "FAIL %s\n", msg);
    failed = 1;
}

typedef struct {
    VkImage resolve;
    VkImageView sample_view, resolve_view;
    VkImageLayout layout, rlayout;
    VkImageUsageFlags usage;
    int host, host_dirty, samples, depth, paint, msrtss, resolved;
} vimg;

static VkImageView dummy_view;
static unsigned closed_passes;
static void end_pass(void) { ++closed_passes; }
static int ensure_cb(void) { return 1; }
static void barrier_img(vimg *im, VkImageLayout layout) { im->layout = layout; }
static void barrier_image(VkImage image, VkImageLayout *layout, VkImageLayout next, VkImageAspectFlags aspect,
    uint32_t mip, uint32_t mips, uint32_t layer, uint32_t layers)
{
    expect(image && aspect == VK_IMAGE_ASPECT_COLOR_BIT && !mip && mips == 1 && !layer && layers == 1,
        "sampled resolve transitions its color subresource");
    *layout = next;
}
static void prepare_sample(vimg *im) { barrier_img(im, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL); }
static void sample_split(unsigned kind, unsigned site) { (void)kind; (void)site; }
static void ensure_resolved(vimg *im) { (void)im; }
static void publish_host(vimg *im) { (void)im; end_pass(); }
static void mark(void) {}

#include "sample_view_of.inc"
#include "vertex_gather.inc"
#include "surface_extent_fits.inc"

static void test_swapchain_extent(void)
{
    VkSurfaceCapabilitiesKHR caps = { .minImageExtent = {1, 1}, .maxImageExtent = {4170, 4096} };
    expect(surface_extent_fits(&caps, (VkExtent2D){4170, 1896}), "unrotated landscape fits the surface");
    expect(!surface_extent_fits(&caps, (VkExtent2D){1896, 4170}), "pre-rotation must respect the portrait height limit");
    expect(surface_extent_fits(&caps, (VkExtent2D){1896, 4096}), "the maximum extent is inclusive");
    expect(!surface_extent_fits(&caps, (VkExtent2D){0, 4096}), "swapchain images require a nonzero width");
}

static void void_input_horizon(float *c, float *s) { *c = 1.0f; *s = 0.0f; }
#include "pack_library_ubo.inc"

static void test_uniform_ranges(void)
{
    const cdr_lib_uni uniforms[] = {
        {MOJOSHADER_UNIFORM_FLOAT, -1, 2, 0, NULL},
        {MOJOSHADER_UNIFORM_FLOAT, 1, 2, 0, NULL},
        {MOJOSHADER_UNIFORM_FLOAT, 7, 0, 0, NULL},
        {MOJOSHADER_UNIFORM_FLOAT, 8, 1, 1, NULL},
        {MOJOSHADER_UNIFORM_FLOAT, 223, 2, 0, NULL},
    };
    cdr_lib_shader shader = { .nuni = sizeof uniforms / sizeof *uniforms, .uni = uniforms };
    static d3d_device d;
    for (int i = 0; i < 224; ++i)
        for (int j = 0; j < 4; ++j) d.st.ps_f[i][j] = (float)(i * 4 + j + 1);
    float packed[9][4];
    const float zero[4] = {0};
    expect(pack_library_ubo(&shader, 1, &d, 0, 0, packed[0]) == 9, "uniform block retains its register layout");
    expect(!memcmp(packed[0], zero, 16) && !memcmp(packed[1], d.st.ps_f[0], 48),
        "contiguous registers retain their order and the missing prefix stays zero");
    expect(!memcmp(packed[4], d.st.ps_f[7], 16) && !memcmp(packed[5], d.st.ps_f[223], 16) &&
        !memcmp(packed[6], zero, 16) && packed[7][0] == 8,
        "constant declarations are skipped and the pixel register limit is respected");
}

static void test_vertex_gather(void)
{
    const uint32_t source[][2] = {{11, 91}, {22, 92}, {33, 93}, {44, 94}};
    const uint32_t input[] = {70003, 70000, 70003, 70002, 70000};
    const uint16_t expected[] = {0, 1, 0, 2, 1};
    uint32_t compact[3];
    uint16_t remapped[5];
    vertex_gather plan = {70000, sizeof source[0], sizeof compact[0]};
    uint32_t unique = gather_indexed_vertices((uint8_t *)compact, sizeof compact[0], remapped, (const uint8_t *)source,
        &plan, (const uint8_t *)input, 1, 5);
    expect(!memcmp(remapped, expected, sizeof expected), "sparse 32-bit indices keep their original order");
    expect(unique == 3 && compact[0] == 44 && compact[1] == 11 && compact[2] == 33,
        "each referenced vertex is copied once using the source stride");

    const uint16_t next[] = {8, 11, 8};
    plan.first_index = 8;
    unique = gather_indexed_vertices((uint8_t *)compact, sizeof compact[0], remapped, (const uint8_t *)source,
        &plan, (const uint8_t *)next, 0, 3);
    expect(unique == 2 && remapped[0] == 0 && remapped[1] == 1 && remapped[2] == 0 && compact[0] == 11 && compact[1] == 44,
        "the next draw gets a fresh remap for 16-bit indices");
}

static void test_sampling_pass(void)
{
    vimg image = { .sample_view = (VkImageView)(uintptr_t)1, .samples = 1,
        .layout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, .usage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT };
    VkImageView first = sample_view_of(&image);
    expect(first == image.sample_view && closed_passes == 1 && image.layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        "sampling a render target closes the pass for its transition");
    VkImageView second = sample_view_of(&image);
    expect(second == first && closed_passes == 1, "an already readable sampler keeps the render pass open");

    closed_passes = 0;
    image.samples = 4;
    image.resolve = (VkImage)(uintptr_t)2;
    image.resolve_view = (VkImageView)(uintptr_t)3;
    image.rlayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    first = sample_view_of(&image);
    expect(first == image.resolve_view && closed_passes == 1 && image.rlayout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        "sampling a subpass resolve closes the pass and transitions the single-sample image");
    second = sample_view_of(&image);
    expect(second == first && closed_passes == 1, "resampling the resolved image keeps the next pass open");

    closed_passes = 0;
    image.msrtss = 1;
    image.resolve = VK_NULL_HANDLE;
    image.resolve_view = VK_NULL_HANDLE;
    image.layout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    first = sample_view_of(&image);
    expect(first == image.sample_view && closed_passes == 1 && image.layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        "implicit MSAA reads the single-sampled color attachment");
}

static void expect_upload_bytes(const d3d_format *f, uint32_t w, uint32_t h, uint32_t pitch, const uint8_t *src,
    const char *msg)
{
    void *owned = NULL;
    size_t size = 0;
    int depth = 7;
    const void *out = d3d_format_convert(f, src, w, h, pitch, &owned, &size, 0);
    VkFormat vk = storage_format(f, NULL, &depth);
    uint32_t bpp = texel_bytes(vk);
    expect(out != NULL, msg);
    expect(depth == 0, msg);
    expect(size == (size_t)w * h * bpp, msg);
    free(owned);
}

int main(void)
{
    test_sampling_pass();
    test_vertex_gather();
    test_uniform_ranges();
    test_swapchain_extent();
    int depth = 7;
    const d3d_format *a8 = d3d_format_find(28);
    const d3d_format *l8 = d3d_format_find(50);
    const d3d_format *al = d3d_format_find(51);
    const d3d_format *ati1 = d3d_format_find(FOURCC('A', 'T', 'I', '1'));
    const d3d_format *ati2 = d3d_format_find(FOURCC('A', 'T', 'I', '2'));
    const d3d_format *dxt1 = d3d_format_find(FOURCC('D', 'X', 'T', '1'));
    const d3d_format *argb = d3d_format_find(21);
    const d3d_format *xrgb = d3d_format_find(22);
    const d3d_format *l16 = d3d_format_find(81);
    const d3d_format *d16 = d3d_format_find(80);
    const d3d_native_format *etc = d3d_native_find(FOURCC('H', '5', 'E', '1'));
    const d3d_native_format *astc = d3d_native_find(FOURCC('H', '5', 'A', '4'));
    expect(a8 && l8 && al && ati1 && ati2 && dxt1 && argb && xrgb && l16 && d16 && etc && astc, "table rows");

    expect(storage_format(a8, NULL, &depth) == VK_FORMAT_R8_UNORM && depth == 0, "A8 is R8");
    expect(storage_format(l8, NULL, &depth) == VK_FORMAT_R8_UNORM, "L8 is R8");
    expect(storage_format(al, NULL, &depth) == VK_FORMAT_R8G8_UNORM, "A8L8 is R8G8");
    expect(storage_format(ati1, NULL, &depth) == VK_FORMAT_R8_UNORM, "ATI1 is R8");
    expect(storage_format(ati2, NULL, &depth) == VK_FORMAT_R8G8_UNORM, "ATI2 is R8G8");
    expect(storage_format(dxt1, NULL, &depth) == VK_FORMAT_R8G8B8A8_UNORM, "DXT1 decodes to RGBA8");
    expect(bc_format(dxt1) == VK_FORMAT_BC1_RGBA_UNORM_BLOCK, "DXT1 maps to BC1 with alpha");
    expect(bc_format(d3d_format_find(FOURCC('D', 'X', 'T', '3'))) == VK_FORMAT_BC2_UNORM_BLOCK,
           "DXT3 maps to BC2");
    expect(bc_format(d3d_format_find(FOURCC('D', 'X', 'T', '5'))) == VK_FORMAT_BC3_UNORM_BLOCK,
           "DXT5 maps to BC3");
    expect(bc_format(ati1) == VK_FORMAT_UNDEFINED, "ATI1 keeps its existing decode path");
    expect(storage_format(argb, NULL, &depth) == VK_FORMAT_B8G8R8A8_UNORM, "A8R8G8B8 stays BGRA");
    expect(storage_format(xrgb, NULL, &depth) == VK_FORMAT_B8G8R8A8_UNORM, "X8R8G8B8 stays BGRA");
    expect(storage_format(l16, NULL, &depth) == VK_FORMAT_R32_SFLOAT, "L16 stays R32F");
    expect(storage_format(d16, NULL, &depth) == VK_FORMAT_D16_UNORM && depth == 1, "D16");

    VkComponentMapping sw = swizzle_of(a8, VK_FORMAT_R8_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_ZERO && sw.g == VK_COMPONENT_SWIZZLE_ZERO &&
           sw.b == VK_COMPONENT_SWIZZLE_ZERO && sw.a == VK_COMPONENT_SWIZZLE_R, "A8 swizzle");
    sw = swizzle_of(l8, VK_FORMAT_R8_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_R && sw.g == VK_COMPONENT_SWIZZLE_R &&
           sw.b == VK_COMPONENT_SWIZZLE_R && sw.a == VK_COMPONENT_SWIZZLE_ONE, "L8 swizzle");
    sw = swizzle_of(al, VK_FORMAT_R8G8_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_R && sw.a == VK_COMPONENT_SWIZZLE_G, "A8L8 swizzle");
    sw = swizzle_of(argb, VK_FORMAT_B8G8R8A8_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_IDENTITY && sw.g == VK_COMPONENT_SWIZZLE_IDENTITY &&
           sw.b == VK_COMPONENT_SWIZZLE_IDENTITY && sw.a == VK_COMPONENT_SWIZZLE_IDENTITY,
           "BGRA is not swizzled again");
    sw = swizzle_of(xrgb, VK_FORMAT_B8G8R8A8_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_IDENTITY && sw.a == VK_COMPONENT_SWIZZLE_ONE, "X8 alpha is one");
    sw = swizzle_of(d16, VK_FORMAT_D16_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_IDENTITY && sw.g == VK_COMPONENT_SWIZZLE_IDENTITY &&
           sw.b == VK_COMPONENT_SWIZZLE_IDENTITY && sw.a == VK_COMPONENT_SWIZZLE_IDENTITY,
           "depth swizzle stays identity");

    VkFormat etc_fmt = storage_format(dxt1, etc, &depth);
    VkFormat astc_fmt = storage_format(dxt1, astc, &depth);
    expect(etc_fmt == VK_FORMAT_ETC2_R8G8B8_UNORM_BLOCK && block_compressed(etc_fmt), "H5E1 is ETC2");
    expect(astc_fmt == VK_FORMAT_ASTC_4x4_UNORM_BLOCK && block_compressed(astc_fmt), "H5A4 is ASTC");
    expect(!block_compressed(VK_FORMAT_R8G8B8A8_UNORM) && !block_compressed(VK_FORMAT_B8G8R8A8_UNORM),
           "uncompressed is not a block format");
    expect((color_usage(etc_fmt, 0, 0) & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0, "ETC2 drops color attachment");
    expect((color_usage(astc_fmt, 0, 0) & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0, "ASTC drops color attachment");
    expect((color_usage(etc_fmt, 0, 1) & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0,
           "ETC2 stays sampled even when asked to be a render target");
    expect((color_usage(etc_fmt, 0, 0) & VK_IMAGE_USAGE_SAMPLED_BIT) != 0, "ETC2 stays sampled");
    expect((color_usage(etc_fmt, 0, 0) & VK_IMAGE_USAGE_TRANSFER_DST_BIT) != 0, "ETC2 stays a copy dest");
    expect((color_usage(VK_FORMAT_R8G8B8A8_UNORM, 0, 0) & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0,
           "sampled DXT upload is not a color attachment");
    expect((color_usage(VK_FORMAT_R8G8B8A8_UNORM, 0, 0) & VK_IMAGE_USAGE_TRANSFER_SRC_BIT) == 0,
           "sampled DXT upload is not a transfer source");
    expect((color_usage(VK_FORMAT_R8G8B8A8_UNORM, 0, 0) & VK_IMAGE_USAGE_SAMPLED_BIT) != 0,
           "sampled DXT upload stays sampled");
    expect((color_usage(VK_FORMAT_R8G8B8A8_UNORM, 0, 0) & VK_IMAGE_USAGE_TRANSFER_DST_BIT) != 0,
           "sampled DXT upload stays a copy dest");
    expect((color_usage(VK_FORMAT_B8G8R8A8_UNORM, 0, 1) & VK_IMAGE_USAGE_TRANSFER_SRC_BIT) != 0,
           "render target can be copied");
    expect((color_usage(VK_FORMAT_B8G8R8A8_UNORM, 0, 1) & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) != 0,
           "BGRA render target keeps color attachment");
    expect((color_usage(VK_FORMAT_B8G8R8A8_UNORM, 0, 0) & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0,
           "BGRA upload without the render-target flag is sampled only");
    expect((color_usage(VK_FORMAT_D16_UNORM, 1, 0) & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0, "depth has no color usage");
    expect((color_usage(VK_FORMAT_D16_UNORM, 1, 1) & VK_IMAGE_USAGE_SAMPLED_BIT) == 0,
           "depth stays unsampled even if attachment is requested");
    VkImageUsageFlags stored = sampled_storage_usage(color_usage(VK_FORMAT_R8G8B8A8_UNORM, 0, 0), 1);
    expect((stored & VK_IMAGE_USAGE_STORAGE_BIT) != 0, "sampled upload can be a storage image");
    expect((stored & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0, "storage upload is not a color attachment");
    expect((stored & VK_IMAGE_USAGE_TRANSFER_SRC_BIT) == 0, "storage upload is not a transfer source");
    expect((sampled_storage_usage(color_usage(VK_FORMAT_R8G8B8A8_UNORM, 0, 0), 0) & VK_IMAGE_USAGE_STORAGE_BIT) == 0,
           "storage stays off when the format refuses it");
    expect((sampled_storage_usage(color_usage(VK_FORMAT_B8G8R8A8_UNORM, 0, 1), 1) & VK_IMAGE_USAGE_STORAGE_BIT) == 0,
           "a render target does not gain storage");
    expect((sampled_storage_usage(color_usage(VK_FORMAT_D16_UNORM, 1, 0), 1) & VK_IMAGE_USAGE_STORAGE_BIT) == 0,
           "depth does not gain storage");

    expect(row_length(VK_FORMAT_R8_UNORM, 16, 16, 0) == 0, "tight R8 row");
    expect(row_length(VK_FORMAT_R8_UNORM, 16, 32, 0) == 32, "padded R8 row is 32 texels, not 8");
    expect(row_length(VK_FORMAT_R8G8_UNORM, 16, 32, 0) == 0, "tight R8G8 row");
    expect(row_length(VK_FORMAT_R8G8_UNORM, 16, 64, 0) == 32, "padded R8G8 row");
    expect(row_length(VK_FORMAT_B8G8R8A8_UNORM, 16, 64, 0) == 0, "tight BGRA row");
    expect(row_length(VK_FORMAT_B8G8R8A8_UNORM, 16, 80, 0) == 20, "padded BGRA row");
    expect(row_length(etc_fmt, 16, 32, 1) == 0, "compressed row length stays packed");
    uint32_t height = 17;
    size_t copy_bytes;
    expect(compressed_copy_rows(VK_FORMAT_ASTC_5x5_UNORM_BLOCK, 96, &height, 128, &copy_bytes) &&
           height == 15 && copy_bytes == 96, "compressed staging splits on ASTC block rows");
    height = 2;
    expect(compressed_copy_rows(VK_FORMAT_ASTC_5x5_UNORM_BLOCK, 96, &height, 32, &copy_bytes) &&
           height == 2 && copy_bytes == 32, "compressed staging preserves a partial edge block row");

    sw = swizzle_of(dxt1, VK_FORMAT_R8G8B8A8_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_IDENTITY && sw.g == VK_COMPONENT_SWIZZLE_IDENTITY &&
           sw.b == VK_COMPONENT_SWIZZLE_IDENTITY && sw.a == VK_COMPONENT_SWIZZLE_IDENTITY,
           "decoded DXT swizzle collapses to identity");
    sw = swizzle_of(a8, VK_FORMAT_R8_UNORM);
    expect(sw.r == VK_COMPONENT_SWIZZLE_ZERO && sw.a == VK_COMPONENT_SWIZZLE_R,
           "A8 swizzle does not collapse");
    sw = swizzle_of(dxt1, etc_fmt);
    expect(sw.r == VK_COMPONENT_SWIZZLE_IDENTITY && sw.g == VK_COMPONENT_SWIZZLE_IDENTITY &&
           sw.b == VK_COMPONENT_SWIZZLE_IDENTITY && sw.a == VK_COMPONENT_SWIZZLE_IDENTITY,
           "ETC2 swizzle stays identity");
    sw = swizzle_of(dxt1, astc_fmt);
    expect(sw.r == VK_COMPONENT_SWIZZLE_IDENTITY && sw.a == VK_COMPONENT_SWIZZLE_IDENTITY,
           "ASTC swizzle stays identity");
    /* 512 chain is 10 levels down to 1x1. Block formats stop at 4x4, which is 8. */
    expect(stored_mip_count(etc_fmt, 512, 512, 10) == 8, "ETC2 chain stops at 4x4");
    expect(stored_mip_count(astc_fmt, 512, 512, 10) == 8, "ASTC 4x4 chain stops at 4x4");
    expect(stored_mip_count(etc_fmt, 512, 512, 1) == 1, "single compressed level stays");
    expect(stored_mip_count(etc_fmt, 2, 2, 1) == 1, "sub-block base level is kept");
    expect(stored_mip_count(VK_FORMAT_R8G8B8A8_UNORM, 512, 512, 10) == 10, "RGBA8 keeps the 1x1 mip");
    expect(stored_mip_count(VK_FORMAT_ASTC_5x5_UNORM_BLOCK, 20, 20, 8) == 3, "ASTC 5x5 stops before a smaller mip");
    expect(stored_mip_count(etc_fmt, 32, 16, 16) == 3, "non-square chain stops before 4x2");

    uint8_t bytes[64];
    memset(bytes, 0x3C, sizeof bytes);
    expect_upload_bytes(a8, 4, 2, 4, bytes, "A8 upload width");
    expect_upload_bytes(l8, 4, 2, 4, bytes, "L8 upload width");
    expect_upload_bytes(al, 4, 2, 8, bytes, "A8L8 upload width");
    expect_upload_bytes(ati1, 4, 4, 8, bytes, "ATI1 upload width");
    expect_upload_bytes(ati2, 4, 4, 16, bytes, "ATI2 upload width");
    expect_upload_bytes(dxt1, 4, 4, 8, bytes, "DXT1 upload width");
    expect_upload_bytes(argb, 2, 1, 8, bytes, "BGRA upload width");

    VkImageUsageFlags sampled = color_usage(VK_FORMAT_R8G8B8A8_UNORM, 0, 0);
    expect(upload_one_mip(0, sampled) == 1, "sampled color upload is one mip");
    expect(upload_one_mip(1, color_usage(VK_FORMAT_D16_UNORM, 1, 0)) == 0, "depth upload stays whole image");
    expect(upload_one_mip(0, color_usage(VK_FORMAT_B8G8R8A8_UNORM, 0, 1)) == 0, "render target upload stays whole image");
    expect(upload_old_layout(0) == VK_IMAGE_LAYOUT_UNDEFINED, "first copy of a mip does not claim the chain");
    expect(upload_old_layout(1) == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, "a repeat upload preserves that mip");
    expect(upload_level_count(1) == 1u, "sampled barrier covers one mip");
    expect(upload_level_count(0) == VK_REMAINING_MIP_LEVELS, "attachment barrier covers the chain");
    expect(sampled_wants_linear(0, 0, 1) == 1, "sampled upload wants a linear image");
    expect(sampled_wants_linear(1, 0, 1) == 0, "depth stays optimal");
    expect(sampled_wants_linear(0, 1, 1) == 0, "a render target stays optimal");
    expect(sampled_wants_linear(0, 0, 4) == 0, "multisample stays optimal");
    expect(linear_extent_ok(12, 4096, 4096, 1, 12, 2048, 1024, 1) == 1, "full chain fits in linear");
    expect(linear_extent_ok(1, 4096, 4096, 1, 12, 2048, 1024, 1) == 0, "one linear mip cannot hold a chain");
    expect(linear_extent_ok(12, 1024, 1024, 1, 1, 2048, 1024, 1) == 0, "linear extent caps the image");
    expect(linear_extent_ok(4, 64, 64, 6, 4, 0, 0, 6) == 1, "zero extent is one texel");

    uint8_t dst[64];
    memset(dst, 0x11, sizeof dst);
    uint8_t src[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
    copy_linear_rows(dst, 16, 1, 1, src, 8, 2, 1, 4);
    expect(dst[20] == 1 && dst[27] == 8, "padded row lands at x");
    expect(dst[16] == 0x11 && dst[28] == 0x11, "neighbors of a padded row stay");
    copy_linear_rows(dst, 8, 0, 0, src, 4, 2, 1, 4);
    expect(dst[0] == 0x11, "a short source pitch writes nothing");

    uint8_t stage[16];
    memset(stage, 0x11, sizeof stage);
    VkBufferImageCopy region;
    memset(&region, 0x5A, sizeof region);
    expect(linear_row_stage(stage, &region, 256, VK_IMAGE_ASPECT_COLOR_BIT, 2, 1, 3, 9, 2, src, 4) == 1,
        "linear row stage accepts a tight row");
    expect(stage[0] == 1 && stage[7] == 8 && stage[8] == 0x11, "linear row is tight in staging");
    expect(region.bufferOffset == 256 && region.bufferRowLength == 0, "linear row offset stays tight");
    expect(region.imageSubresource.aspectMask == VK_IMAGE_ASPECT_COLOR_BIT, "linear row is color");
    expect(region.imageSubresource.mipLevel == 2 && region.imageSubresource.baseArrayLayer == 1,
        "linear row names its mip");
    expect(region.imageSubresource.layerCount == 1, "linear row is one layer");
    expect(region.imageOffset.x == 3 && region.imageOffset.y == 9 && region.imageOffset.z == 0,
        "linear row uses the image offset");
    expect(region.imageExtent.width == 2 && region.imageExtent.height == 1 && region.imageExtent.depth == 1,
        "linear row is one texel row");
    expect(linear_row_stage(NULL, &region, 0, VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 0, 0, 2, src, 4) == 0,
        "linear row rejects a missing destination");
    expect(linear_row_stage(stage, &region, 0, VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 0, 0, 0, src, 4) == 0,
        "linear row rejects a zero width");

    expect(paint_upload(0, 0, 0, 1024, 1024) == 1, "a 1024 upload is drawn");
    expect(paint_upload(0, 0, 0, 512, 512) == 0, "a 512 upload stays a copy");
    expect(paint_upload(0, 0, 0, 513, 1) == 1, "width past 512 is drawn");
    expect(paint_upload(0, 0, 0, 1, 513) == 1, "height past 512 is drawn");
    expect(paint_upload(1, 0, 0, 1024, 1024) == 0, "depth is not drawn");
    expect(paint_upload(0, 1, 0, 1024, 1024) == 0, "a render target is not a paint upload");
    expect(paint_upload(0, 0, 1, 1024, 1024) == 0, "compressed is not drawn");
    expect(paint_column_width() == 256u, "paint columns stay at the copy that already samples");
    expect(paint_batch_columns() == 64u, "one paint pass holds a 2048 mip");
    expect(paint_pass_rows(8, 8) == 8u, "a 2048 mip is one pass");
    expect(paint_pass_rows(4, 4) == 4u, "a 1024 mip is one pass");
    expect(paint_pass_rows(16, 16) == 4u, "a 4096 mip stops on a row boundary");
    expect(paint_pass_rows(80, 3) == 1u, "a row wider than the cap still draws");
    expect(paint_pass_rows(0, 4) == 0u, "no columns is not a pass");
    expect(paint_pass_rows(8, 0) == 0u, "no rows is not a pass");
    expect(copy_tile_edge() == 512u, "wide copies split at the mip that already lands");
    uint32_t lx, ly, tw, th;
    expect(copy_tile_box(1024, 1024, 512, 1, 1, &lx, &ly, &tw, &th) == 1, "1024 image has a second tile");
    expect(lx == 512 && ly == 512 && tw == 512 && th == 512, "second tile is the far 512 square");
    expect(copy_tile_box(1024, 600, 512, 0, 1, &lx, &ly, &tw, &th) == 1, "short image still has a second row");
    expect(lx == 0 && ly == 512 && tw == 512 && th == 88, "second row keeps the leftover height");
    expect(copy_tile_box(100, 80, 512, 0, 0, &lx, &ly, &tw, &th) == 1, "a small image is one tile");
    expect(lx == 0 && ly == 0 && tw == 100 && th == 80, "a small tile is the whole rect");
    expect(copy_tile_box(1024, 1024, 512, 2, 0, &lx, &ly, &tw, &th) == 0, "a third column is past 1024");
    expect(copy_tile_box(0, 1024, 512, 0, 0, &lx, &ly, &tw, &th) == 0, "a zero width is not a tile");

    uint8_t tile_src[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
    uint8_t tile_dst[8];
    memset(tile_dst, 0x11, sizeof tile_dst);
    expect(copy_tile_stage(tile_dst, tile_src, 4, 2, 2, 2, 2, 1) == 1, "tile stage accepts the far corner");
    expect(tile_dst[0] == 10 && tile_dst[1] == 11 && tile_dst[2] == 14 && tile_dst[3] == 15,
        "tile stage copies the far corner, not the origin");
    expect(tile_dst[4] == 0x11, "tile stage does not write past the tile");
    expect(copy_tile_stage(tile_dst, tile_src, 4, 3, 0, 2, 1, 1) == 0, "tile stage rejects a row that runs off the pitch");

    expect(copy_misalign_bytes(4096, 4) == 4u, "a 1024 RGBA row is copied unaligned");
    expect(copy_misalign_bytes(2048, 4) == 0u, "a 512 RGBA row keeps the aligned copy");
    expect(copy_misalign_bytes(4095, 4) == 0u, "an already unaligned row is left alone");
    expect(copy_misalign_bytes(8192, 16) == 16u, "a 16-byte texel keeps its own alignment");
    uint8_t packed[12];
    memset(packed, 0x5A, sizeof packed);
    uint8_t rows[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
    expect(copy_misalign_pack(packed, rows, 4, 2, 2, 4) == 1, "misaligned pack accepts two short rows");
    expect(packed[0] == 0 && packed[3] == 0 && packed[4] == 1 && packed[5] == 2, "pad precedes the first row");
    expect(packed[6] == 5 && packed[7] == 6 && packed[8] == 0x5A, "second row follows the first, tightly");
    expect(copy_misalign_pack(packed, rows, 2, 4, 1, 4) == 0, "misaligned pack rejects a short pitch");

    uint8_t flat[16] = {0};
    uint32_t samples = 9, nz = 9, mean = 9, var = 9;
    cpu_tex_sample(flat, 4, 4, 4, 1, &samples, &nz, &mean, &var);
    expect(samples == 16 && nz == 0 && mean == 0 && var == 0, "a flat image has no variance");
    uint8_t check[8] = { 0, 255, 0, 255, 255, 0, 255, 0 };
    cpu_tex_sample(check, 4, 2, 4, 1, &samples, &nz, &mean, &var);
    expect(samples == 8 && nz == 4 && mean == 127 && var > 0, "a checker has variance");
    cpu_tex_sample(check, 4, 2, 2, 1, &samples, &nz, &mean, &var);
    expect(samples == 0 && nz == 0 && var == 0, "a short pitch is not sampled");

    /* 4x2 rect, shift 1. Left 2x2 is 10, right 2x2 is 40. */
    {
        uint8_t big[4 * 2 * 4];
        uint8_t small[2 * 1 * 4];
        uint32_t ox, oy, ow, oh, col, row;
        memset(big, 0, sizeof big);
        for (row = 0; row < 2; ++row) {
            for (col = 0; col < 2; ++col)
                memset(big + ((size_t)row * 4u + col) * 4u, 10, 4);
            for (col = 2; col < 4; ++col)
                memset(big + ((size_t)row * 4u + col) * 4u, 40, 4);
        }
        expect(lod_drop_downsample(small, sizeof small, &ox, &oy, &ow, &oh,
                   big, 0, 0, 4, 2, 16, 4, 1, 2, 1) == 1,
            "a 4x2 base folds to the stored 2x1");
        expect(ox == 0 && oy == 0 && ow == 2 && oh == 1, "folded origin stays at the base");
        expect(small[0] == 10 && small[4] == 40, "each stored texel is its own 2x2 box");
        /* One texel at source (1, 0). The other three of that box are outside the rect
         * and must not pull the average toward zero. */
        {
            uint8_t glyph[4] = { 80, 40, 20, 255 };
            uint8_t one[4] = { 0, 0, 0, 0 };
            expect(lod_drop_downsample(one, sizeof one, &ox, &oy, &ow, &oh,
                       glyph, 1, 0, 1, 1, 4, 4, 1, 2, 1) == 1,
                "a one-texel glyph rect still maps");
            expect(ox == 0 && oy == 0 && ow == 1 && oh == 1, "the glyph lands in box 0");
            expect(one[0] == 80 && one[1] == 40 && one[2] == 20 && one[3] == 255,
                "a partial box averages only the texels the rect covers");
        }
        /* Subrect x=2..6 of an 8-wide row, shift 2, is dest pixel 1. */
        {
            uint8_t row[4 * 4];
            uint8_t pix[4] = { 0, 0, 0, 0 };
            memset(row, 77, sizeof row);
            expect(lod_drop_downsample(pix, sizeof pix, &ox, &oy, &ow, &oh,
                       row, 4, 0, 4, 1, 16, 4, 2, 2, 1) == 1,
                "a glyph past the first box maps to the next stored texel");
            expect(ox == 1 && oy == 0 && ow == 1 && oh == 1, "shift 2 puts x=4 in stored pixel 1");
            expect(pix[0] == 77 && pix[1] == 77 && pix[2] == 77 && pix[3] == 77,
                "that stored texel is the subrect, not a diluted neighbor");
        }
        expect(lod_drop_downsample(small, sizeof small, &ox, &oy, &ow, &oh,
                   big, 0, 0, 4, 2, 8, 4, 1, 2, 1) == 0,
            "a short source pitch is not folded");
        expect(lod_drop_downsample(small, 4, &ox, &oy, &ow, &oh,
                   big, 0, 0, 4, 2, 16, 4, 1, 2, 1) == 0,
            "a short destination is not folded");
    }
    {
        uint8_t zero[4 * 4] = {0};
        uint8_t ink[4 * 4];
        memset(ink, 0, sizeof ink);
        ink[0] = 9;
        {
            uint8_t l8src[4] = { 128, 0, 255, 1 };
            uint8_t l8dst[16];
            uint8_t a8src[2] = { 200, 10 };
            uint8_t a8dst[8];
            uint8_t alsrc[4] = { 40, 80, 90, 100 };
            uint8_t aldst[8];
            VkFormat expanded = VK_FORMAT_UNDEFINED;
            VkComponentMapping id = { 0, 0, 0, 0 };
            expect(luma_expand(2, l8dst, sizeof l8dst, l8src, 2, 2, 2) == 1, "L8 expands");
            expect(l8dst[0] == 128 && l8dst[1] == 128 && l8dst[2] == 128 && l8dst[3] == 255,
                "L8 128 is grey and opaque");
            expect(l8dst[4] == 0 && l8dst[5] == 0 && l8dst[6] == 0 && l8dst[7] == 255,
                "L8 0 is black and opaque");
            expect(l8dst[8] == 255 && l8dst[11] == 255, "L8 255 is white and opaque");
            expect(luma_expand(1, a8dst, sizeof a8dst, a8src, 2, 2, 1) == 1, "A8 expands");
            expect(a8dst[0] == 0 && a8dst[1] == 0 && a8dst[2] == 0 && a8dst[3] == 200,
                "A8 is black with the source alpha");
            expect(a8dst[4] == 0 && a8dst[7] == 10, "A8 second texel keeps its alpha");
            expect(luma_expand(3, aldst, sizeof aldst, alsrc, 4, 2, 1) == 1, "A8L8 expands");
            expect(aldst[0] == 40 && aldst[1] == 40 && aldst[2] == 40 && aldst[3] == 80,
                "A8L8 stores luminance in RGB and the second byte in alpha");
            expect(aldst[4] == 90 && aldst[7] == 100, "A8L8 second texel");
            expect(luma_expand(2, l8dst, 4, l8src, 4, 2, 2) == 0, "a short L8 destination is rejected");
            expect(luma_expand(4, l8dst, sizeof l8dst, l8src, 4, 2, 2) == 0, "an unknown luma kind is rejected");
            expect(luma_expand(2, l8dst, sizeof l8dst, l8src, 1, 2, 2) == 0, "a short L8 pitch is rejected");
            expect(luma_expand_kind(l8) == 2 && luma_expand_kind(a8) == 1 && luma_expand_kind(al) == 3,
                "luma kinds");
            expect(luma_expand_kind(ati1) == 0 && luma_expand_kind(dxt1) == 0 && luma_expand_kind(NULL) == 0,
                "block formats are not expanded");
            expect(luma_rgba_view(l8, NULL, &expanded, &id) == 1, "L8 view is RGBA");
            expect(expanded == VK_FORMAT_R8G8B8A8_UNORM, "L8 storage override is RGBA8");
            expect(id.r == VK_COMPONENT_SWIZZLE_IDENTITY && id.g == VK_COMPONENT_SWIZZLE_IDENTITY &&
                   id.b == VK_COMPONENT_SWIZZLE_IDENTITY && id.a == VK_COMPONENT_SWIZZLE_IDENTITY,
                "expanded L8 view stays identity");
            expect(luma_rgba_view(a8, NULL, &expanded, &id) == 1, "A8 view is RGBA");
            expect(luma_rgba_view(al, NULL, &expanded, &id) == 1, "A8L8 view is RGBA");
            expect(luma_rgba_view(l8, etc, &expanded, &id) == 0, "a native image is not expanded");
            expect(luma_rgba_view(ati1, NULL, &expanded, &id) == 0, "ATI1 stays on storage_format");
            expect(luma_rgba_view(dxt1, NULL, &expanded, &id) == 0, "DXT stays on storage_format");
            expect(storage_format(l8, NULL, &depth) == VK_FORMAT_R8_UNORM, "storage_format still reports L8 as R8");
            {
                /* Guest A4R4G4B4: 0xFF00 is opaque red, 0xFFFF is opaque white. */
                const d3d_format *argb4444 = d3d_format_find(26);
                uint8_t guest[4] = { 0x00, 0xFF, 0xFF, 0xFF };
                uint8_t rgba[8];
                void *owned = NULL;
                size_t size = 0;
                const uint8_t *rotated;
                expect(argb4444 != NULL, "A4R4G4B4 is a known format");
                rotated = d3d_format_convert(argb4444, guest, 2, 1, 4, &owned, &size, 0);
                expect(rotated != NULL && size == 4, "A4R4G4B4 convert stays two bytes a texel");
                expect(packed4444_expand(rgba, sizeof rgba, rotated, 4, 2, 1) == 1, "4444 expands");
                expect(rgba[0] == 255 && rgba[1] == 0 && rgba[2] == 0 && rgba[3] == 255,
                    "D3D opaque red stays red");
                expect(rgba[4] == 255 && rgba[5] == 255 && rgba[6] == 255 && rgba[7] == 255,
                    "D3D opaque white stays white");
                {
                    uint8_t bare[40 * 4];
                    uint8_t reala[40 * 4];
                    uint8_t mixed[40 * 4];
                    uint32_t i;
                    memset(bare, 0, sizeof bare);
                    memset(reala, 0, sizeof reala);
                    memset(mixed, 0, sizeof mixed);
                    for (i = 0; i < 40; ++i) {
                        bare[i * 4] = 200;
                        reala[i * 4] = 200;
                        reala[i * 4 + 3] = 128;
                        mixed[i * 4] = 200;
                        mixed[i * 4 + 3] = 128;
                    }
                    mixed[0] = 200; mixed[3] = 0;
                    expect(promote_4444_color_alpha(bare, 40) == 1, "zero-alpha ink becomes a font page");
                    expect(bare[3] == 255 && bare[4 * 39 + 3] == 255, "promoted font ink is opaque");
                    expect(bare[0] == 200, "promoted font color stays");
                    expect(promote_4444_color_alpha(reala, 40) == 0, "a page that already has alpha stays");
                    expect(reala[3] == 128, "real alpha is not rewritten");
                    expect(promote_4444_color_alpha(mixed, 40) == 0, "one bare texel does not promote the page");
                    expect(mixed[3] == 0, "the bare texel on a real page stays transparent");
                    expect(promote_4444_color_alpha(bare, 8) == 0, "a handful of texels is not a font page");
                }
                expect(packed4444_expand(rgba, 4, rotated, 4, 2, 1) == 0, "a short 4444 destination is rejected");
                expect(packed4444_expand(rgba, sizeof rgba, rotated, 2, 2, 1) == 0, "a short 4444 pitch is rejected");
                free(owned);
            }
            {
                float glyph[6 * 48];
                float kept[6 * 48];
                uint32_t v;
                memset(glyph, 0, sizeof glyph);
                memset(kept, 0, sizeof kept);
                for (v = 0; v < 6; ++v) {
                    glyph[v * 48 + 8] = 0.88f;
                    glyph[v * 48 + 9] = 0.87f;
                    glyph[v * 48 + 10] = 0.86f;
                    kept[v * 48 + 8] = 0.2f;
                    kept[v * 48 + 11] = 0.4f;
                }
                expect(font_alpha_lift(glyph, 6, 12, 2, 1) == 1, "a light zero-alpha glyph run is lifted");
                expect(glyph[11] == 1.f && glyph[5 * 48 + 11] == 1.f, "lifted glyph alpha is opaque");
                expect(glyph[8] == 0.88f, "lifted glyph color stays");
                expect(font_alpha_lift(glyph, 6, 12, 2, 0) == 0, "a run that is not texture modulate stays");
                expect(font_alpha_lift(kept, 6, 12, 2, 1) == 0, "a written glyph alpha stays");
                expect(kept[11] == 0.4f, "written glyph alpha is not rewritten");
                kept[11] = 0.f;
                kept[8] = kept[9] = kept[10] = 0.f;
                expect(font_alpha_lift(kept, 6, 12, 2, 1) == 0, "a black glyph vertex stays transparent");
                expect(font_alpha_lift(glyph, 1020, 12, 2, 1) == 0, "the full-screen fade is not a glyph run");
                expect(font_alpha_lift(glyph, 3, 12, 2, 1) == 0, "a triangle is not a glyph run");
            }
            {
                uint8_t page[16 * 16 * 4];
                rgba_page_info info;
                memset(page, 0, sizeof page);
                page[(3 * 16 + 0) * 4 + 0] = 10;
                page[(3 * 16 + 0) * 4 + 1] = 20;
                page[(3 * 16 + 0) * 4 + 2] = 30;
                page[(3 * 16 + 0) * 4 + 3] = 200;
                page[(1 * 16 + 1) * 4 + 0] = 255;
                page[(0 * 16 + 15) * 4 + 3] = 7;
                expect(rgba_page_sample(page, 16, 16, 16 * 4, 0.f, 0.1875f, &info) == 1,
                    "a decoded page samples the font cell");
                expect(info.at[0] == 10 && info.at[1] == 20 && info.at[2] == 30 && info.at[3] == 200,
                    "the menu-row texel keeps its alpha byte");
                expect(info.row_a[3] == 200 && info.row_c[3] == (10u | 20u | 30u),
                    "cell row 3 reports color and alpha");
                expect(info.row_a[1] == 0 && info.row_c[1] == 255,
                    "a color-only cell row does not invent alpha");
                expect(rgba_page_sample(page, 16, 16, 16 * 4, -0.01f, 0.f, &info) == 1,
                    "a negative font inset wraps");
                expect(info.at[3] == 7, "the wrapped texel is the last column");
                expect(rgba_page_sample(page, 16, 16, 8, 0.f, 0.f, &info) == 0, "a short page pitch is rejected");
                expect(rgba_page_sample(NULL, 16, 16, 64, 0.f, 0.f, &info) == 0, "a missing page is rejected");
            }
            {
                const d3d_format *dxt = d3d_format_find(FOURCC('D', 'X', 'T', '5'));
                uint8_t block[16];
                uint64_t bits = 0;
                rgba_page_info info;
                int i;
                memset(block, 0, sizeof block);
                block[0] = 255;
                block[1] = 0;
                block[8] = 0x00;
                block[9] = 0xF8;
                expect(dxt != NULL, "DXT5 is a known format");
                expect(font_dxt_sample(dxt, block, 4, 4, 16, 0.f, 0.f, &info) == 1,
                    "a DXT5 page decodes through the upload convert");
                expect(info.at[0] == 255 && info.at[1] == 0 && info.at[2] == 0 && info.at[3] == 255,
                    "DXT5 alpha is byte 3 and the color block is red");
                expect(info.a_ink == 16 && info.rgb_ink == 16 && info.mean_a == 255,
                    "an opaque DXT5 block counts as alpha ink");
                block[0] = 0;
                block[1] = 255;
                block[8] = 0xFF;
                block[9] = 0xFF;
                expect(font_dxt_sample(dxt, block, 4, 4, 16, 0.5f, 0.5f, &info) == 1,
                    "a transparent DXT5 color block still decodes");
                expect(info.at[0] == 255 && info.at[1] == 255 && info.at[2] == 255 && info.at[3] == 0,
                    "DXT5 color with alpha 0 stays transparent");
                expect(info.rgb_ink == 16 && info.a_ink == 0 && info.mean_a == 0,
                    "color ink without alpha is reported separately");
                memset(block, 0, sizeof block);
                block[0] = 255;
                block[1] = 0;
                block[8] = 0x00;
                block[9] = 0xF8;
                for (i = 1; i < 16; ++i) bits |= 1ull << (3 * i);
                for (i = 0; i < 6; ++i) block[2 + i] = (uint8_t)((bits >> (8 * i)) & 255);
                expect(font_dxt_sample(dxt, block, 4, 4, 16, 0.f, 0.f, &info) == 1,
                    "one opaque DXT5 texel decodes");
                expect(info.at[3] == 255 && info.a_ink == 1 && info.mean_a == 255u / 16u,
                    "only the indexed alpha texel is opaque");
                expect(font_dxt_sample(dxt, block, 4, 4, 16, 0.9f, 0.9f, &info) == 1,
                    "a later DXT5 texel is addressable");
                expect(info.at[3] == 0, "an index-1 alpha texel is transparent");
                expect(font_dxt_sample(NULL, block, 4, 4, 16, 0.f, 0.f, &info) == 0,
                    "a DXT sample without a format is rejected");
            }
            {
                uint8_t page[16 * 16 * 4];
                uint32_t ink = 0, white = 0, near = 9;
                uint8_t fold[4] = {1, 1, 1, 1};
                int x, y;
                memset(page, 0, sizeof page);
                expect(font_span_ink(NULL, 16, 16, 64, 0.5f, 0.5f, 3, &ink, &white, fold, &near) == 0,
                    "a missing page has no span");
                expect(ink == 0 && white == 0 && near == 0 && fold[3] == 0, "a rejected span clears its counts");
                for (y = 8; y < 16; ++y)
                    for (x = 8; x < 16; ++x)
                        page[((size_t)y * 16u + (size_t)x) * 4u + 0] =
                        page[((size_t)y * 16u + (size_t)x) * 4u + 1] =
                        page[((size_t)y * 16u + (size_t)x) * 4u + 2] =
                        page[((size_t)y * 16u + (size_t)x) * 4u + 3] = 255;
                expect(font_span_ink(page, 16, 16, 64, 8.5f / 16.f, 8.5f / 16.f, 3,
                    &ink, &white, fold, &near) == 1, "a solid fold cell is sampled");
                expect(ink == 16 && white == 16, "the 8x8 window covers half of the white cell");
                expect(fold[0] == 255 && fold[1] == 255 && fold[2] == 255 && fold[3] == 255,
                    "a full 8x8 box stays opaque white");
                expect(near == 1, "only the filled fold cell has alpha");
                memset(page, 0, sizeof page);
                page[(8 * 16 + 8) * 4 + 0] = page[(8 * 16 + 8) * 4 + 1] =
                    page[(8 * 16 + 8) * 4 + 2] = page[(8 * 16 + 8) * 4 + 3] = 255;
                expect(font_span_ink(page, 16, 16, 64, 8.5f / 16.f, 8.5f / 16.f, 3,
                    &ink, &white, fold, &near) == 1, "one texel in an 8x8 box is sampled");
                expect(ink == 1 && white == 1, "the window sees the single white texel");
                expect(fold[3] == (uint8_t)((255u + 32u) / 64u), "one texel averages down across the fold");
                expect(near == 0, "a dim fold is not ink");
            }
            expect(position_t_near_z(0.f, 0.f) == 1.0e-5f, "zero rhw font depth leaves the near boundary");
            expect(position_t_near_z(0.f, 1.f) == 0.f, "a written rhw keeps z at 0");
            expect(position_t_near_z(1.0e-5f, 1.f) == 1.0e-5f, "a written UI depth stays");
            expect(position_t_near_z(0.5f, 0.f) == 0.5f, "a written z stays when rhw is 0");
        }
        expect(lod_drop_keep_fold(1, 0, 0, 2, 2, 2, 2, zero, 8, 4) == 1,
            "an empty full level 0 does not erase the fold");
        expect(lod_drop_keep_fold(1, 0, 0, 2, 2, 2, 2, ink, 8, 4) == 0,
            "a contentful 256 still replaces the fold");
        expect(lod_drop_keep_fold(0, 0, 0, 2, 2, 2, 2, zero, 8, 4) == 0,
            "an empty upload of an unfolded image is stored");
        expect(lod_drop_keep_fold(1, 1, 0, 2, 2, 2, 2, zero, 8, 4) == 0,
            "a partial rect of the folded image is stored");
        expect(lod_drop_keep_fold(1, 0, 0, 1, 2, 2, 2, zero, 8, 4) == 0,
            "a smaller rect than the image is stored");
        expect(font_alpha_from_vertex(1, 4, 1, 4, 1, 66) == 1,
            "a blended DXT5 glyph run takes vertex alpha");
        expect(font_alpha_from_vertex(1, 4, 1, 4, 1, 6) == 1,
            "a single glyph quad takes vertex alpha");
        expect(font_alpha_from_vertex(1, 4, 1, 4, 1, 1020) == 0,
            "the full-screen fade does not take vertex alpha");
        expect(font_alpha_from_vertex(1, 4, 1, 4, 1, 3) == 0,
            "a triangle is not a glyph run");
        expect(font_alpha_from_vertex(1, 4, 1, 3, 1, 66) == 0,
            "SELECTARG2 is already vertex alpha");
        expect(font_alpha_from_vertex(0, 4, 1, 4, 1, 66) == 0,
            "a world draw does not take the font alpha path");
        expect(font_alpha_from_vertex(1, 4, 0, 4, 1, 66) == 0,
            "an opaque draw does not take the font alpha path");
        expect(font_alpha_from_vertex(1, 4, 1, 4, 0, 66) == 0,
            "a non-DXT5 page does not take the font alpha path");
    }

    if (failed) return 1;
    puts("PASS vk storage: A8/L8/ATI byte size, BGRA not double-swizzled, ETC2/ASTC without color attachment");
    return 0;
}
