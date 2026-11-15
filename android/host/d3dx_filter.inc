/* The D3DX triangle filter integrates a linear ramp over each destination texel.
 * Scatter in source order, rounding the weight and accumulator stores to binary32. */
typedef struct {
    uint32_t index;
    float weight;
} d3dx_tap;

static size_t d3dx_taps(d3dx_tap *taps, uint32_t source, uint32_t target, int mirror, uint32_t x)
{
    const float scale = (float)target / (float)source;
    const float half_inverse = (float)(0.5 / scale);
    size_t count = 0;
    int previous = 0;
    float sum = 0;
    for (int side = 0; side < 2; ++side) {
        const float origin = (float)((double)x + side - 0.5);
        float begin = origin * scale, end = begin + scale;
        if (mirror) {
            if (begin < 0) begin = 0;
            if (end > target) end = (float)target;
        }
        for (int sample = (int)floorf(begin); sample < end; ++sample) {
            const int wrapped = (sample + (int)target) % (int)target;
            if (wrapped != previous) {
                if (sum > 0.00001f) taps[count++] = (d3dx_tap){ (uint32_t)previous, sum };
                previous = wrapped;
                sum = 0;
            }
            double lo = sample < begin ? begin : sample;
            double hi = sample + 1 > end ? end : sample + 1;
            float ramp = (float)((lo + hi) * half_inverse - origin);
            if (mirror && origin < 0) ramp = 1;
            if (mirror && origin + 1.0 >= source) ramp = 0;
            double weight = side ? 1.0 - ramp : ramp;
            sum = (float)(weight * (hi - lo) + sum);
        }
    }
    if (sum > 0.00001f) taps[count++] = (d3dx_tap){ (uint32_t)previous, sum };
    return count;
}

static float d3dx_dither(uint32_t x, uint32_t y, uint32_t filter)
{
    static const uint8_t ordered[4][4] = {
        {31, 15, 27, 11}, {7, 23, 3, 19}, {25, 9, 29, 13}, {1, 17, 5, 21}
    };
    return filter & 0x80000u ? ordered[y & 3][x & 3] * (1.0f / 32.0f) : 0.5f;
}

static float *d3dx_triangle(const uint8_t *src, uint32_t w, uint32_t h, uint32_t dw, uint32_t dh, uint32_t filter, unsigned bc)
{
    const size_t stride = 2 * (dw / w + 2);
    d3dx_tap *horizontal = (d3dx_tap *)malloc((size_t)w * stride * sizeof *horizontal);
    size_t *lengths = (size_t *)malloc((size_t)w * sizeof *lengths);
    d3dx_tap *vertical = (d3dx_tap *)malloc(2 * (dh / h + 2) * sizeof *vertical);
    float (*image)[4] = calloc((size_t)dw * dh, sizeof *image);
    float (*decoded)[4] = bc ? malloc((size_t)w * 4 * sizeof *decoded) : NULL;
    if (!horizontal || !lengths || !vertical || !image || (bc && !decoded)) {
        free(image);
        image = NULL;
        goto done;
    }
    for (uint32_t x = 0; x < w; ++x)
        lengths[x] = d3dx_taps(horizontal + x * stride, w, dw, filter & 0x10000u, x);
    for (uint32_t y = 0; y < h; ++y) {
        if (bc && !(y & 3)) {
            const unsigned block_bytes = bc == D3DX_BC1 ? 8 : 16;
            const size_t row = (size_t)(y / 4) * ((w + 3) / 4) * block_bytes;
            for (uint32_t x = 0; x < w; x += 4) {
                float block[16][4];
                d3dx_bc_decode(bc, src + row + (x / 4) * block_bytes, block);
                uint32_t width = w - x < 4 ? w - x : 4;
                for (unsigned j = 0; j < 4; ++j)
                    memcpy(decoded + (size_t)j * w + x, block + j * 4, width * sizeof block[0]);
            }
        }
        const size_t n = d3dx_taps(vertical, h, dh, filter & 0x20000u, y);
        for (uint32_t x = 0; x < w; ++x) {
            float pixel[4];
            if (bc) memcpy(pixel, decoded[(size_t)(y & 3) * w + x], sizeof pixel);
            else {
                const uint8_t *p = src + 4 * ((size_t)y * w + x);
                for (unsigned k = 0; k < 4; ++k) pixel[k] = p[k] * (1.0f / 255.0f);
            }
            for (size_t v = 0; v < n; ++v) {
                float (*row)[4] = image + (size_t)vertical[v].index * dw;
                for (size_t u = 0; u < lengths[x]; ++u) {
                    const d3dx_tap tap = horizontal[x * stride + u];
                    const float weight = vertical[v].weight * tap.weight;
                    float *q = row[tap.index];
                    for (unsigned k = 0; k < 4; ++k) q[k] = (float)((double)pixel[k] * weight + q[k]);
                }
            }
        }
    }
done:
    free(horizontal);
    free(lengths);
    free(vertical);
    free(decoded);
    return (float *)image;
}

static int d3dx_bc_resize(unsigned kind, const uint8_t *src, uint32_t w, uint32_t h, uint8_t *dst,
                          uint32_t dw, uint32_t dh, uint32_t filter)
{
    float *image = d3dx_triangle(src, w, h, dw, dh, filter, kind);
    if (!image) return 0;
    for (uint32_t y = 0; y < dh; y += 4) {
        for (uint32_t x = 0; x < dw; x += 4) {
            float block[16][4];
            uint32_t bw = dw - x < 4 ? dw - x : 4, bh = dh - y < 4 ? dh - y : 4;
            for (uint32_t j = 0; j < bh; ++j)
                for (uint32_t i = 0; i < bw; ++i)
                    for (unsigned k = 0; k < 4; ++k)
                        block[j * 4 + i][k] = bc_unit(image[4 * ((size_t)(y + j) * dw + x + i) + k]);
            bc_pad(block, bw, bh);
            d3dx_bc_encode(kind, block, (filter & 0x80000u) != 0, dst);
            dst += kind == D3DX_BC1 ? 8 : 16;
        }
    }
    free(image);
    return 1;
}

static uint8_t *tga_resize(const uint8_t *src, uint32_t w, uint32_t h, uint32_t dw, uint32_t dh, uint32_t filter)
{
    uint8_t *dst = (uint8_t *)malloc((size_t)dw * dh * 4);
    if (!dst) return NULL;
    if ((filter & 0xffffu) == 2) {
        for (uint32_t y = 0; y < dh; ++y) {
            uint32_t sy = (uint32_t)(((2ull * y + 1) * h) / (2ull * dh));
            for (uint32_t x = 0; x < dw; ++x) {
                uint32_t sx = (uint32_t)(((2ull * x + 1) * w) / (2ull * dw));
                memcpy(dst + 4 * ((size_t)y * dw + x), src + 4 * ((size_t)sy * w + sx), 4);
            }
        }
        return dst;
    }
    float *image = d3dx_triangle(src, w, h, dw, dh, filter, 0);
    if (!image) { free(dst); return NULL; }
    for (uint32_t y = 0; y < dh; ++y) {
        for (uint32_t x = 0; x < dw; ++x) {
            const size_t offset = 4 * ((size_t)y * dw + x);
            const float bias = d3dx_dither(y & 1 ? dw - 1 - x : x, y, filter);
            for (unsigned k = 0; k < 4; ++k) {
                const float value = (float)((double)image[offset + k] * 255.0 + bias);
                dst[offset + k] = value >= 255 ? 255 : value <= 0 ? 0 : (uint8_t)value;
            }
        }
    }
    free(image);
    return dst;
}
