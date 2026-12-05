"""Run the production pipeline builder/capture with live and reconstructed render states."""
import os
from pathlib import Path
import subprocess
import unittest

from tests.host_environment import CLANG, environment

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / 'build/tests/vk-prewarm'
NDK_INCLUDE = Path(os.environ['LOCALAPPDATA']) / 'Android/Sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/windows-x86_64/sysroot/usr/include'

HARNESS = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
typedef int atomic_int;
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>
#define atomic_store(p, v) (*(p) = (v))
#define PIPE_N 1024
#define PIPE_HASH_N 2048
#define MSRTSS_COLOR 1u
#define MSRTSS_DEPTH 2u
#define RP_TILE_DEPTH 4u
/* TYPES */
/* DISK */
/* JOB */
typedef struct { struct { uint32_t rs[256]; } st; } d3d_device;
typedef struct { void *key; VkFormat format; unsigned samples, msrtss, aspect, tile_resolve; int stencil_used; } vimg;
typedef struct pipeline_overflow { VkPipeline pipe; pipe_t key; uint32_t need[4]; struct pipeline_overflow *next; } pipeline_overflow;
static pipeline_overflow *pipe_overflow;
static void retire_need(uint32_t *need) { (void)need; }
static pipe_t pipes[PIPE_N];
static uint32_t pipe_index[PIPE_HASH_N], pipe_count;
static int pipe_mru = -1, ff_spec_enabled = 1, slow_enabled = 1;
static VkShaderModule ff_vs_mod = (VkShaderModule)1, ff_ps_mod = (VkShaderModule)2;
static VkPipelineLayout scene_layout = (VkPipelineLayout)1;
static VkDevice device;
static VkPipelineCache pipe_cache;
static struct { unsigned pipes; } vk_stats;
static void *ui_depth_key;
static unsigned ui_depth_frame, vk_frame;
static prewarm_job *prewarm_jobs, *prewarm_prepare;
static pipe_key_disk pipe_keys[20];
static unsigned prewarm_fail_lines, prewarm_existing, prewarm_loaded;
static uint8_t prewarm_live_logged[PIPE_N];
static VkResolveModeFlagBits tile_stencil_mode = VK_RESOLVE_MODE_SAMPLE_ZERO_BIT;
static void pipeline_diag(uint32_t, const char *, const pipe_t *, const VkGraphicsPipelineCreateInfo *, VkResult);
static VkResult render_pass_result;
static prewarm_job live_capture, warm_capture;
static unsigned fail_logs, diag_logs;
static char last_diag[1024];
static void void_log(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt);
    if (strstr(fmt, "[vk] prewarm diag")) { ++diag_logs; vsnprintf(last_diag, sizeof last_diag, fmt, ap); }
    else if (strstr(fmt, "[vk] prewarm fail")) ++fail_logs;
    va_end(ap);
}
/* FAIL */
/* CAPTURE */
/* HASH */
/* CONVERSIONS */
/* TARGET */
static void end_pass(void) {}
static void tile_resolve_log(int on, const char *reason) { (void)on; (void)reason; }
static VkRenderPass render_pass(VkFormat c, VkFormat d, uint32_t s, uint32_t m) {
    (void)c; (void)d; (void)s; (void)m; return (VkRenderPass)1;
}
static VkPipeline prewarm_take(const pipe_t *key, VkRenderPass *rp) { (void)key; (void)rp; return VK_NULL_HANDLE; }
static VkPipeline pipeline_insert(const pipe_t *key, VkPipeline p, VkRenderPass rp, pipeline_overflow *reserve) {
    (void)key; (void)rp; free(reserve); return p;
}
static void pipeline_record(const pipe_t *key) { live_capture.key = *key; }
static VkResult VKAPI_CALL create_pipe(VkDevice dev, VkPipelineCache cache, uint32_t n,
    const VkGraphicsPipelineCreateInfo *pi, const VkAllocationCallbacks *a, VkPipeline *out) {
    (void)dev; (void)cache; (void)a; assert(n == 1);
    pipe_t dummy = {0};
    prewarm_capture(&live_capture, &dummy, pi);
    *out = (VkPipeline)1; return VK_SUCCESS;
}
static struct { PFN_vkCreateGraphicsPipelines vkCreateGraphicsPipelines; } V = { create_pipe };
static uint32_t pipeline_shader_id(const void *key, int pixel) { (void)pixel; return (uint32_t)(uintptr_t)key; }
/* DIAG */
/* PIPELINE */
static void check_equal(void) {
    assert(!memcmp(&live_capture.key, &warm_capture.key, offsetof(pipe_t, pipe)));
#define SAME(field) assert(!memcmp(&live_capture.field, &warm_capture.field, sizeof live_capture.field))
    SAME(raster); SAME(ms); SAME(ds); SAME(bind); SAME(attrs); SAME(ia); SAME(vp); SAME(attachment);
    SAME(dynamics); SAME(entries); SAME(spec_data); SAME(vs_entries); SAME(vs_spec_data);
    assert(warm_capture.stages[0].pSpecializationInfo == &warm_capture.vs_spec);
    assert(warm_capture.vs_spec.pData == warm_capture.vs_spec_data);
#undef SAME
    assert(live_capture.blend.attachmentCount == warm_capture.blend.attachmentCount);
    assert(live_capture.blend.logicOpEnable == warm_capture.blend.logicOpEnable);
    assert(live_capture.blend.logicOp == warm_capture.blend.logicOp);
    assert(live_capture.spec.mapEntryCount == warm_capture.spec.mapEntryCount);
    assert(live_capture.spec.dataSize == warm_capture.spec.dataSize);
    assert(live_capture.raster.depthBiasEnable == live_capture.key.bias_enable);
    assert(live_capture.raster.depthBiasConstantFactor == 0 && live_capture.raster.depthBiasSlopeFactor == 0);
    assert(live_capture.raster.depthBiasClamp == 0);
    assert(live_capture.ds.front.compareMask == UINT32_MAX && live_capture.ds.back.compareMask == UINT32_MAX);
    assert(live_capture.ds.front.writeMask == UINT32_MAX && live_capture.ds.back.writeMask == UINT32_MAX);
    assert(!live_capture.ds.front.reference && !live_capture.ds.back.reference);
    for (unsigned i = 0; i < 4; ++i)
        assert(!live_capture.blend.blendConstants[i] && !warm_capture.blend.blendConstants[i]);
    assert(live_capture.dyn.dynamicStateCount == 7);
    assert(live_capture.dynamics[2] == VK_DYNAMIC_STATE_DEPTH_BIAS);
    assert(live_capture.dynamics[3] == VK_DYNAMIC_STATE_BLEND_CONSTANTS);
    assert(live_capture.dynamics[4] == VK_DYNAMIC_STATE_STENCIL_COMPARE_MASK);
    assert(live_capture.dynamics[5] == VK_DYNAMIC_STATE_STENCIL_WRITE_MASK);
    assert(live_capture.dynamics[6] == VK_DYNAMIC_STATE_STENCIL_REFERENCE);
}
int main(void) {
    for (unsigned mode = 0; mode < 96; ++mode) {
        memset(&live_capture, 0, sizeof live_capture); memset(&warm_capture, 0, sizeof warm_capture);
        d3d_device live = {0}; uint32_t *r = live.st.rs;
        r[22] = 2; r[27] = 1; r[19] = 14; r[20] = 15; r[171] = 1;
        if (mode >= 64) { r[19] = mode & 1 ? 12 : 13; r[206] = 0; }
        r[168] = 15; r[7] = 1; r[14] = 1; r[23] = 4;
        r[52] = !!(mode & 2); r[56] = 3;
        r[57] = 73; r[58] = 0xa5a55a5a; r[59] = 0xff0f00ff; r[193] = 0xe0204060;
        r[15] = !!(mode & 4); r[25] = 7;
        if (mode & 8) { float bias = .00001f, slope = .875f; memcpy(&r[195], &bias, 4); memcpy(&r[175], &slope, 4); }
        vimg color_live = { .format = VK_FORMAT_R8G8B8A8_UNORM, .samples = mode & 1 ? 4 : 1 };
        vimg depth_live = { .key = (void *)9, .format = mode & 1 ? VK_FORMAT_D24_UNORM_S8_UINT : VK_FORMAT_D16_UNORM,
            .samples = color_live.samples, .tile_resolve = !!(mode & 16) && color_live.samples > 1, .aspect = VK_IMAGE_ASPECT_DEPTH_BIT | (mode & 1 ? VK_IMAGE_ASPECT_STENCIL_BIT : 0) };
        vertex_layout input = { .stride = 16, .format = {VK_FORMAT_R32G32B32A32_SFLOAT} };
        uint32_t ff[10] = {1, 3, 4 | (2u << 8), 4 | (2u << 8)};
        uint32_t vsspec[5] = {mode & 1, (mode >> 1) & 7, 1, 2, 31};
        VkShaderModule ps = mode & 4 ? ff_ps_mod : (VkShaderModule)3;
        assert(pipeline_get(&live, ff_vs_mod, ps, (void *)ff_vs_mod, (void *)ps,
            &color_live, &depth_live, 4, mode & 32 ? 2 : 1, &input, ff, vsspec));
        pipe_t key = live_capture.key;
        d3d_device rebuilt = {0}, *d = &rebuilt;
        /* REBUILD */
        prewarm_prepare = &warm_capture;
        pipeline_get(d, ff_vs_mod, ps, (void *)ff_vs_mod, (void *)ps, &color, &depth,
                     key.topo, key.nattr, &key.vertex, key.ff_spec, key.ff_vs_spec);
        prewarm_prepare = NULL;
        check_equal();
    }
    static prewarm_job jobs[20]; prewarm_jobs = jobs;
    for (unsigned i = 0; i < 20; ++i) {
        jobs[i] = warm_capture;
        memcpy(pipe_keys[i].state, &warm_capture.key.color, sizeof pipe_keys[i].state);
        prewarm_fail(i, "create", VK_ERROR_INITIALIZATION_FAILED);
        prewarm_fail(i, "create", VK_ERROR_INITIALIZATION_FAILED);
    }
    assert(fail_logs == 16 && diag_logs == 16 && prewarm_fail_lines == 16);
    assert(strstr(last_diag, "prewarm diag i=15"));
    assert(strstr(last_diag, "phase=warm result=-3 captured=1"));
    assert(strstr(last_diag, "blend=1 colors=1 dyn=[0,1,3,4,6,7,8]"));
    assert(strstr(last_diag, "att=4[0:"));
    assert(strstr(last_diag, "resolve=2 dresolve=3 dmode=1"));
    jobs[0].failure_logged = 0; jobs[0].pi.sType = 0; prewarm_fail_lines = 0;
    prewarm_fail(0, "module", VK_ERROR_INITIALIZATION_FAILED);
    assert(fail_logs == 17 && diag_logs == 17);
    assert(strstr(last_diag, "captured=0"));
    /* Both MRU and hash cache hits are existing live pipelines, not failed captures. */
    prewarm_prepare = NULL;
    d3d_device cached = {0};
    cached.st.rs[168] = 15; cached.st.rs[23] = 4;
    vimg cc = {.format = VK_FORMAT_R8G8B8A8_UNORM, .samples = 4};
    vimg dd = {.format = VK_FORMAT_D24_UNORM_S8_UINT, .samples = 4};
    vertex_layout vertex = {.stride = 16, .format = {VK_FORMAT_R32G32B32A32_SFLOAT}};
    assert(pipeline_get(&cached, ff_vs_mod, (VkShaderModule)3, (void *)ff_vs_mod, (void *)3,
        &cc, &dd, 4, 1, &vertex, NULL, NULL));
    pipes[0] = live_capture.key; pipes[0].rp = (VkRenderPass)5; pipes[0].pipe = (VkPipeline)7;
    for (unsigned mru = 0; mru < 2; ++mru) {
        memset(&jobs[0], 0, sizeof jobs[0]);
        prewarm_prepare = &jobs[0]; pipe_mru = mru ? 0 : -1;
        memset(pipe_index, 0, sizeof pipe_index); pipe_index[pipeline_hash(&pipes[0])] = 1;
        assert(pipeline_get(&cached, ff_vs_mod, (VkShaderModule)3, (void *)ff_vs_mod, (void *)3,
            &cc, &dd, 4, 1, &vertex, NULL, NULL) == (VkPipeline)7);
        assert(jobs[0].state == 3 && !jobs[0].pi.sType && !jobs[0].key.pipe);
        assert(jobs[0].key.rp == (VkRenderPass)5);
    }
    assert(prewarm_existing == 2);
    prewarm_prepare = NULL; pipe_mru = -1; memset(pipe_index, 0, sizeof pipe_index);
    prewarm_loaded = 1;
    pipe_keys[0].vs = (uint32_t)(uintptr_t)live_capture.key.vs;
    pipe_keys[0].ps = (uint32_t)(uintptr_t)live_capture.key.ps;
    memcpy(pipe_keys[0].state, &live_capture.key.color, sizeof pipe_keys[0].state);
    pipeline_live_diag(&live_capture.key, &live_capture.pi, VK_SUCCESS);
    pipeline_live_diag(&live_capture.key, &live_capture.pi, VK_SUCCESS);
    assert(diag_logs == 18 && strstr(last_diag, "phase=live result=0 captured=1"));
    slow_enabled = 0; jobs[1].failure_logged = 0;
    prewarm_fail(1, "create", VK_ERROR_INITIALIZATION_FAILED);
    assert(fail_logs == 17 && diag_logs == 18);
    assert(diag_logs == 18);
    puts("PASS prewarm: 64 live/rebuilt keys and static create infos match; dynamic placeholders; bounded captured diagnostics");
    return 0;
}
'''


class VkPrewarmTest(unittest.TestCase):
    def test_static_create_info_matches_live(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        parts = {
            'TYPES': source[source.index('typedef struct {\n    uint32_t stride;'):source.index('static pipe_t pipes[')],
            'DISK': source[source.index('#define PIPE_STATE_BYTES'):source.index('static int scene_dynamic_valid;')],
            'JOB': source[source.index('typedef struct {\n    pipe_t key;'):source.index('static prewarm_job *prewarm_jobs')],
            'FAIL': source[source.index('static void prewarm_fail('):source.index('static uint32_t pipeline_shader_id(')],
            'CAPTURE': source[source.index('static void prewarm_capture('):source.index('static VkPipeline prewarm_take(')],
            'TARGET': source[source.index('static uint32_t target_msrtss('):source.index('/* Passes that differ only in load operations')],
            'HASH': source[source.index('static uint32_t pipeline_hash('):source.index('static void pipeline_index_add(')],
            'CONVERSIONS': source[source.index('static VkCompareOp cmp_of('):source.index('static VkSamplerAddressMode addr_of(')],
            'DIAG': source[source.index('static void diag_append('):source.index('static VkPipeline pipeline_get(')],
            'PIPELINE': source[source.index('static VkPipeline pipeline_get('):source.index('/* Only this thread calls Vulkan creates.')],
        }
        start = source.index('            uint32_t *rs = d->st.rs;', source.index('static void prewarm_present('))
        parts['REBUILD'] = source[start:source.index('            prewarm_prepare = &prewarm_jobs[i];', start)]
        fixture = HARNESS
        for name, actual in parts.items():
            fixture = fixture.replace('/* ' + name + ' */', actual)
        OUT.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = OUT / 'pipeline.c', OUT / 'pipeline.obj', OUT / 'pipeline.exe'
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        commands = [
            [CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
             '/clang:-idirafter' + str(NDK_INCLUDE), '/c', cfile, '/Fo' + str(obj)],
            [linker, '/nologo', obj, '/OUT:' + str(exe)], [exe],
        ]
        for command in commands:
            p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
            if p.stdout.strip():
                print(p.stdout.strip())
        self.assertIn('h.version == 4 &&', source)
        self.assertIn('h = {0x4b504443u, 4,', source)
