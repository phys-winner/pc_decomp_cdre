/* D3DX9's CPU blitter uses normalized floating-point BC1–3 colors. Keep
 * the byte decoder used by the renderers separate from mip construction. */
enum { D3DX_BC1 = 1, D3DX_BC2 = 3, D3DX_BC3 = 5 };

static const float bc_luma[3] = { 0.29703664779663086f, 1, 0.10078278183937073f };
static const float bc_invluma[3] = { 3.3665881156921387f, 1, 9.922329902648926f };
static const uint8_t bc_order[9] = { 0, 2, 3, 4, 5, 6, 7, 1, 0 };

static float bc_unit(float x) { return x <= 0 ? 0 : x >= 1 ? 1 : x; }
static int bc_round(float x, unsigned scale) { return (int)(float)((double)x * scale + 0.5); }

static uint16_t bc_read16(const uint8_t *p) { return (uint16_t)(p[0] | (unsigned)p[1] << 8); }
static void bc_write16(uint8_t *p, uint16_t word) { p[0] = (uint8_t)word; p[1] = (uint8_t)(word >> 8); }

static unsigned bc_step(float t, unsigned steps)
{
    if (t <= 0) return 0;
    if (t >= steps - 1) return steps - 1;
    return (unsigned)(float)((double)t + 0.5);
}

static float bc_unorm(unsigned value, unsigned max) { return (float)value * (1.0f / (float)max); }

static void bc_565(unsigned value, float rgb[3])
{
    rgb[0] = bc_unorm(value >> 11, 31);
    rgb[1] = bc_unorm((value >> 5) & 63, 63);
    rgb[2] = bc_unorm(value & 31, 31);
}

static unsigned bc_word(const float rgb[3])
{
    return (unsigned)bc_round(bc_unit(rgb[0] * bc_invluma[0]), 31) << 11 |
           (unsigned)bc_round(bc_unit(rgb[1]), 63) << 5 |
           (unsigned)bc_round(bc_unit(rgb[2] * bc_invluma[2]), 31);
}

static void d3dx_bc_decode(unsigned kind, const uint8_t *block, float pixels[16][4])
{
    const uint8_t *rgb = block + (kind == D3DX_BC1 ? 0 : 8);
    unsigned a = bc_read16(rgb), b = bc_read16(rgb + 2);
    float palette[4][4] = {{0}};
    bc_565(a, palette[0]);
    bc_565(b, palette[1]);
    palette[0][3] = palette[1][3] = palette[2][3] = 1;
    for (unsigned k = 0; k < 3; ++k) {
        const double start = palette[0][k], end = palette[1][k];
        palette[2][k] = (float)(start + (end - start) * (a > b ? 1.0f / 3 : 0.5f));
        if (a > b) palette[3][k] = (float)(start + (end - start) * (2.0f / 3));
    }
    if (a > b) palette[3][3] = 1;
    for (unsigned i = 0; i < 16; ++i)
        memcpy(pixels[i], palette[(rgb[4 + i / 4] >> (2 * (i % 4))) & 3], sizeof pixels[i]);
    if (kind == D3DX_BC2) {
        for (unsigned i = 0; i < 16; ++i) pixels[i][3] = bc_unorm((block[i / 2] >> (4 * (i % 2))) & 15, 15);
    } else if (kind == D3DX_BC3) {
        float alpha[8] = {bc_unorm(block[0], 255), bc_unorm(block[1], 255)};
        unsigned range = block[0] > block[1] ? 7 : 5;
        for (unsigned j = 1; j < range; ++j)
            alpha[j + 1] = (float)(((double)(range - j) * alpha[0] + (double)j * alpha[1]) * (1.0f / (float)range));
        if (range == 5) { alpha[6] = 0; alpha[7] = 1; }
        for (unsigned group = 0; group < 2; ++group) {
            const uint8_t *p = block + 2 + 3 * group;
            unsigned codes = p[0] | (unsigned)p[1] << 8 | (unsigned)p[2] << 16;
            for (unsigned i = 0; i < 8; ++i) pixels[8 * group + i][3] = alpha[(codes >> (3 * i)) & 7];
        }
    }
}

static void bc_diffuse(float *errors, unsigned i, unsigned stride, float delta)
{
    const unsigned x = i & 3;
    if (x != 3) errors[(i + 1) * stride] += (double)delta * 0.4375;
    if (i < 12) {
        if (x) errors[(i + 3) * stride] += (double)delta * 0.1875;
        errors[(i + 4) * stride] += (double)delta * 0.3125;
        if (x != 3) errors[(i + 5) * stride] += (double)delta * 0.0625;
    }
}

static void bc_direction(float dir[3], const float low[3], const float high[3])
{
    for (unsigned k = 0; k < 3; ++k) dir[k] = high[k] - low[k];
}

static double bc_norm(const float v[3])
{
    return ((double)v[0] * v[0] + (double)v[1] * v[1]) + (double)v[2] * v[2];
}

static float bc_projection(const float p[3], const float origin[3], const float direction[3])
{
    return (float)(((double)p[0] - origin[0]) * direction[0] + ((double)p[1] - origin[1]) * direction[1] +
                   ((double)p[2] - origin[2]) * direction[2]);
}

static void bc_fit_rgb(float low[3], float high[3], float points[16][3], unsigned steps)
{
    memcpy(low, bc_luma, sizeof bc_luma);
    memset(high, 0, 3 * sizeof *high);
    for (unsigned i = 0; i < 16; ++i) {
        for (unsigned k = 0; k < 3; ++k) {
            if (points[i][k] < low[k]) low[k] = points[i][k];
            if (points[i][k] > high[k]) high[k] = points[i][k];
        }
    }
    float dir[3], middle[3];
    bc_direction(dir, low, high);
    float squared = bc_norm(dir);
    if (squared < FLT_MIN) return;
    const float inv = (float)(1.0 / squared);
    for (unsigned k = 0; k < 3; ++k) {
        middle[k] = (float)(((double)low[k] + high[k]) * 0.5);
        dir[k] *= inv;
    }
    float quality[4] = {0};
    for (unsigned i = 0; i < 16; ++i) {
        float v[3];
        for (unsigned k = 0; k < 3; ++k) v[k] = (float)(((double)points[i][k] - middle[k]) * dir[k]);
        for (unsigned j = 0; j < 4; ++j) {
            const float score = (float)((double)v[0] + (j & 2 ? -v[1] : v[1]) + (j & 1 ? -v[2] : v[2]));
            quality[j] += (double)score * score;
        }
    }
    unsigned best = 0;
    for (unsigned j = 1; j < 4; ++j) if (quality[j] > quality[best]) best = j;
    for (unsigned k = 1; k < 3; ++k) {
        if (best & (1u << (2 - k))) { float t = low[k]; low[k] = high[k]; high[k] = t; }
    }
    if (squared < 0.000244140625f) return;
    for (unsigned iteration = 0; iteration < 8; ++iteration) {
        bc_direction(dir, low, high);
        squared = bc_norm(dir);
        if (squared < 0.000244140625f) break;
        const float scale = (float)(steps - 1) / squared;
        for (unsigned k = 0; k < 3; ++k) dir[k] *= scale;
        float gradient[2][3] = {{0}}, curvature[2] = {0};
        for (unsigned i = 0; i < 16; ++i) {
            unsigned code = bc_step(bc_projection(points[i], low, dir), steps);
            const float w[2] = {(float)(steps - 1 - code) / (float)(steps - 1), (float)code / (float)(steps - 1)};
            for (unsigned endpoint = 0; endpoint < 2; ++endpoint) curvature[endpoint] += (double)w[endpoint] * (w[endpoint] * 0.125f);
            for (unsigned k = 0; k < 3; ++k) {
                const float chosen = (float)((double)low[k] * w[0] + (double)high[k] * w[1]);
                const float residual = chosen - points[i][k];
                for (unsigned endpoint = 0; endpoint < 2; ++endpoint)
                    gradient[endpoint][k] += (double)(w[endpoint] * 0.125f) * residual;
            }
        }
        int converged = 1;
        for (unsigned endpoint = 0; endpoint < 2; ++endpoint) {
            float *color = endpoint ? high : low;
            const float rate = curvature[endpoint] > 0 ? (float)(-1.0 / curvature[endpoint]) : 0;
            for (unsigned k = 0; k < 3; ++k) {
                const float g = gradient[endpoint][k];
                color[k] += (double)rate * g;
                converged &= (double)g * g < 0.0000152587890625;
            }
        }
        if (converged) break;
    }
}

static void bc_encode_rgb(uint8_t *out, const float pixels[16][4], const float alpha[16], unsigned steps, int dither)
{
    float points[16][3], errors[48] = {0}, low[3], high[3];
    for (unsigned i = 0; i < 16; ++i) {
        for (unsigned k = 0; k < 3; ++k) {
            unsigned scale = k == 1 ? 63 : 31;
            const float value = pixels[i][k] + errors[3 * i + k];
            const float rounded = (float)bc_round(value, scale) * (1.0f / (float)scale);
            points[i][k] = rounded * bc_luma[k];
            if (dither) bc_diffuse(errors + k, i, 3, value - rounded);
        }
    }
    bc_fit_rgb(low, high, points, steps);
    unsigned a = bc_word(low), b = bc_word(high);
    if ((steps == 4 && a < b) || (steps == 3 && a > b)) { unsigned t = a; a = b; b = t; }
    bc_write16(out, (uint16_t)a);
    bc_write16(out + 2, (uint16_t)b);
    memset(out + 4, 0, 4);
    if (a == b && steps == 4) return;
    float palette[4][3], dir[3];
    bc_565(a, palette[0]);
    bc_565(b, palette[1]);
    for (unsigned k = 0; k < 3; ++k) {
        palette[0][k] *= bc_luma[k];
        palette[1][k] *= bc_luma[k];
        const double span = (double)palette[1][k] - palette[0][k];
        palette[2][k] = (float)(palette[0][k] + span * (steps == 3 ? 0.5f : 1.0f / 3));
        if (steps == 4) palette[3][k] = (float)(palette[0][k] + span * (2.0f / 3));
    }
    bc_direction(dir, palette[0], palette[1]);
    const float factor = a == b ? 0 : (float)((steps - 1) / bc_norm(dir));
    for (unsigned k = 0; k < 3; ++k) dir[k] *= factor;
    memset(errors, 0, sizeof errors);
    for (unsigned i = 0; i < 16; ++i) {
        unsigned code = 3;
        if (steps != 3 || alpha[i] >= 0.5f) {
            float point[3];
            for (unsigned k = 0; k < 3; ++k) point[k] = pixels[i][k] * bc_luma[k] + errors[3 * i + k];
            const unsigned step = bc_step(bc_projection(point, palette[0], dir), steps);
            code = step == steps - 1 ? 1 : bc_order[step];
            if (dither) for (unsigned k = 0; k < 3; ++k) bc_diffuse(errors + k, i, 3, point[k] - palette[code][k]);
        }
        out[4 + i / 4] |= (uint8_t)(code << (2 * (i % 4)));
    }
}

static void bc_fit_alpha(float *low, float *high, const float values[16], unsigned steps)
{
    float x = 1, y = 0;
    for (unsigned i = 0; i < 16; ++i) {
        if (values[i] < x && (steps == 8 || values[i] > 0)) x = values[i];
        if (values[i] > y && (steps == 8 || values[i] < 1)) y = values[i];
    }
    if (steps == 6 && x == y) y = 1;
    for (unsigned pass = 0; pass < 8 && (double)y - x >= 1.0 / 256; ++pass) {
        float dd[2] = {0}, d[2] = {0};
        const float scale = (float)((steps - 1) / ((double)y - x));
        for (unsigned i = 0; i < 16; ++i) {
            const float value = values[i];
            if (steps == 6 && (value <= x * 0.5 || value >= ((double)y + 1) * 0.5)) continue;
            unsigned k = bc_step((float)(((double)value - x) * scale), steps);
            const float w[2] = {(float)(steps - 1 - k) / (float)(steps - 1), (float)k / (float)(steps - 1)};
            const float fit = (float)((double)x * w[0] + (double)y * w[1]);
            const float delta = value - fit;
            for (unsigned j = 0; j < 2; ++j) {
                d[j] += (double)delta * w[j];
                dd[j] += (double)w[j] * w[j];
            }
        }
        if (dd[0] > 0) x = (float)((double)x - (double)d[0] / dd[0]);
        if (dd[1] > 0) y = (float)((double)y - (double)d[1] / dd[1]);
        if (x > y) { float t = x; x = y; y = t; }
        if ((double)d[0] * d[0] < 0.015625 && (double)d[1] * d[1] < 0.015625) break;
    }
    *low = bc_unit(x);
    *high = bc_unit(y);
}

static void d3dx_bc_encode(unsigned kind, const float pixels[16][4], int dither, uint8_t *out)
{
    float alpha[16], errors[16] = {0};
    unsigned quantizer = kind == D3DX_BC1 ? 1 : kind == D3DX_BC2 ? 15 : 255;
    unsigned transparent = 0;
    if (kind != D3DX_BC1) memset(out, 0, 8);
    float min_alpha = pixels[0][3], max_alpha = pixels[0][3];
    for (unsigned i = 0; i < 16; ++i) {
        const float value = pixels[i][3] + errors[i];
        const int q = bc_round(value, quantizer);
        alpha[i] = (float)q * (1.0f / (float)quantizer);
        if (dither) {
            const float delta = kind == D3DX_BC2 ? (float)((double)value - (double)(unsigned)q * (1.0f / 15.0f)) :
                value - alpha[i];
            bc_diffuse(errors, i, 1, delta);
        }
        if (alpha[i] < min_alpha) min_alpha = alpha[i];
        if (alpha[i] > max_alpha) max_alpha = alpha[i];
        if (kind == D3DX_BC1) { if ((dither ? alpha[i] : pixels[i][3]) < 0.5f) ++transparent; }
        if (kind == D3DX_BC2) out[i / 2] |= (uint8_t)((q & 15) << (4 * (i % 2)));
    }
    if (kind == D3DX_BC1) {
        if (transparent == 16) { out[0] = out[1] = 0; memset(out + 2, 0xff, 6); return; }
        float source_alpha[16];
        for (unsigned i = 0; i < 16; ++i) source_alpha[i] = dither ? alpha[i] : pixels[i][3];
        bc_encode_rgb(out, pixels, source_alpha, transparent ? 3 : 4, dither);
        return;
    }
    bc_encode_rgb(out + 8, pixels, alpha, 4, dither);
    if (kind != D3DX_BC3) return;
    if (min_alpha == 1) { out[0] = out[1] = 0xff; return; }
    const unsigned steps = min_alpha == 0 || max_alpha == 1 ? 6 : 8;
    float low, high;
    bc_fit_alpha(&low, &high, alpha, steps);
    out[0] = (uint8_t)bc_round(steps == 8 ? high : low, 255);
    out[1] = (uint8_t)bc_round(steps == 8 ? low : high, 255);
    if (steps == 8 && out[0] == out[1]) return;
    float palette[8] = {bc_unorm(out[0], 255), bc_unorm(out[1], 255)};
    for (unsigned j = 1; j < steps - 1; ++j)
        palette[j + 1] = (float)(((double)(steps - 1 - j) * palette[0] + (double)j * palette[1]) * (1.0f / (float)(steps - 1)));
    if (steps == 6) { palette[6] = 0; palette[7] = 1; }
    const float scale = out[0] == out[1] ? 0 : (float)((steps - 1) / ((double)palette[1] - palette[0]));
    memset(errors, 0, sizeof errors);
    uint64_t indices = 0;
    for (unsigned i = 0; i < 16; ++i) {
        const float value = pixels[i][3] + errors[i];
        const float t = (float)(((double)value - palette[0]) * scale);
        unsigned code = bc_step(t, steps);
        code = code == steps - 1 ? 1 : bc_order[code];
        if (steps == 6) {
            if (t <= 0 && value <= (double)palette[0] * 0.5) code = 6;
            if (t >= 5 && value >= ((double)palette[1] + 1) * 0.5) code = 7;
        }
        indices |= (uint64_t)code << (3 * i);
        if (dither) bc_diffuse(errors, i, 1, value - palette[code]);
    }
    for (unsigned j = 0; j < 6; ++j) out[2 + j] = (uint8_t)(indices >> (8 * j));
}

static void bc_pad(float block[16][4], uint32_t w, uint32_t h)
{
    static const unsigned padding[4] = {0, 0, 0, 1};
    for (uint32_t y = 0; y < h; ++y)
        for (uint32_t x = w; x < 4; ++x)
            memcpy(block[y * 4 + x], block[y * 4 + padding[x]], sizeof block[0]);
    for (uint32_t y = h; y < 4; ++y)
        memcpy(block + y * 4, block + padding[y] * 4, 4 * sizeof block[0]);
}

/* A destination block reads at most a 2x2 group of source blocks for the next box mip. */
static void d3dx_bc_level(unsigned kind, const uint8_t *src, uint32_t sw, uint32_t sh,
                          uint8_t *dst, uint32_t dw, uint32_t dh, unsigned scale, int dither)
{
    const unsigned bytes = kind == D3DX_BC1 ? 8 : 16;
    const uint32_t columns = (sw + 3) / 4, rows = (sh + 3) / 4;
    for (uint32_t y = 0; y < dh; y += 4) {
        for (uint32_t x = 0; x < dw; x += 4) {
            const uint32_t sx = x * scale / 4, sy = y * scale / 4;
            float source[2][2][16][4];
            for (uint32_t j = 0; j < scale && sy + j < rows; ++j) {
                for (uint32_t i = 0; i < scale && sx + i < columns; ++i)
                    d3dx_bc_decode(kind, src + ((size_t)(sy + j) * columns + sx + i) * bytes, source[j][i]);
            }
            float block[16][4];
            const uint32_t w = dw - x < 4 ? dw - x : 4, h = dh - y < 4 ? dh - y : 4;
            for (uint32_t j = 0; j < h; ++j) {
                for (uint32_t i = 0; i < w; ++i) {
                    const uint32_t u = i * scale, v = j * scale;
                    const float *a = source[v / 4][u / 4][(v % 4) * 4 + u % 4];
                    float *q = block[j * 4 + i];
                    if (scale == 1) {
                        memcpy(q, a, sizeof block[0]);
                    } else {
                        const uint32_t right = u + (sw > 1), below = v + (sh > 1);
                        const float *b = source[v / 4][right / 4][(v % 4) * 4 + right % 4];
                        const float *c = source[below / 4][u / 4][(below % 4) * 4 + u % 4];
                        const float *d = source[below / 4][right / 4][(below % 4) * 4 + right % 4];
                        /* The blitter stores each addition as binary32 before the next one. */
                        for (unsigned k = 0; k < 4; ++k)
                            q[k] = (((a[k] + b[k]) + c[k]) + d[k]) * 0.25f;
                    }
                }
            }
            bc_pad(block, w, h);
            d3dx_bc_encode(kind, block, dither, dst);
            dst += bytes;
        }
    }
}
