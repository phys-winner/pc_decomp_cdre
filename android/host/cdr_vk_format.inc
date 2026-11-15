/* Vulkan storage for a d3d_format. Included by cdr_vk.c. The host test
 * compiles this same text against d3d_format_find. */
static VkFormat native_format(const d3d_native_format *n)
{
    uint32_t c = n->fourcc;
    if (c == FOURCC('H', '5', 'E', '1')) return VK_FORMAT_ETC2_R8G8B8_UNORM_BLOCK;
    if (c == FOURCC('H', '5', 'E', '2')) return VK_FORMAT_ETC2_R8G8B8A8_UNORM_BLOCK;
    if (c == FOURCC('H', '5', 'A', '4')) return VK_FORMAT_ASTC_4x4_UNORM_BLOCK;
    if (c == FOURCC('H', '5', 'A', '5')) return VK_FORMAT_ASTC_5x5_UNORM_BLOCK;
    if (c == FOURCC('H', '5', 'A', '6')) return VK_FORMAT_ASTC_6x6_UNORM_BLOCK;
    return VK_FORMAT_R8G8B8A8_UNORM;
}

static VkFormat bc_format(const d3d_format *f)
{
    if (!f) return VK_FORMAT_UNDEFINED;
    switch (f->conv) {
    case CONV_DXT1: return VK_FORMAT_BC1_RGBA_UNORM_BLOCK;
    case CONV_DXT3: return VK_FORMAT_BC2_UNORM_BLOCK;
    case CONV_DXT5: return VK_FORMAT_BC3_UNORM_BLOCK;
    default: return VK_FORMAT_UNDEFINED;
    }
}

static VkFormat storage_format(const d3d_format *f, const d3d_native_format *n, int *depth)
{
    *depth = 0;
    if (n) return native_format(n);
    if (!f) return VK_FORMAT_R8G8B8A8_UNORM;
    if (f->depth) {
        *depth = 1;
        if (f->d3d == 80 || f->d3d == 70) return VK_FORMAT_D16_UNORM;
        if (f->d3d == 71 || f->d3d == 82) return VK_FORMAT_D32_SFLOAT;
        return VK_FORMAT_D24_UNORM_S8_UINT;
    }
    if (f->conv == CONV_NONE && (f->d3d == 21 || f->d3d == 22 || f->d3d == 35)) return VK_FORMAT_B8G8R8A8_UNORM;
    if (f->d3d == 23) return VK_FORMAT_R5G6B5_UNORM_PACK16;
    if (f->d3d == 113) return VK_FORMAT_R16G16B16A16_SFLOAT;
    if (f->d3d == 111) return VK_FORMAT_R16_SFLOAT;
    if (f->d3d == 114 || f->d3d == 81) return VK_FORMAT_R32_SFLOAT;
    if (f->d3d == 116) return VK_FORMAT_R32G32B32A32_SFLOAT;
    /* A8 / L8 / ATI1 upload one byte; A8L8 / ATI2 upload two. RGBA8 would read
     * those rows as 4-byte texels and the font or mask comes out black. */
    if (f->d3d == 28 || f->d3d == 50 || f->conv == CONV_ATI1) return VK_FORMAT_R8_UNORM;
    if (f->d3d == 51 || f->conv == CONV_ATI2) return VK_FORMAT_R8G8_UNORM;
    return VK_FORMAT_R8G8B8A8_UNORM;
}

/* GL_RED..GL_ALPHA are 0x1903..0x1906; GL_ZERO is 0 and GL_ONE is 1. */
static VkComponentSwizzle swizzle_channel(GLint g)
{
    switch (g) {
    case 0x1903: return VK_COMPONENT_SWIZZLE_R;
    case 0x1904: return VK_COMPONENT_SWIZZLE_G;
    case 0x1905: return VK_COMPONENT_SWIZZLE_B;
    case 0x1906: return VK_COMPONENT_SWIZZLE_A;
    case 0: return VK_COMPONENT_SWIZZLE_ZERO;
    case 1: return VK_COMPONENT_SWIZZLE_ONE;
    default: return VK_COMPONENT_SWIZZLE_IDENTITY;
    }
}

/* BC / ETC2 / ASTC. They cannot be color attachments. */
static int block_compressed(VkFormat format)
{
    return format >= 131 && format <= 184;
}

static VkComponentMapping swizzle_of(const d3d_format *f, VkFormat vk)
{
    VkComponentMapping m = {
        VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY,
        VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY,
    };
    /* B8G8R8A8 already presents guest BGRA as RGBA. The GLES {B,G,R,A} swizzle
     * on top of that swaps twice. Depth views must stay identity or the view
     * create is rejected. Block formats require identity too: an explicit
     * R,G,B,A swizzle is rejected or samples black. */
    int bgra = vk == VK_FORMAT_B8G8R8A8_UNORM || vk == VK_FORMAT_B8G8R8A8_SRGB;
    if (!f || f->depth || bgra || block_compressed(vk)) {
        if (f && f->d3d == 22) m.a = VK_COMPONENT_SWIZZLE_ONE;
        return m;
    }
    m.r = swizzle_channel(f->swizzle[0]);
    m.g = swizzle_channel(f->swizzle[1]);
    m.b = swizzle_channel(f->swizzle[2]);
    m.a = swizzle_channel(f->swizzle[3]);
    /* {R,G,B,A} is identity. Turnip samples an explicit R,G,B,A swizzle as
     * black on the same formats where identity reads the texels. */
    if (m.r == VK_COMPONENT_SWIZZLE_R && m.g == VK_COMPONENT_SWIZZLE_G &&
        m.b == VK_COMPONENT_SWIZZLE_B && m.a == VK_COMPONENT_SWIZZLE_A) {
        m.r = m.g = m.b = m.a = VK_COMPONENT_SWIZZLE_IDENTITY;
    }
    return m;
}

static uint32_t texel_bytes(VkFormat format)
{
    switch (format) {
    case VK_FORMAT_R8_UNORM:
    case VK_FORMAT_R8_SNORM:
        return 1;
    case VK_FORMAT_R8G8_UNORM:
    case VK_FORMAT_R8G8_SNORM:
    case VK_FORMAT_R5G6B5_UNORM_PACK16:
    case VK_FORMAT_R16_SFLOAT:
    case VK_FORMAT_D16_UNORM:
        return 2;
    case VK_FORMAT_R16G16B16A16_SFLOAT:
    case VK_FORMAT_R32G32_SFLOAT:
        return 8;
    case VK_FORMAT_R32G32B32A32_SFLOAT:
        return 16;
    default:
        return 4;
    }
}

/* attachment is a real color target. A sampled upload matches the identity LUT:
 * SAMPLED|TRANSFER_DST only. COLOR_ATTACHMENT makes Turnip store a color
 * surface, and TRANSFER_SRC on that same copy samples as zero. Block formats
 * keep TRANSFER_SRC so a compressed blit stays legal. Depth is unchanged. */
static VkImageUsageFlags color_usage(VkFormat format, int depth, int attachment)
{
    if (depth)
        return VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT |
               VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    VkImageUsageFlags usage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    if (block_compressed(format) || attachment) usage |= VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
    if (attachment && !block_compressed(format)) usage |= VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    return usage;
}

/* UBWC on a 1024 mip makes a buffer copy sample as black. A storage image is
 * created without that compression. Render targets and depth stay as they are. */
static VkImageUsageFlags sampled_storage_usage(VkImageUsageFlags usage, int storage_ok)
{
    if (!storage_ok) return usage;
    if (usage & (VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT))
        return usage;
    return usage | VK_IMAGE_USAGE_STORAGE_BIT;
}

/* BC and ETC2/EAC are 4x4. ASTC footprints follow the VkFormat order. */
static void block_extent(VkFormat format, uint32_t *bw, uint32_t *bh)
{
    *bw = 1;
    *bh = 1;
    if (format >= VK_FORMAT_BC1_RGB_UNORM_BLOCK && format <= VK_FORMAT_EAC_R11G11_SNORM_BLOCK) {
        *bw = 4;
        *bh = 4;
        return;
    }
    if (format < VK_FORMAT_ASTC_4x4_UNORM_BLOCK || format > VK_FORMAT_ASTC_12x12_SRGB_BLOCK) return;
    static const uint8_t wh[] = {
        4, 4, 5, 4, 5, 5, 6, 5, 6, 6, 8, 5, 8, 6, 8, 8, 10, 5, 10, 6, 10, 8, 10, 10, 12, 10, 12, 12,
    };
    uint32_t i = (uint32_t)(format - VK_FORMAT_ASTC_4x4_UNORM_BLOCK) / 2u;
    if (i < 14u) {
        *bw = wh[i * 2u];
        *bh = wh[i * 2u + 1u];
    }
}

static int compressed_copy_rows(VkFormat format, size_t cap, uint32_t *height, size_t left, size_t *size)
{
    *size = left;
    if (left <= cap) return 1;
    uint32_t block_w, block_h;
    block_extent(format, &block_w, &block_h);
    size_t rows = ((size_t)*height + block_h - 1u) / block_h;
    if (!rows || left % rows) return 0;
    size_t row_bytes = left / rows;
    size_t copy_rows = cap / row_bytes;
    if (!copy_rows) return 0;
    *height = (uint32_t)copy_rows * block_h;
    *size = copy_rows * row_bytes;
    return 1;
}

/* A mip smaller than the block is legal at the image edge, and Turnip's copy
 * of that mip is recorded into the same command buffer as mip 0. Dropping the
 * tail keeps mip 0. The base level is kept even when it is itself smaller. */
static uint32_t stored_mip_count(VkFormat format, uint32_t w, uint32_t h, uint32_t levels)
{
    if (!levels) levels = 1;
    if (levels > 16u) levels = 16u;
    if (!block_compressed(format)) return levels;
    uint32_t bw, bh;
    block_extent(format, &bw, &bh);
    uint32_t n = 0, mw = w ? w : 1, mh = h ? h : 1;
    for (uint32_t i = 0; i < levels; ++i) {
        if (mw < bw || mh < bh) break;
        ++n;
        if (mw > 1u) mw >>= 1;
        if (mh > 1u) mh >>= 1;
    }
    return n ? n : 1u;
}

/* bufferRowLength is in texels. 0 means tightly packed. */
static uint32_t row_length(VkFormat format, uint32_t w, uint32_t pitch, int compressed)
{
    if (compressed || !pitch) return 0;
    uint32_t bpp = texel_bytes(format);
    if (!bpp || pitch == w * bpp || pitch < bpp) return 0;
    return pitch / bpp;
}

/* Sampled color images are one mip per copy. A whole-chain barrier around the
 * mip 0 copy makes Turnip sample that base level as black. Depth and real
 * color attachments still move every level together. A painted upload also
 * has COLOR_ATTACHMENT, so this returns 0; the caller ORs the paint flag. */
static int upload_one_mip(int depth, VkImageUsageFlags usage)
{
    return !depth && (usage & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) == 0;
}

static VkImageLayout upload_old_layout(int sub_read)
{
    return sub_read ? VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL : VK_IMAGE_LAYOUT_UNDEFINED;
}

static uint32_t upload_level_count(int one_mip)
{
    return one_mip ? 1u : VK_REMAINING_MIP_LEVELS;
}

/* Optimal tiling on Turnip samples mip 0 of a multi-level image as black.
 * A sampled upload that is not a render target wants a linear image. */
static int sampled_wants_linear(int depth, int attachment, uint32_t samples)
{
    return !depth && !attachment && samples <= 1;
}

/* The linear limit comes from vkGetPhysicalDeviceImageFormatProperties.
 * A chain past that limit is not a linear image. Zero extent means one texel. */
static int linear_extent_ok(uint32_t max_mips, uint32_t max_w, uint32_t max_h, uint32_t max_layers,
    uint32_t levels, uint32_t w, uint32_t h, uint32_t layers)
{
    if (!w) w = 1;
    if (!h) h = 1;
    if (!levels) levels = 1;
    if (!layers) layers = 1;
    return max_mips >= levels && max_w >= w && max_h >= h && max_layers >= layers;
}

/* Turnip's buffer copy writes tightly packed rows. The sampler reads rowPitch
 * from the image layout, so mip 0 becomes one flat color. Place each row. */
static void copy_linear_rows(uint8_t *dst, size_t dst_pitch, uint32_t x, uint32_t y,
    const uint8_t *src, uint32_t src_pitch, uint32_t w, uint32_t h, uint32_t bpp)
{
    if (!dst || !src || !w || !h || !bpp || !dst_pitch || !src_pitch) return;
    size_t row_bytes = (size_t)w * bpp;
    size_t x_off = (size_t)x * bpp;
    if (src_pitch < row_bytes) return;
    for (uint32_t row = 0; row < h; ++row)
        memcpy(dst + (size_t)(y + row) * dst_pitch + x_off, src + (size_t)row * src_pitch, row_bytes);
}

/* A height>1 copy of a device-local linear mip 0 samples as one color.
 * One region of height 1 makes the driver address that row itself.
 * Staging holds the row tightly packed, so bufferRowLength stays 0. */
static int linear_row_stage(uint8_t *dst, VkBufferImageCopy *region, VkDeviceSize buffer_off,
    VkImageAspectFlags aspect, uint32_t level, uint32_t face,
    uint32_t x, uint32_t y, uint32_t w, const uint8_t *src_row, uint32_t bpp)
{
    if (!dst || !region || !src_row || !w || !bpp) return 0;
    size_t row_bytes = (size_t)w * bpp;
    memcpy(dst, src_row, row_bytes);
    memset(region, 0, sizeof *region);
    region->bufferOffset = buffer_off;
    region->imageSubresource.aspectMask = aspect;
    region->imageSubresource.mipLevel = level;
    region->imageSubresource.baseArrayLayer = face;
    region->imageSubresource.layerCount = 1;
    region->imageOffset.x = (int32_t)x;
    region->imageOffset.y = (int32_t)y;
    region->imageExtent.width = w;
    region->imageExtent.height = 1;
    region->imageExtent.depth = 1;
    return 1;
}

/* The aligned 2D copy drops a row of 4096 bytes or more. Four bytes, or one
 * texel if that is larger, makes Turnip take the row loop it uses for CTS. */
static uint32_t copy_misalign_bytes(uint32_t row_bytes, uint32_t bpp)
{
    if (!row_bytes || !bpp || row_bytes < 4096u || (row_bytes & 63u)) return 0;
    uint32_t pad = bpp < 4u ? 4u : bpp;
    if ((pad & 63u) == 0) return 0;
    return pad;
}

static int copy_misalign_pack(uint8_t *dst, const uint8_t *src, uint32_t src_pitch,
    uint32_t row_bytes, uint32_t rows, uint32_t pad)
{
    if (!dst || !src || !row_bytes || !rows || !pad || src_pitch < row_bytes) return 0;
    memset(dst, 0, pad);
    for (uint32_t i = 0; i < rows; ++i)
        memcpy(dst + pad + (size_t)i * row_bytes, src + (size_t)i * src_pitch, row_bytes);
    return 1;
}

/* A buffer copy whose width is 1024 or more samples as black on this Turnip.
 * The 512-wide mip of the same image does not. Tiles stay at that size. */
static uint32_t copy_tile_edge(void)
{
    return 512u;
}

/* A buffer or image copy of a mip wider or taller than 512 samples as black.
 * A clear of that same mip as a color attachment is visible, so the upload is
 * drawn. Depth, real render targets, and compressed images stay on the copy. */
static int paint_upload(int depth, int attachment, int compressed, uint32_t w, uint32_t h)
{
    if (depth || attachment || compressed) return 0;
    return w > copy_tile_edge() || h > copy_tile_edge();
}

/* Box-filter the source rect down by 1<<shift. `src` is the rect, not the
 * whole mip: texel (x, y) is src[0]. Dest origin is (x>>shift, y>>shift).
 * A box that the rect only partly covers averages the covered texels only. */
static int lod_drop_downsample(uint8_t *dst, uint32_t dst_bytes,
    uint32_t *out_x, uint32_t *out_y, uint32_t *out_w, uint32_t *out_h,
    const uint8_t *src, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    uint32_t src_pitch, uint32_t bpp, uint32_t shift, uint32_t image_w, uint32_t image_h)
{
    uint32_t factor, x1, y1, dx0, dy0, dx1, dy1, dw, dh, dx, dy;
    if (!dst || !out_x || !out_y || !out_w || !out_h || !src) return 0;
    if (!w || !h || !bpp || bpp > 16u || !shift || shift > 8u || !image_w || !image_h) return 0;
    if (src_pitch < w * bpp) return 0;
    if (w > (0xffffffffu >> shift) || h > (0xffffffffu >> shift)) return 0;
    factor = 1u << shift;
    x1 = x + w;
    y1 = y + h;
    if (x1 < x || y1 < y) return 0;
    dx0 = x >> shift;
    dy0 = y >> shift;
    dx1 = ((x1 - 1u) >> shift) + 1u;
    dy1 = ((y1 - 1u) >> shift) + 1u;
    if (dx0 >= image_w || dy0 >= image_h) return 0;
    if (dx1 > image_w) dx1 = image_w;
    if (dy1 > image_h) dy1 = image_h;
    if (dx1 <= dx0 || dy1 <= dy0) return 0;
    dw = dx1 - dx0;
    dh = dy1 - dy0;
    if (dw > 4096u || dh > 4096u) return 0;
    if ((uint64_t)dw * dh * bpp > dst_bytes) return 0;
    for (dy = dy0; dy < dy1; ++dy) {
        for (dx = dx0; dx < dx1; ++dx) {
            uint32_t sx0 = dx << shift, sy0 = dy << shift;
            uint32_t sx1 = sx0 + factor, sy1 = sy0 + factor;
            uint32_t sx, sy, count = 0, b;
            uint32_t acc[16];
            uint8_t *out;
            if (sx0 < x) sx0 = x;
            if (sy0 < y) sy0 = y;
            if (sx1 > x1) sx1 = x1;
            if (sy1 > y1) sy1 = y1;
            for (b = 0; b < bpp; ++b) acc[b] = 0;
            for (sy = sy0; sy < sy1; ++sy) {
                const uint8_t *row = src + (size_t)(sy - y) * src_pitch + (size_t)(sx0 - x) * bpp;
                for (sx = sx0; sx < sx1; ++sx, row += bpp) {
                    for (b = 0; b < bpp; ++b) acc[b] += row[b];
                    ++count;
                }
            }
            out = dst + ((size_t)(dy - dy0) * dw + (dx - dx0)) * bpp;
            if (!count) {
                for (b = 0; b < bpp; ++b) out[b] = 0;
                continue;
            }
            for (b = 0; b < bpp; ++b) out[b] = (uint8_t)((acc[b] + count / 2u) / count);
        }
    }
    *out_x = dx0;
    *out_y = dy0;
    *out_w = dw;
    *out_h = dh;
    return 1;
}

/* Turnip samples an explicit swizzle as black. L8 / A8 / A8L8 need one,
 * so the upload stores the swizzle result as plain RGBA and the view stays
 * identity. 1 = A8, 2 = L8, 3 = A8L8. */
static int luma_expand_kind(const d3d_format *f)
{
    if (!f) return 0;
    if (f->d3d == 28) return 1;
    if (f->d3d == 50) return 2;
    if (f->d3d == 51) return 3;
    return 0;
}

static int luma_expand(int kind, uint8_t *dst, uint32_t dst_bytes,
    const uint8_t *src, uint32_t pitch, uint32_t w, uint32_t h)
{
    uint32_t y, x;
    if (kind < 1 || kind > 3 || !dst || !src || !w || !h) return 0;
    if ((uint64_t)w * h * 4u > dst_bytes) return 0;
    if (kind == 3) {
        if (pitch < w * 2u) return 0;
    } else if (pitch < w) return 0;
    for (y = 0; y < h; ++y) {
        const uint8_t *row = src + (size_t)y * pitch;
        uint8_t *out = dst + (size_t)y * w * 4u;
        for (x = 0; x < w; ++x) {
            if (kind == 1) {
                out[0] = out[1] = out[2] = 0;
                out[3] = row[x];
            } else if (kind == 2) {
                out[0] = out[1] = out[2] = row[x];
                out[3] = 255;
            } else {
                uint8_t l = row[x * 2u];
                uint8_t a = row[x * 2u + 1u];
                out[0] = out[1] = out[2] = l;
                out[3] = a;
            }
            out += 4;
        }
    }
    return 1;
}

/* d3d_format_convert already rotated A4R4G4B4 into R4G4B4A4: R in bits
 * 15:12, G in 11:8, B in 7:4, A in 3:0. The image stays RGBA8. Uploading the
 * packed shorts as four-byte texels makes the sampler reject the rows. */
static int packed4444_expand(uint8_t *dst, uint32_t dst_bytes,
    const uint8_t *src, uint32_t pitch, uint32_t w, uint32_t h)
{
    uint32_t y, x;
    if (!dst || !src || !w || !h) return 0;
    if ((uint64_t)w * h * 4u > dst_bytes) return 0;
    if (pitch < w * 2u) return 0;
    for (y = 0; y < h; ++y) {
        const uint8_t *row = src + (size_t)y * pitch;
        uint8_t *out = dst + (size_t)y * w * 4u;
        for (x = 0; x < w; ++x) {
            uint16_t p;
            uint32_t r, g, b, a;
            memcpy(&p, row + (size_t)x * 2u, 2);
            r = (p >> 12) & 15u;
            g = (p >> 8) & 15u;
            b = (p >> 4) & 15u;
            a = p & 15u;
            out[0] = (uint8_t)(r * 17u);
            out[1] = (uint8_t)(g * 17u);
            out[2] = (uint8_t)(b * 17u);
            out[3] = (uint8_t)(a * 17u);
            out += 4;
        }
    }
    return 1;
}

/* The 0x8000 text pass modulates by texture alpha. A font page whose ink
 * lives in RGB and whose alpha nibble is 0 never blends in. A page that
 * already carries alpha is left alone. Ink under 32 texels is not a page. */
static int promote_4444_color_alpha(uint8_t *rgba, uint32_t count)
{
    uint32_t i, ink = 0, bare = 0;
    if (!rgba || count < 32u) return 0;
    for (i = 0; i < count; ++i) {
        uint8_t *p = rgba + (size_t)i * 4u;
        int color = p[0] | p[1] | p[2];
        if (!color && !p[3]) continue;
        ++ink;
        if (color && p[3] == 0) ++bare;
    }
    if (ink < 32u || bare * 4u < ink * 3u) return 0;
    for (i = 0; i < count; ++i) {
        uint8_t *p = rgba + (size_t)i * 4u;
        if ((p[0] | p[1] | p[2]) && p[3] == 0) p[3] = 255;
    }
    return 1;
}

/* Menu and HUD strings are DXT5 cells. Coverage lives in the texture.
 * The draw stores a light RGB and alpha 0, then MODULATE multiplies the
 * texture alpha away. A black vertex stays black. A written alpha stays.
 * The 1020-vert fade is not a glyph run. */
static int font_alpha_lift(float *packed, uint32_t nvert, uint32_t nattr, int color_attr, int modulate_tex)
{
    uint32_t vi, stride;
    int lifted = 0;
    if (!modulate_tex || !packed || color_attr < 0 || nvert < 6u || (nvert % 6u) != 0u || nvert == 1020u)
        return 0;
    if (nattr > 16u) return 0;
    stride = nattr * 4u;
    if (!stride) return 0;
    for (vi = 0; vi < nvert; ++vi) {
        float *c = packed + (size_t)vi * stride + (uint32_t)color_attr * 4u;
        if (c[3] != 0.f) continue;
        if (c[0] <= 0.02f && c[1] <= 0.02f && c[2] <= 0.02f) continue;
        c[3] = 1.f;
        lifted = 1;
    }
    return lifted;
}

/* Wrap one coordinate into [0, 1). The font inset is -0.5/128. */
static float font_wrap01(float t)
{
    if (t >= 0.f && t < 1.f) return t;
    t = t - (float)(int)t;
    if (t < 0.f) t += 1.f;
    if (t >= 1.f) t = 0.f;
    return t;
}

/* Decoded RGBA page. `at` is the texel at (u, v). Row slots are the 16 font
 * cells: max color (R|G|B) and max alpha in that band. */
typedef struct rgba_page_info {
    uint8_t at[4];
    uint32_t rgb_ink, a_ink, mean_a;
    uint32_t row_c[16], row_a[16];
} rgba_page_info;

static int rgba_page_sample(const uint8_t *px, uint32_t w, uint32_t h, uint32_t pitch,
    float u, float v, rgba_page_info *out)
{
    uint32_t x, y;
    uint64_t asum = 0;
    float fu, fv;
    if (!out) return 0;
    memset(out, 0, sizeof *out);
    if (!px || !w || !h || pitch < w * 4u) return 0;
    if (w > 2048u || h > 2048u) return 0;
    fu = font_wrap01(u);
    fv = font_wrap01(v);
    x = (uint32_t)(fu * (float)w);
    y = (uint32_t)(fv * (float)h);
    if (x >= w) x = w - 1u;
    if (y >= h) y = h - 1u;
    memcpy(out->at, px + (size_t)y * pitch + (size_t)x * 4u, 4);
    for (y = 0; y < h; ++y) {
        uint32_t band = (y * 16u) / h;
        const uint8_t *row = px + (size_t)y * pitch;
        if (band > 15u) band = 15u;
        for (x = 0; x < w; ++x) {
            const uint8_t *p = row + (size_t)x * 4u;
            uint32_t color = (uint32_t)p[0] | p[1] | p[2];
            asum += p[3];
            if (color > 16u) ++out->rgb_ink;
            if (p[3] > 16u) ++out->a_ink;
            if (color > out->row_c[band]) out->row_c[band] = color;
            if (p[3] > out->row_a[band]) out->row_a[band] = p[3];
        }
    }
    out->mean_a = (uint32_t)(asum / ((uint64_t)w * h));
    return 1;
}

/* 8x8 window around (u, v), and the lod_drop box that is the one stored texel.
 * `shift` 0 reports that texel. A wide font page is averaged by the same
 * box as lod_drop_downsample, so a single opaque texel in an 8x8 becomes a
 * dim fold. */
static int font_span_ink(const uint8_t *px, uint32_t w, uint32_t h, uint32_t pitch,
    float u, float v, uint32_t shift,
    uint32_t *box_ink, uint32_t *box_white, uint8_t fold[4], uint32_t *near_ink)
{
    uint32_t x, y, ink = 0, white = 0, factor, fx, fy, sx0, sy0, near = 0;
    int i, j;
    float fu, fv;
    if (box_ink) *box_ink = 0;
    if (box_white) *box_white = 0;
    if (fold) memset(fold, 0, 4);
    if (near_ink) *near_ink = 0;
    if (!px || !w || !h || pitch < w * 4u || w > 2048u || h > 2048u || shift > 8u) return 0;
    fu = font_wrap01(u);
    fv = font_wrap01(v);
    x = (uint32_t)(fu * (float)w);
    y = (uint32_t)(fv * (float)h);
    if (x >= w) x = w - 1u;
    if (y >= h) y = h - 1u;
    for (j = -4; j < 4; ++j) {
        int yy = (int)y + j;
        if (yy < 0 || yy >= (int)h) continue;
        for (i = -4; i < 4; ++i) {
            int xx = (int)x + i;
            const uint8_t *p;
            if (xx < 0 || xx >= (int)w) continue;
            p = px + (size_t)yy * pitch + (size_t)xx * 4u;
            if (p[3] > 16u) ++ink;
            if (p[0] > 200u && p[1] > 200u && p[2] > 200u && p[3] > 200u) ++white;
        }
    }
    factor = shift ? (1u << shift) : 1u;
    fx = x / factor;
    fy = y / factor;
    sx0 = fx * factor;
    sy0 = fy * factor;
    if (fold) {
        uint32_t acc[4] = {0, 0, 0, 0}, count = 0, sx, sy, b;
        for (sy = sy0; sy < sy0 + factor && sy < h; ++sy) {
            for (sx = sx0; sx < sx0 + factor && sx < w; ++sx) {
                const uint8_t *p = px + (size_t)sy * pitch + (size_t)sx * 4u;
                for (b = 0; b < 4u; ++b) acc[b] += p[b];
                ++count;
            }
        }
        if (count) for (b = 0; b < 4u; ++b) fold[b] = (uint8_t)((acc[b] + count / 2u) / count);
    }
    if (near_ink) {
        int dy, dx;
        uint32_t cells_x = w / factor, cells_y = h / factor;
        if (!cells_x) cells_x = 1;
        if (!cells_y) cells_y = 1;
        for (dy = -1; dy <= 1; ++dy) {
            for (dx = -1; dx <= 1; ++dx) {
                int cx = (int)fx + dx, cy = (int)fy + dy;
                uint32_t acc = 0, count = 0, sx, sy;
                uint32_t ox, oy;
                if (cx < 0 || cy < 0 || (uint32_t)cx >= cells_x || (uint32_t)cy >= cells_y) continue;
                ox = (uint32_t)cx * factor;
                oy = (uint32_t)cy * factor;
                for (sy = oy; sy < oy + factor && sy < h; ++sy) {
                    for (sx = ox; sx < ox + factor && sx < w; ++sx) {
                        acc += px[(size_t)sy * pitch + (size_t)sx * 4u + 3u];
                        ++count;
                    }
                }
                if (count && (acc + count / 2u) / count > 16u) ++near;
            }
        }
    }
    if (box_ink) *box_ink = ink;
    if (box_white) *box_white = white;
    if (near_ink) *near_ink = near;
    return 1;
}

/* Compressed DXT page, decoded by the same convert the upload uses. */
static int font_dxt_sample(const d3d_format *fmt, const uint8_t *src, uint32_t w, uint32_t h,
    uint32_t pitch, float u, float v, rgba_page_info *out)
{
    void *owned = NULL;
    size_t size = 0;
    const uint8_t *px;
    int ok;
    if (out) memset(out, 0, sizeof *out);
    if (!fmt || !src || !w || !h || !pitch || !out) return 0;
    if (w > 2048u || h > 2048u) return 0;
    px = (const uint8_t *)d3d_format_convert(fmt, src, w, h, pitch, &owned, &size, 0);
    if (!px || size < (size_t)w * h * 4u) {
        free(owned);
        return 0;
    }
    ok = rgba_page_sample(px, w, h, w * 4u, u, v, out);
    free(owned);
    return ok;
}

/* The font scratch is memset to 0, so XYZRHW z and rhw stay 0. GLES remaps
 * that to the near plane (z*2-w). Vulkan keeps the raw clip z, and the
 * game's own visible UI quads use 1e-5 rather than the exact boundary.
 * Any written z or rhw is left alone. */
static float position_t_near_z(float z, float w)
{
    if (w == 0.f && z == 0.f) return 1.0e-5f;
    return z;
}

/* Image view for an expanded luma upload. Native blocks and every other
 * format stay on storage_format. The view is identity because the texels
 * already contain the swizzle. */
static int luma_rgba_view(const d3d_format *f, const d3d_native_format *native,
    VkFormat *format, VkComponentMapping *swizzle)
{
    if (native || !luma_expand_kind(f)) return 0;
    if (format) *format = VK_FORMAT_R8G8B8A8_UNORM;
    if (swizzle) {
        swizzle->r = VK_COMPONENT_SWIZZLE_IDENTITY;
        swizzle->g = VK_COMPONENT_SWIZZLE_IDENTITY;
        swizzle->b = VK_COMPONENT_SWIZZLE_IDENTITY;
        swizzle->a = VK_COMPONENT_SWIZZLE_IDENTITY;
    }
    return 1;
}

/* The source of that draw is a column this wide. A 256-wide copy already
 * samples (the 256x16 identity LUT). The column stays in that class. */
static uint32_t paint_column_width(void)
{
    return 256u;
}

/* Columns kept alive for one paint pass. A 2048 mip is 8 by 8 of those
 * columns, so 64 covers it. The pass ends on a row boundary. */
static uint32_t paint_batch_columns(void)
{
    return 64u;
}

/* How many rows of `cols` columns share one render pass. A pass per row
 * stored only the last strip; mesh UVs miss that strip. */
static uint32_t paint_pass_rows(uint32_t cols, uint32_t rows)
{
    uint32_t cap = paint_batch_columns();
    if (!cols || !rows || !cap) return 0;
    uint32_t fit = cap / cols;
    if (!fit) fit = 1;
    if (fit > rows) fit = rows;
    return fit;
}

static int copy_tile_box(uint32_t w, uint32_t h, uint32_t tile, uint32_t col, uint32_t row,
    uint32_t *lx, uint32_t *ly, uint32_t *tw, uint32_t *th)
{
    if (!w || !h || !tile || !lx || !ly || !tw || !th) return 0;
    uint32_t x0 = col * tile;
    uint32_t y0 = row * tile;
    if (x0 >= w || y0 >= h) return 0;
    uint32_t x1 = x0 + tile;
    uint32_t y1 = y0 + tile;
    if (x1 > w) x1 = w;
    if (y1 > h) y1 = h;
    *lx = x0;
    *ly = y0;
    *tw = x1 - x0;
    *th = y1 - y0;
    return 1;
}

/* First byte of a coarse grid. Variance is of that byte, not a GPU readback. */
static void cpu_tex_sample(const uint8_t *p, uint32_t w, uint32_t h, uint32_t pitch, uint32_t bpp,
    uint32_t *samples, uint32_t *nz, uint32_t *mean, uint32_t *var)
{
    if (samples) *samples = 0;
    if (nz) *nz = 0;
    if (mean) *mean = 0;
    if (var) *var = 0;
    if (!p || !w || !h || !bpp || !pitch || pitch < (uint32_t)w * bpp) return;
    if (!samples || !nz || !mean || !var) return;
    uint32_t sx = w > 64u ? w / 64u : 1u;
    uint32_t sy = h > 64u ? h / 64u : 1u;
    uint64_t sum = 0, sum2 = 0;
    uint32_t n = 0, nzc = 0;
    for (uint32_t y = 0; y < h; y += sy) {
        const uint8_t *row = p + (size_t)y * pitch;
        for (uint32_t x = 0; x < w; x += sx) {
            uint32_t v = row[(size_t)x * bpp];
            sum += v;
            sum2 += (uint64_t)v * v;
            ++n;
            if (v) ++nzc;
        }
    }
    if (!n) return;
    uint32_t m = (uint32_t)(sum / n);
    uint64_t vv = sum2 / n - (uint64_t)m * m;
    *samples = n;
    *nz = nzc;
    *mean = m;
    *var = (uint32_t)vv;
}

/* A later full-image level 0 that is all zeros must not erase the box fold.
 * A contentful 256 still replaces it. A partial rect still writes.
 * turnip-82 kept every wide DXT5 fold; the artist mip had the same alpha
 * (meanA 54) and the menu stayed blank, so the fold is not the font fix. */
static int lod_drop_keep_fold(int folded, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    uint32_t image_w, uint32_t image_h, const uint8_t *texels, uint32_t pitch, uint32_t bpp)
{
    uint32_t samples = 0, nz = 0, mean = 0, var = 0;
    if (!folded || x || y || !texels || !bpp || !w || !h) return 0;
    if (w != image_w || h != image_h) return 0;
    if (pitch < w * bpp) return 0;
    cpu_tex_sample(texels, w, h, pitch, bpp, &samples, &nz, &mean, &var);
    return samples && nz == 0;
}

/* Glyph batches are POSITIONT triangle lists, six verts each, DXT5,
 * blended, ALPHAOP MODULATE. The 1020-vert fade is not a glyph run.
 * Their coverage is texture alpha; forcing the blend alpha to the vertex
 * shows the texel RGB even when that alpha samples as zero. */
static int font_alpha_from_vertex(int post, uint32_t primitive, int blend, uint32_t alpha_op,
    int dxt5, uint32_t vertex_count)
{
    if (!post || primitive != 4u || !blend || alpha_op != 4u || !dxt5) return 0;
    if (vertex_count < 6u || (vertex_count % 6u) != 0u || vertex_count == 1020u) return 0;
    return 1;
}

/* Pack one tile tightly. src_pitch is the source rect, lx/ly are inside that rect. */
static int copy_tile_stage(uint8_t *dst, const uint8_t *src, uint32_t src_pitch,
    uint32_t lx, uint32_t ly, uint32_t tw, uint32_t th, uint32_t bpp)
{
    if (!dst || !src || !tw || !th || !bpp || !src_pitch) return 0;
    size_t tight = (size_t)tw * bpp;
    size_t x_off = (size_t)lx * bpp;
    if (x_off + tight > src_pitch) return 0;
    for (uint32_t r = 0; r < th; ++r)
        memcpy(dst + (size_t)r * tight, src + (size_t)(ly + r) * src_pitch + x_off, tight);
    return 1;
}
