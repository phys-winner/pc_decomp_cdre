/* H16 diagnostic only: scan guest position z before position_t_near_z changes it.
 * 0 means unknown, 1 means all finite z <= 0, 2 means some finite z > 0.
 * This says nothing about stencil, shader depth output, viewport or compare safety. */
#ifndef CDR_VK_ZAFTER_H
#define CDR_VK_ZAFTER_H
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
static int zafter_scan(const uint8_t *vertices, uint64_t bytes, uint32_t stride,
    uint32_t offset, const uint8_t *indices, uint64_t index_bytes, int i32,
    int indexed, uint32_t start, uint32_t base, uint32_t count, float *zmin, float *zmax)
{
    *zmin = *zmax = NAN;
    if (!vertices || !stride || !count || (uint64_t)offset + 12 > stride) return 0;
    if (indexed && (!indices || (uint64_t)count * (i32 ? 4u : 2u) > index_bytes)) return 0;
    float lo = INFINITY, hi = -INFINITY;
    for (uint32_t i = 0; i < count; ++i) {
        int64_t vertex = (uint64_t)start + i;
        if (indexed) {
            uint32_t index = 0;
            if (i32) memcpy(&index, indices + (size_t)i * 4, 4);
            else { uint16_t small; memcpy(&small, indices + (size_t)i * 2, 2); index = small; }
            vertex = (int64_t)index + (int32_t)base;
        }
        if (vertex < 0 || vertex > UINT32_MAX) return 0;
        uint64_t at = (uint64_t)vertex * stride + offset + 8;
        if (at + 4 > bytes || at > SIZE_MAX - 4) return 0;
        float z;
        memcpy(&z, vertices + (size_t)at, 4);
        if (!isfinite(z)) return 0;
        if (z < lo) lo = z;
        if (z > hi) hi = z;
    }
    *zmin = lo; *zmax = hi;
    return hi <= 0.0f ? 1 : 2;
}
#endif
