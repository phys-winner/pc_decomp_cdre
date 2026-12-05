"""Exercise the actual native FF layouts, shared fan patterns and UP merge predicate."""
import subprocess
import unittest

from test_vk_ui_depth import ROOT, NDK_INCLUDE
from tests.host_environment import CLANG, environment

OUT = ROOT / 'build/tests/vk-up-fast'


class VkUpFastTest(unittest.TestCase):
    def test_layout_fans_and_batching(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        layout = source[source.index('typedef struct {\n    uint32_t stride;'):source.index('typedef struct {\n    const void *vs, *ps;')]
        batch = source[source.index('typedef struct {\n    VkPipeline pipe;\n    VkDescriptorSet sets[2];'):source.index('static unsigned native_vertex_layout(')]
        formats = source[source.index('static const uint8_t attr_size[]'):source.index('static const d3d_vertex_element *find_elem(')]
        actual = source[source.index('static int up_vertex_layout('):source.index('static int shared_fan_indices(')]
        predicate = source[source.index('static int up_can_merge('):source.index('static int position_t(')]
        unpack = source[source.index('static void unpack_attr('):source.index('static const uint8_t attr_size[]')]
        fixture = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <stdint.h>
#include <assert.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define SCENE_UNIFORM_BYTES 512
typedef struct { uint16_t stream, offset; uint8_t type, method, usage, index; } d3d_vertex_element;
static VkPhysicalDeviceLimits limits;
static float half_to_float(uint16_t value) { return 0; }
''' + layout + batch + formats + unpack + actual + predicate + r'''
int main(void) {
    limits.maxVertexInputBindingStride = 2048; limits.maxVertexInputAttributeOffset = 2047;
    memset(native_vertex_supported, 1, sizeof native_vertex_supported);
    d3d_vertex_element pos = {.offset=0, .type=2}, color = {.offset=12, .type=4}, tex = {.offset=16, .type=1};
    const d3d_vertex_element *elements[12] = {&pos, NULL, &color, NULL, &tex};
    vertex_layout out;
    assert(up_vertex_layout(24, elements, &out));
    assert(out.stride == 24 && out.format[0] == VK_FORMAT_R32G32B32_SFLOAT);
    assert(out.format[2] == VK_FORMAT_B8G8R8A8_UNORM && out.offset[2] == 12);
    assert(out.format[4] == VK_FORMAT_R32G32_SFLOAT && out.offset[4] == 16);
    assert(!out.format[1] && !out.offset[1] && !out.format[3] && out.offset[3] == 16);
    float xyz[] = {1,2,3}, uv[] = {.25f,.75f}, expanded[4]; uint32_t bgra = 0x80402010;
    unpack_attr((const uint8_t *)xyz, 2, expanded);
    assert(expanded[0] == 1 && expanded[1] == 2 && expanded[2] == 3 && expanded[3] == 1);
    unpack_attr((const uint8_t *)uv, 1, expanded);
    assert(expanded[0] == .25f && expanded[1] == .75f && expanded[2] == 0 && expanded[3] == 1);
    unpack_attr((const uint8_t *)&bgra, 4, expanded);
    assert(fabsf(expanded[0] - 64.f/255.f) < 1e-7f && fabsf(expanded[2] - 16.f/255.f) < 1e-7f);
    native_vertex_supported[4] = 0; assert(!up_vertex_layout(24, elements, &out)); native_vertex_supported[4] = 1;
    pos.type = 3; color.offset = 16; tex.offset = 20;
    assert(up_vertex_layout(28, elements, &out));
    assert(out.format[0] == VK_FORMAT_R32G32B32A32_SFLOAT);
    assert(!up_vertex_layout(27, elements, &out));
    pos.stream = 1; assert(!up_vertex_layout(28, elements, &out)); pos.stream = 0;
    elements[0] = NULL; assert(!up_vertex_layout(28, elements, &out));
    uint32_t *indices = malloc((65536-2)*3*sizeof *indices);
    for (unsigned count = 3; count < 65; ++count) {
        fan_pattern(indices, count);
        for (unsigned t = 0; t + 2 < count; ++t) {
            assert(indices[t*3] == t+1 && indices[t*3+1] == t+2 && indices[t*3+2] == 0);
        }
    }
    fan_pattern(indices, 65536); assert(indices[(65536-2)*3-1] == 0 && indices[(65536-2)*3-2] == 65535); free(indices);
    VkDrawIndirectCommand command = {6,1,0,0};
    up_signature signature = {0};
    up_batch.command = &command; up_batch.epoch = 7; up_batch.cb = (VkCommandBuffer)1;
    up_batch.stride = 24; up_batch.count = 6; up_batch.capacity = 12; up_batch.signature = signature;
    assert(up_can_merge(7, (VkCommandBuffer)1, 24, 6, &signature));
    assert(!up_can_merge(8, (VkCommandBuffer)1, 24, 6, &signature));
    assert(!up_can_merge(7, (VkCommandBuffer)2, 24, 6, &signature));
    assert(!up_can_merge(7, (VkCommandBuffer)1, 28, 6, &signature));
    assert(!up_can_merge(7, (VkCommandBuffer)1, 24, 7, &signature));
    for (unsigned i = 0; i < sizeof signature; ++i) {
        ((uint8_t *)&signature)[i] ^= 1;
        assert(!up_can_merge(7, (VkCommandBuffer)1, 24, 6, &signature));
        ((uint8_t *)&signature)[i] ^= 1;
    }
    puts("PASS UP fast: XYZ/XYZRHW+BGRA+UV native layouts/defaults/format fallback; shared fan winding; exact-state bounded batching");
}
'''
        OUT.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = (OUT / ('up' + suffix) for suffix in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        for command in ([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                         '/clang:-idirafter' + str(NDK_INCLUDE), '/c', cfile, '/Fo' + str(obj)],
                        [linker, '/nologo', obj, '/OUT:' + str(exe)], [exe]):
            p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
            if p.stdout.strip():
                print(p.stdout.strip())
        self.assertIn('up_merged=%llu', source)
        self.assertIn('VK_BUFFER_USAGE_INDIRECT_BUFFER_BIT', source)
        self.assertIn('VK_KHR_portability_subset', source)
        self.assertIn('h.version == 4 &&', source)
