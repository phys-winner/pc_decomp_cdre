/* Vulkan execution of the game's d3d_state. GLES calls in here and returns
 * before any gl* when the launcher selected vulkan, turnip, or panvk.
 * One scene, one backend, three ICDs. VK_NO_PROTOTYPES: nothing is linked
 * against libvulkan. */
#define VK_USE_PLATFORM_ANDROID_KHR 1
#define VK_NO_PROTOTYPES 1
#include "d3d9_internal.h"
#include "d3d9_thread.inc"
#include "cdr_shaderlib.h"
#include "cdr_renderer.h"
#include "cdr_vk.h"
#include "cdr_vk_zafter.h"
#include "cdr_vk_loader.h"
#include "cdr_vk_ff.inc"
#include <android/native_window.h>
#include <math.h>
#include <pthread.h>
#include <stddef.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

extern void void_input_horizon(float *cosine, float *sine);
extern void *void_android_window_acquire(uint32_t *serial, int wait);
extern void void_android_window_release(void *window);
extern void void_android_window_ack(uint32_t serial);
int d3d_draw_vertex_bounds(d3d_buffer *ib, const void *up_indices, int up_i32,
    uint32_t start, uint32_t count, int indexed, uint32_t base, uint32_t start_index,
    uint32_t *first, uint32_t *last);
static int load_instance_only(void);
static int load_device_only(void);

#define CDR_DRIVER_TURNIP 18
#define CDR_DRIVER_PANVK 20
#define IMG_N 4096
#define PIPE_N 1024
#define PIPE_HASH_N (PIPE_N * 2)
#define SAMP_N 64
#define RP_N 64
#define FB_N 48
#define UBO_BYTES (4u * 1024u * 1024u)
#define SCENE_UNIFORM_BYTES 512u
#define SCENE_SET_CACHE_SIZE 256u
#define VTX_BYTES (32u * 1024u * 1024u)
#define STG_BYTES (32u * 1024u * 1024u)
#define SETS_PER_SLOT 8192u
/* Copy sources held until this slot's fence. Paint columns are PAINT_HOLD:
 * one row used to be its own pass, and the next pass kept only that row. */
#define STAGE_HOLD 8
/* Must match paint_batch_columns(). A 2048 mip is 64 columns of 256. */
#define PAINT_HOLD 64

#define INSTANCE_FNS \
    X(vkDestroyInstance) X(vkEnumeratePhysicalDevices) X(vkGetPhysicalDeviceProperties) \
    X(vkGetPhysicalDeviceFeatures) X(vkGetPhysicalDeviceQueueFamilyProperties) \
    X(vkGetPhysicalDeviceMemoryProperties) X(vkGetPhysicalDeviceImageFormatProperties) X(vkGetPhysicalDeviceFormatProperties) \
    X(vkEnumerateDeviceExtensionProperties) X(vkCreateDevice) X(vkGetDeviceProcAddr) \
    X(vkDestroySurfaceKHR) X(vkCreateAndroidSurfaceKHR) \
    X(vkGetPhysicalDeviceSurfaceSupportKHR) X(vkGetPhysicalDeviceSurfaceCapabilitiesKHR) \
    X(vkGetPhysicalDeviceSurfaceFormatsKHR) X(vkGetPhysicalDeviceSurfacePresentModesKHR)

#define DEVICE_FNS \
    X(vkDestroyDevice) X(vkGetDeviceQueue) X(vkDeviceWaitIdle) \
    X(vkCreateSwapchainKHR) X(vkDestroySwapchainKHR) X(vkGetSwapchainImagesKHR) X(vkAcquireNextImageKHR) \
    X(vkQueueSubmit) X(vkQueuePresentKHR) \
    X(vkCreateQueryPool) X(vkDestroyQueryPool) X(vkGetQueryPoolResults) X(vkCmdResetQueryPool) X(vkCmdWriteTimestamp) \
    X(vkCreateSemaphore) X(vkDestroySemaphore) X(vkCreateFence) X(vkDestroyFence) \
    X(vkWaitForFences) X(vkResetFences) X(vkGetFenceStatus) \
    X(vkCreateCommandPool) X(vkDestroyCommandPool) X(vkResetCommandPool) X(vkResetCommandBuffer) \
    X(vkAllocateCommandBuffers) X(vkBeginCommandBuffer) X(vkEndCommandBuffer) \
    X(vkCmdPipelineBarrier) X(vkCmdBeginRenderPass) X(vkCmdEndRenderPass) \
    X(vkCmdBindPipeline) X(vkCmdBindVertexBuffers) X(vkCmdBindIndexBuffer) X(vkCmdBindDescriptorSets) \
    X(vkCmdDraw) X(vkCmdDrawIndirect) X(vkCmdDrawIndexed) \
    X(vkCmdSetDepthBias) X(vkCmdSetBlendConstants) \
    X(vkCmdSetStencilCompareMask) X(vkCmdSetStencilWriteMask) X(vkCmdSetStencilReference) \
    X(vkCmdPushConstants) X(vkCmdSetViewport) X(vkCmdSetScissor) X(vkCmdClearAttachments) \
    X(vkCreateImage) X(vkDestroyImage) X(vkGetImageMemoryRequirements) \
    X(vkGetImageSubresourceLayout) \
    X(vkAllocateMemory) X(vkFreeMemory) X(vkBindImageMemory) X(vkUnmapMemory) \
    X(vkFlushMappedMemoryRanges) \
    X(vkCreateImageView) X(vkDestroyImageView) \
    X(vkCreateBuffer) X(vkDestroyBuffer) X(vkGetBufferMemoryRequirements) X(vkBindBufferMemory) X(vkMapMemory) \
    X(vkCreateShaderModule) X(vkDestroyShaderModule) \
    X(vkCreatePipelineLayout) X(vkDestroyPipelineLayout) \
    X(vkCreateGraphicsPipelines) X(vkDestroyPipeline) \
    X(vkCreateDescriptorSetLayout) X(vkDestroyDescriptorSetLayout) \
    X(vkCreateDescriptorPool) X(vkDestroyDescriptorPool) X(vkResetDescriptorPool) \
    X(vkAllocateDescriptorSets) X(vkUpdateDescriptorSets) \
    X(vkCreateSampler) X(vkDestroySampler) \
    X(vkCreateRenderPass) X(vkDestroyRenderPass) \
    X(vkCmdCopyBufferToImage) X(vkCmdCopyImageToBuffer) X(vkCmdCopyImage) X(vkCmdClearColorImage) X(vkCmdBlitImage) X(vkCmdResolveImage) \
    X(vkCreatePipelineCache) X(vkDestroyPipelineCache) X(vkGetPipelineCacheData) \
    X(vkCreateFramebuffer) X(vkDestroyFramebuffer)

static struct {
    PFN_vkGetInstanceProcAddr vkGetInstanceProcAddr;
    PFN_vkCreateInstance vkCreateInstance;
    PFN_vkEnumerateInstanceVersion vkEnumerateInstanceVersion;
    PFN_vkGetPhysicalDeviceProperties2 vkGetPhysicalDeviceProperties2;
#define X(name) PFN_##name name;
    INSTANCE_FNS
    DEVICE_FNS
#undef X
} V;

static VkInstance instance;
static VkPhysicalDevice gpu;
static VkDevice device;
static VkQueue queue;
static uint32_t qfamily;
static VkPhysicalDeviceMemoryProperties memprops;
static VkPhysicalDeviceLimits limits;
static int anisotropy;
static int mirror_clamp;
static int ready;
static int up_fast = 1, native_fans;
static int eager_read_enabled = 1;
static int kind_opened;
static int adreno_735;
static PFN_vkCreateRenderPass2KHR create_render_pass2;
static int msrtss_depth_sample_zero;
static PFN_vkCreateRenderPass2KHR tile_render_pass2;
static int tile_requested, tile_supported;
static int fuse_promo = 1;
static int promo_1x, promo_dclear, scene_dontcare;
static int bb_dontcare, blit_copy;
static int ps_mediump, ps_mediump_initialized;
/* Selected once before any prewarm or draw; FF and vertices retain their blobs. */
static const uint32_t *selected_spirv(const cdr_lib_shader *s)
{
    return ps_mediump && s->pixel && s->spirv_mediump ? s->spirv_mediump : s->spirv;
}
static unsigned selected_spirv_words(const cdr_lib_shader *s)
{
    return ps_mediump && s->pixel && s->spirv_mediump ? s->spirv_mediump_words : s->spirv_words;
}

/* End selected SPIR-V helpers. */
static int bb_pass_seen;
static uint32_t bb_pass_frame;
static uint32_t bb_frame;
static void bb_written(const d3d_surface *rt)
{
    if (bb_dontcare && rt && rt->dev && rt == rt->dev->backbuffer) {
        bb_pass_seen = 1;
        bb_pass_frame = bb_frame;
    }
}
static unsigned long long bb_dc_count, blit_copy_count;
/* H15: independent of H13's gated store prediction. */
static int pass2_depth_dc;
static int zafter_diag;
static unsigned zafter_logged;
static unsigned zafter_rhw0_funcs;
static unsigned long long p2dc_count;
static unsigned long long p2clr_count;
static int pass_after_clear;
static int depth_after_logged, pass_after_load;
static struct {
    const void *key;
    uint32_t frame, index, draw;
    int seen, cleared;
} depth_after;
static int ds_store_dc;
static unsigned long long ds_dc_count, ds_mis_count;
static struct {
    const void *key;
    uint32_t frame, index, last, predicted, stable, strikes;
    int seen, cleared, loaded, bad, pending, read_blocked;
} ds_prediction;
static int blit_redirect = 1;
static unsigned blit_redirect_logs;
static unsigned long long blit_redirect_count;
static unsigned long long dclear_fallback_count, fb_mismatch_count;
static void *experiment_scene_key;
static uint32_t experiment_scene_frame;
static int experiment_scene_seen;
static VkResolveModeFlagBits tile_stencil_mode;

static int tile_depth_modes(const VkPhysicalDeviceDepthStencilResolveProperties *r, VkResolveModeFlagBits *stencil)
{
    if (!(r->supportedDepthResolveModes & VK_RESOLVE_MODE_SAMPLE_ZERO_BIT)) return 0;
    if (r->supportedStencilResolveModes & VK_RESOLVE_MODE_SAMPLE_ZERO_BIT) {
        *stencil = VK_RESOLVE_MODE_SAMPLE_ZERO_BIT;
        return 1;
    }
    if (!r->independentResolveNone) return 0;
    *stencil = VK_RESOLVE_MODE_NONE;
    return 1;
}

static void tile_resolve_log(int on, const char *reason)
{
    static unsigned logged;
    unsigned bit = on ? 1u : 2u;
    if (!(logged & bit)) {
        void_log("[vk] tile resolve: %s (%s)", on ? "on" : "off", reason);
        logged |= bit;
    }
}
static int low_ram;
static VkDeviceSize ubo_bytes = UBO_BYTES, stg_bytes = STG_BYTES;
static uint32_t sets_per_slot = SETS_PER_SLOT;

typedef struct {
    uint64_t scene, paint, other, scene_dc;
    uint64_t load_c, load_d, clear_c, clear_d, px_load;
    uint64_t uploads, submits, waits, pipes, sets, draws;
    uint64_t disc_d, disc_c, mispred;
    uint64_t z_after, zw_after, d_after;
    uint64_t s_after, s_after2, z_after2;
    uint64_t z2_rhw0, z2_rhw_other, z2_ff3d, z2_vs, z2_rhw_unknown;
    uint64_t z_rhw0, z_rhw_other, z_ff3d, z_vs, z_rhw_unknown;
    double wait_ms;
    struct { int line; uint64_t count; } breaks[32];
    unsigned break_n;
    uint64_t split_sample[4];
    uint64_t frames;
    struct timespec started;
    int started_valid;
} vk_stats_t;
static vk_stats_t vk_stats;
static unsigned sample_split_site[4];

/* Frame timings are disjoint: recording excludes the measured driver calls.
 * CLOCK_MONOTONIC uses Android's vDSO; thread IDs are read only at present. */
static int slow_enabled = 1, slow_configured;
static uint64_t up_epoch;
enum { GPU_PASS_SCENE, GPU_PASS_MSR, GPU_PASS_UID, GPU_PASS_UI, GPU_PASS_PRES, GPU_PASS_N };
static int slow_record_kind = -1;
static double slow_gpu_pass_ms[GPU_PASS_N] = {-1, -1, -1, -1, -1};
static double slow_pass_sum_ms[GPU_PASS_N], slow_pass_max_ms[GPU_PASS_N];
static uint64_t slow_pass_frames, slow_gpu_scene_draws, slow_gpu_scene_up, slow_gpu_scene_fan;
static unsigned slow_gpu_scene_passes, slow_gpu_pass_overflow;
static unsigned slow_lines, slow_depth;
static uint64_t slow_last_present, slow_block_ns;
static struct {
    uint64_t draws, sets, vb_bytes, ubo_bytes;
    uint64_t acquire_ns, slot_ns, wait_ns, submit_ns, present_ns, backend_ns;
    struct { uint64_t bytes, draws, up, fan, instanced; } vertex[3];
    uint64_t index_bytes, scene_draws, scene_up, scene_fan, up_merged;
    uint64_t split_sample[4];
} slow_frame;
static uint64_t slow_max_gap, slow_acquire_ns, slow_acquires;
static uint64_t slow_frame_id = 1, slow_gpu_frame, slow_gpu_count;
static double slow_gpu_us = -1.0, slow_gpu_sum_us, slow_gpu_max_us;

static uint64_t gpu_tick_delta(uint64_t a, uint64_t b, uint32_t bits)
{
    return (b - a) & (bits >= 64 ? UINT64_MAX : (UINT64_C(1) << bits) - 1);
}

static void slow_vertex(unsigned path, uint64_t bytes, uint64_t indices, int up, int fan, int instanced)
{
    if (!slow_enabled) return;
    slow_frame.vertex[path].bytes += bytes;
    ++slow_frame.vertex[path].draws;
    slow_frame.vertex[path].up += !!up;
    slow_frame.vertex[path].fan += !!fan;
    slow_frame.vertex[path].instanced += !!instanced;
    slow_frame.index_bytes += indices;
    if (slow_record_kind == GPU_PASS_SCENE) {
        slow_frame.scene_up += !!up;
        slow_frame.scene_fan += !!fan;
    }
}

typedef struct { uint64_t start, blocked; int active; } slow_scope_t;

static uint64_t slow_now(void)
{
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (uint64_t)t.tv_sec * 1000000000ull + (uint64_t)t.tv_nsec;
}

static void slow_configure(void)
{
    if (slow_configured) return;
    const char *e = getenv("CRASHDAY_VK_SLOWLOG");
    slow_enabled = !e || strcmp(e, "0");
    slow_configured = 1;
}

static slow_scope_t slow_begin(void)
{
    slow_scope_t s = {0};
    if (!slow_enabled) return s;
    s.active = 1;
    if (!slow_depth++) {
        s.start = slow_now();
        s.blocked = slow_block_ns;
    }
    return s;
}

static void slow_end(slow_scope_t *s)
{
    if (!s->active) return;
    s->active = 0;
    if (!--slow_depth) {
        uint64_t elapsed = slow_now() - s->start;
        uint64_t blocked = slow_block_ns - s->blocked;
        slow_frame.backend_ns += elapsed > blocked ? elapsed - blocked : 0;
    }
}

#define SLOW_SCOPE slow_scope_t slow_scope __attribute__((cleanup(slow_end))) = slow_begin()

static void slow_driver_end(uint64_t start, uint64_t *counter)
{
    if (!slow_enabled) return;
    uint64_t elapsed = slow_now() - start;
    *counter += elapsed;
    if (slow_depth) slow_block_ns += elapsed;
}

static void stats_draw(void)
{
    ++up_epoch;
    ++vk_stats.draws;
    if (slow_enabled) {
        ++slow_frame.draws;
        if (slow_record_kind == GPU_PASS_SCENE) ++slow_frame.scene_draws;
    }
}

static void stats_set(void)
{
    ++vk_stats.sets;
    if (slow_enabled) ++slow_frame.sets;
}

static void slow_present_frame(uint64_t now)
{
    if (!slow_enabled) return;
    uint64_t gap = slow_last_present ? now - slow_last_present : 0;
    if (gap > slow_max_gap) slow_max_gap = gap;
    if (gap > 30000000ull && slow_lines < 200) {
        uint64_t measured = slow_frame.acquire_ns + slow_frame.slot_ns + slow_frame.wait_ns +
            slow_frame.submit_ns + slow_frame.present_ns + slow_frame.backend_ns;
        uint64_t other = gap > measured ? gap - measured : 0;
        int tid = gettid();
        void_log("[vk] slow frame gap_ms=%.3f draws=%llu sets=%llu vb_bytes=%llu ubo_bytes=%llu "
            "acquire_us=%.3f slot_wait_us=%.3f fence_wait_us=%.3f submit_us=%.3f present_us=%.3f backend_us=%.3f "
            "other_us=%.3f thread=%s tid=%d frame=%llu gpu_frame=%llu gpu_us=%.3f "
            "raw_bytes=%llu raw_draws=%llu raw_up=%llu raw_fan=%llu raw_instanced=%llu "
            "gather_bytes=%llu gather_draws=%llu gather_up=%llu gather_fan=%llu gather_instanced=%llu "
            "packed_bytes=%llu packed_draws=%llu packed_up=%llu packed_fan=%llu packed_instanced=%llu index_bytes=%llu "
            "passes=scene:%u/%.3f,msr:%.3f,uid:%.3f,ui:%.3f,pres:%.3f "
            "scene_draws=%llu scene_up=%llu scene_fan=%llu pass_overflow=%u up_merged=%llu split_sample=%llu split_sample_sites=L%u:%llu,L%u:%llu,L%u:%llu,L%u:%llu",
            gap / 1e6, (unsigned long long)slow_frame.draws, (unsigned long long)slow_frame.sets,
            (unsigned long long)slow_frame.vb_bytes, (unsigned long long)slow_frame.ubo_bytes,
            slow_frame.acquire_ns / 1e3, slow_frame.slot_ns / 1e3, slow_frame.wait_ns / 1e3,
            slow_frame.submit_ns / 1e3, slow_frame.present_ns / 1e3, slow_frame.backend_ns / 1e3, other / 1e3,
            tid == d3d_rt_render_tid() ? "render" : "game", tid,
            (unsigned long long)slow_frame_id, (unsigned long long)slow_gpu_frame, slow_gpu_us,
            (unsigned long long)slow_frame.vertex[0].bytes, (unsigned long long)slow_frame.vertex[0].draws,
            (unsigned long long)slow_frame.vertex[0].up, (unsigned long long)slow_frame.vertex[0].fan,
            (unsigned long long)slow_frame.vertex[0].instanced,
            (unsigned long long)slow_frame.vertex[1].bytes, (unsigned long long)slow_frame.vertex[1].draws,
            (unsigned long long)slow_frame.vertex[1].up, (unsigned long long)slow_frame.vertex[1].fan,
            (unsigned long long)slow_frame.vertex[1].instanced,
            (unsigned long long)slow_frame.vertex[2].bytes, (unsigned long long)slow_frame.vertex[2].draws,
            (unsigned long long)slow_frame.vertex[2].up, (unsigned long long)slow_frame.vertex[2].fan,
            (unsigned long long)slow_frame.vertex[2].instanced, (unsigned long long)slow_frame.index_bytes,
            slow_gpu_scene_passes, slow_gpu_pass_ms[GPU_PASS_SCENE], slow_gpu_pass_ms[GPU_PASS_MSR],
            slow_gpu_pass_ms[GPU_PASS_UID], slow_gpu_pass_ms[GPU_PASS_UI], slow_gpu_pass_ms[GPU_PASS_PRES],
            (unsigned long long)slow_gpu_scene_draws, (unsigned long long)slow_gpu_scene_up,
            (unsigned long long)slow_gpu_scene_fan, slow_gpu_pass_overflow, (unsigned long long)slow_frame.up_merged,
            (unsigned long long)(slow_frame.split_sample[0] + slow_frame.split_sample[1] + slow_frame.split_sample[2] + slow_frame.split_sample[3]),
            sample_split_site[0], (unsigned long long)slow_frame.split_sample[0],
            sample_split_site[1], (unsigned long long)slow_frame.split_sample[1],
            sample_split_site[2], (unsigned long long)slow_frame.split_sample[2],
            sample_split_site[3], (unsigned long long)slow_frame.split_sample[3]);
        ++slow_lines;
    }
    slow_last_present = now;
    ++slow_frame_id;
    memset(&slow_frame, 0, sizeof slow_frame);
}

/* Query pairs stay owned until the final submission's fence has signalled. */
#define GPU_TIME_N 8
#define GPU_PASS_INTERVALS 64
#define GPU_TIME_STRIDE (2 + GPU_PASS_INTERVALS * 2)
static VkQueryPool gpu_time_pool;
static uint32_t gpu_time_bits;
static float gpu_time_period;
static struct {
    VkFence fence;
    uint64_t frame, scene_draws, scene_up, scene_fan;
    unsigned intervals, scene_passes, overflow;
    uint8_t kind[GPU_PASS_INTERVALS];
    int pending;
    unsigned misses;
} gpu_times[GPU_TIME_N];
static int gpu_pass_open = -1, gpu_full_open = -1, gpu_ui_phase, gpu_fused_pass;
static int gpu_time_active = -1, gpu_time_submitted, gpu_time_skip;
static VkCommandBuffer gpu_time_start_cb;

/* A signalled frame fence must eventually expose every recorded query, including all submissions. */
static void gpu_time_incomplete(unsigned i)
{
    if (++gpu_times[i].misses < 3) return;
    static int logged;
    if (!logged++) void_log("[vk] GPU timer incomplete queries frame=%llu dropped", (unsigned long long)gpu_times[i].frame);
    gpu_times[i].pending = 0;
}

static void gpu_time_poll(void)
{
    if (!gpu_time_pool) return;
    for (unsigned i = 0; i < GPU_TIME_N; ++i) {
        if (!gpu_times[i].pending || V.vkGetFenceStatus(device, gpu_times[i].fence) != VK_SUCCESS) continue;
        struct { uint64_t value, available; } q[GPU_TIME_STRIDE];
        unsigned count = 2 + gpu_times[i].intervals * 2;
        VkResult r = V.vkGetQueryPoolResults(device, gpu_time_pool, i * GPU_TIME_STRIDE, count,
            count * sizeof q[0], q, sizeof q[0], VK_QUERY_RESULT_64_BIT | VK_QUERY_RESULT_WITH_AVAILABILITY_BIT);
        if (r != VK_SUCCESS) {
            if (r == VK_NOT_READY) gpu_time_incomplete(i);
            continue;
        }
        unsigned ready;
        for (ready = 0; ready < count && q[ready].available; ++ready) {}
        if (ready != count) { gpu_time_incomplete(i); continue; }
        double pass_ms[GPU_PASS_N] = {0};
        double us = 0;
        for (unsigned j = 0; j < gpu_times[i].intervals; ++j) {
            unsigned a = 2 + j * 2;
            double duration = gpu_tick_delta(q[a].value, q[a + 1].value, gpu_time_bits) * (double)gpu_time_period;
            if (gpu_times[i].kind[j] == GPU_PASS_N) us += duration / 1e3;
            else pass_ms[gpu_times[i].kind[j]] += duration / 1e6;
        }
        if (!gpu_times[i].overflow) {
            for (unsigned k = 0; k < GPU_PASS_N; ++k) {
                slow_pass_sum_ms[k] += pass_ms[k];
                if (pass_ms[k] > slow_pass_max_ms[k]) slow_pass_max_ms[k] = pass_ms[k];
            }
            ++slow_pass_frames;
        }
        if (gpu_times[i].overflow) us = -1;
        if (gpu_times[i].frame > slow_gpu_frame) {
            slow_gpu_frame = gpu_times[i].frame;
            slow_gpu_us = us;
            memcpy(slow_gpu_pass_ms, pass_ms, sizeof pass_ms);
            slow_gpu_scene_passes = gpu_times[i].scene_passes;
            slow_gpu_scene_draws = gpu_times[i].scene_draws;
            slow_gpu_scene_up = gpu_times[i].scene_up;
            slow_gpu_scene_fan = gpu_times[i].scene_fan;
            slow_gpu_pass_overflow = gpu_times[i].overflow;
        }
        if (us >= 0) {
            slow_gpu_sum_us += us;
            if (us > slow_gpu_max_us) slow_gpu_max_us = us;
            ++slow_gpu_count;
        }
        gpu_times[i].pending = 0;
    }
}

static void gpu_time_begin(VkCommandBuffer cb)
{
    if (!gpu_time_pool || gpu_time_skip) return;
    int fresh = 0;
    if (gpu_time_active < 0) {
        for (int i = 0; i < GPU_TIME_N; ++i) {
            if (gpu_times[i].pending) continue;
            gpu_time_active = i; gpu_time_submitted = 0; fresh = 1;
            gpu_times[i].misses = 0;
            gpu_time_start_cb = VK_NULL_HANDLE;
            break;
        }
    }
    if (gpu_time_active < 0) { gpu_time_skip = 1; return; }
    if (!fresh && gpu_time_start_cb == cb) return;
    if (!gpu_time_submitted && gpu_time_start_cb != cb) fresh = 1;
    if (fresh) {
        gpu_times[gpu_time_active].intervals = gpu_times[gpu_time_active].scene_passes = gpu_times[gpu_time_active].overflow = 0;
        V.vkCmdResetQueryPool(cb, gpu_time_pool, gpu_time_active * GPU_TIME_STRIDE, GPU_TIME_STRIDE);
        V.vkCmdWriteTimestamp(cb, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, gpu_time_pool, gpu_time_active * GPU_TIME_STRIDE);
    }
    gpu_pass_open = slow_record_kind = gpu_full_open = -1;
    unsigned n = gpu_times[gpu_time_active].intervals;
    if (n < GPU_PASS_INTERVALS) {
        gpu_times[gpu_time_active].kind[n] = GPU_PASS_N;
        ++gpu_times[gpu_time_active].intervals;
        gpu_full_open = (int)n;
        V.vkCmdWriteTimestamp(cb, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, gpu_time_pool,
            gpu_time_active * GPU_TIME_STRIDE + 2 + n * 2);
    } else ++gpu_times[gpu_time_active].overflow;
    gpu_time_start_cb = cb;
}

/* Equal-stage boundary stamps attribute elapsed completion time without adding barriers. */
static void gpu_pass_end(VkCommandBuffer cb)
{
    if (!gpu_time_pool || gpu_time_active < 0) return;
    if (gpu_pass_open >= 0)
        V.vkCmdWriteTimestamp(cb, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, gpu_time_pool,
            gpu_time_active * GPU_TIME_STRIDE + 3 + gpu_pass_open * 2);
    gpu_pass_open = slow_record_kind = -1;
}

static void gpu_pass_begin(VkCommandBuffer cb, int kind)
{
    if (!gpu_time_pool || gpu_time_active < 0 || kind < 0 || slow_record_kind == kind) return;
    gpu_pass_end(cb);
    slow_record_kind = kind;
    if (kind == GPU_PASS_SCENE) ++gpu_times[gpu_time_active].scene_passes;
    unsigned n = gpu_times[gpu_time_active].intervals;
    if (n == GPU_PASS_INTERVALS) { ++gpu_times[gpu_time_active].overflow; return; }
    gpu_times[gpu_time_active].kind[n] = (uint8_t)kind;
    gpu_times[gpu_time_active].intervals++;
    gpu_pass_open = (int)n;
    V.vkCmdWriteTimestamp(cb, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, gpu_time_pool,
        gpu_time_active * GPU_TIME_STRIDE + 2 + n * 2);
}

void cdr_vk_ui_phase(int enabled)
{
    ++up_epoch;
    if (gpu_time_pool) gpu_ui_phase = !!enabled;
}

/* Each full-duration pair belongs to one command buffer and one submission. */
static void gpu_submission_end(VkCommandBuffer cb)
{
    gpu_pass_end(cb);
    if (gpu_time_pool && gpu_time_active >= 0 && gpu_full_open >= 0)
        V.vkCmdWriteTimestamp(cb, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, gpu_time_pool,
            gpu_time_active * GPU_TIME_STRIDE + 3 + gpu_full_open * 2);
    gpu_full_open = -1;
}

static void gpu_time_abandon(VkCommandBuffer cb)
{
    if (gpu_time_active < 0 || gpu_time_start_cb != cb) return;
    if (gpu_full_open >= 0) gpu_times[gpu_time_active].intervals = (unsigned)gpu_full_open;
    gpu_full_open = gpu_pass_open = slow_record_kind = -1;
    gpu_time_start_cb = VK_NULL_HANDLE;
}

static void gpu_time_end(VkCommandBuffer cb)
{
    gpu_submission_end(cb);
    if (gpu_time_pool && gpu_time_active >= 0)
        V.vkCmdWriteTimestamp(cb, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, gpu_time_pool, gpu_time_active * GPU_TIME_STRIDE + 1);
}

static void gpu_time_commit(VkFence fence)
{
    gpu_time_skip = gpu_ui_phase = 0;
    gpu_pass_open = slow_record_kind = -1;
    if (gpu_time_active < 0) return;
    gpu_times[gpu_time_active].fence = fence;
    gpu_times[gpu_time_active].frame = slow_frame_id;
    gpu_times[gpu_time_active].pending = 1;
    gpu_times[gpu_time_active].scene_draws = slow_frame.scene_draws;
    gpu_times[gpu_time_active].scene_up = slow_frame.scene_up;
    gpu_times[gpu_time_active].scene_fan = slow_frame.scene_fan;
    gpu_time_active = -1;
    gpu_time_start_cb = VK_NULL_HANDLE;
    gpu_time_submitted = 0;
}

static VkSurfaceKHR surface;
static VkSwapchainKHR swapchain;
static VkFormat swap_fmt;
static VkExtent2D swap_extent;
static uint32_t swap_count;
static VkImage swap_img[8];
static VkImageView swap_view[8];
static VkFramebuffer swap_fb[8];
static VkImageLayout swap_layout[8];
/* PanVK's swapchain framebuffer is not a vk_framebuffer. BeginRenderPass
 * faults loading attachment views at handle+0x58. Draw into this image. */
static int swap_copy;
static VkRenderPass swap_draw_rp;
static VkImage swap_draw;
static VkDeviceMemory swap_draw_mem;
static VkImageView swap_draw_view;
static VkFramebuffer swap_draw_fb;
static uint32_t win_serial;
static int rot;
static int swap_pre_rotated, swap_mailbox_requested;
static uint32_t presents;

static VkRenderPass present_rp;
static VkPipeline present_pipe;
static VkPipelineLayout present_layout;
static VkDescriptorSetLayout present_set_layout;
static VkSampler present_sampler;
static VkPipeline paint_pipes[8];
static VkRenderPass paint_rps[8];
static VkFormat paint_formats[8];
static int paint_n;
static VkSampler paint_sampler, paint_linear_sampler;
static struct {
    VkFormat format;
    uint32_t samples;
    int overwrite;
    VkRenderPass rp;
    VkPipeline pipe;
} blit_ms[8];
static int blit_ms_n;
static VkShaderModule blit_vs_mod;
static VkPipelineLayout blit_layout;
static VkPipelineLayout depth_copy_layout;
static VkShaderModule depth_copy_ps[2];
static struct { VkFormat format; uint32_t samples; int source_ms, overwrite; VkRenderPass rp; VkPipeline pipe; } depth_copies[8];
static int depth_copy_n;
static VkDescriptorSetLayout promo_set_layout;
static VkPipelineLayout promo_layout;
static VkShaderModule promo_ps[3];
static struct { VkRenderPass rp; int source_ms; VkPipeline pipe; } promo_pipes[8];
static int promo_n;
static void *ui_depth_key;
static uint32_t ui_depth_frame;
static VkShaderModule ff_vs_mod, ff_ps_mod, present_vs_mod, present_ps_mod;

static VkDescriptorSetLayout scene_set;
static VkPipelineLayout scene_layout;
static VkPipelineCache pipe_cache;
static _Atomic uint64_t cache_created;
/* Default cache flags permit concurrent creates; snapshots exclude all creates. */
static pthread_rwlock_t cache_lock = PTHREAD_RWLOCK_INITIALIZER;
static _Atomic uint64_t cache_saved;
static uint32_t cache_last_present;
static atomic_int cache_writer_busy;
static PFN_vkCreateGraphicsPipelines create_graphics_pipelines;

static VKAPI_ATTR VkResult VKAPI_CALL cache_create_pipelines(VkDevice dev, VkPipelineCache cache,
    uint32_t count, const VkGraphicsPipelineCreateInfo *info, const VkAllocationCallbacks *alloc, VkPipeline *out)
{
    pthread_rwlock_rdlock(&cache_lock);
    VkResult result = create_graphics_pipelines(dev, cache, count, info, alloc, out);
    pthread_rwlock_unlock(&cache_lock);
    if (cache && cache == pipe_cache) {
        for (uint32_t i = 0; i < count; ++i) if (out[i]) {
            ++cache_created;
            cache_last_present = presents;
        }
    }
    return result;
}

static VkSampler dummy_sampler;
static VkImage dummy_image;
static VkImageView dummy_view;
static VkDeviceMemory dummy_mem;
static VkImageLayout dummy_layout;
static VkImage gamma_lut_image;
static VkImageView gamma_lut_view;
static VkDeviceMemory gamma_lut_mem;
static VkImageLayout gamma_lut_layout;
static int gamma_fallback_logged;
static int texture_workarounds;
static uint64_t sampled_formats;

extern int cdr_gamma_unbound_slot(const char *entry, int slot, int bound);
extern void cdr_gamma_identity_lut(uint8_t *rgba, unsigned width, unsigned height);
extern d3d_texture *d3d_gamma_frame(void);
static int ensure_gamma_lut(void);

typedef struct {
    VkDescriptorSet set;
    VkImageView views[8];
    VkSampler samplers[8];
} scene_set_entry;

typedef struct {
    VkCommandPool pool;
    VkCommandBuffer cb;
    VkFence fence;
    VkDescriptorPool dset;
    VkBuffer ubo, vtx, stg;
    VkDeviceMemory ubo_mem, vtx_mem, stg_mem;
    uint8_t *ubo_map, *vtx_map, *stg_map;
    VkDeviceSize ubo_at, vtx_at, stg_at;
    uint32_t sets;
    scene_set_entry scene_sets[SCENE_SET_CACHE_SIZE];
    int pending;
    uint32_t epoch;
    /* Images recorded as copy sources or paint columns. Freed after this slot's fence. */
    VkImage stage_img[STAGE_HOLD];
    VkDeviceMemory stage_mem[STAGE_HOLD];
    VkImageView stage_view[STAGE_HOLD];
    uint8_t stage_mapped[STAGE_HOLD];
    int stage_n;
    /* Wide-mip columns sampled by one paint pass. Freed with the slot fence. */
    VkImage paint_img[PAINT_HOLD];
    VkDeviceMemory paint_mem[PAINT_HOLD];
    VkImageView paint_view[PAINT_HOLD];
    int paint_cols;
    /* One box copied back from a paint mip. Read after this slot's fence. */
    struct {
        VkDeviceSize off;
        uint32_t base_w, base_h, level, box, n;
        uint32_t cpu_nz, cpu_mean, cpu_var, grid_var, cpu_a_nz, cpu_a_mean;
    } probe[4];
    int probe_n;
} slot_t;

#define VK_SLOTS_MAX 3
static slot_t slots[VK_SLOTS_MAX];
static int slot_n = 3;
static int cur_slot;
static int cb_open, cb_used;
static VkCommandBuffer cur_cb;

static VkSemaphore chain_sem[2];
static int chain_has, chain_cur, chain_next;
static VkSemaphore frame_done[2];
static int frame_done_has, frame_done_cur, frame_done_next;
static VkSemaphore acquire_sem[2], present_sem[8];
static VkFence acquire_fence;
static VkFence present_fence[2];
static VkCommandPool present_pool;
static VkCommandBuffer present_cb[2];
static VkDescriptorPool present_sets[2];
static int present_i;

static int pass_open;
static void *pass_color_key;
static void *pass_depth_key;
static void *ended_color_key, *ended_depth_key;
static uint32_t vk_frame;
static int predicted_discard;
static uint32_t seq_n, pred_n;
static struct { void *dkey, *ckey; uint8_t d_consumed, c_consumed; } seq_cur[64], seq_pred[64];

typedef struct vimg {
    void *key;
    int state; /* 0 empty, 1 live, 2 tomb */
    int msrtss, tile_resolve;
    VkImage image, resolve;
    VkDeviceMemory mem, rmem;
    VkImageView sample_view, resolve_view, resolve_target, depth_view;
    VkImageView face[6][16];
    VkFramebuffer face_fb[6][16];
    VkFormat format;
    VkImageAspectFlags aspect;
    VkComponentMapping swizzle;
    VkImageLayout layout, rlayout;
    uint32_t w, h, levels, layers, samples;
    int depth, cube, resolved;
    uint8_t no_discard, stencil_used; /* stencil_used: a draw tested it or a Clear set it */
    uint8_t read_seen; /* a read of a kept store; blocks the discard for READ_HOLD frames */
    uint32_t read_frame;
    int16_t last_seq;
    uint8_t last_discarded, mispred_logged, load_discard_logged;
    uint32_t last_frame;
    int linear; /* device-local linear image; uploads are one row per copy */
    int paint; /* base was wider than the copy edge; wide levels are not stored */
    uint8_t lod_drop; /* image mip 0 is this D3D level */
    uint8_t folded; /* stored level 0 is the box fold, not an artist mip */
    uint32_t serial; /* creation order, 1-based */
    uint32_t probe_grid; /* cpu grid var if this base was sample-probed, else 0 */
    VkImageUsageFlags usage;
    /* 1 once that subresource is in SHADER_READ. Sampled uploads must not
     * re-transition a mip that was already copied. */
    uint8_t sub_read[6][16];
    /* Host-mapped linear image. Uploads write rowPitch, not a tight copy. */
    uint8_t *host;
    VkDeviceSize host_bytes;
    int host_dirty;
} vimg;

static vimg images[IMG_N];

typedef struct {
    uint32_t stride;
    VkFormat format[16];
    uint32_t offset[16];
} vertex_layout;

typedef struct {
    const void *vs, *ps;
    VkFormat color, depth;
    uint32_t samples, topo, nattr;
    uint32_t cull, blend, src, dst, op, asrc, adst, aop, cwrite;
    uint32_t zen, zw, zf, stencil, alpha_func, msrtss;
    uint32_t bias_enable, stencil_func;
    uint32_t ff_spec[10]; /* IDs 1..10; UINT32_MAX selects the generic cascade. */
    uint32_t ff_vs_spec[5]; /* VS IDs 0..4: position mode, three coordinate sets, output mask. */
    vertex_layout vertex;
    VkPipeline pipe;
    VkRenderPass rp;
    int live;
} pipe_t;

static pipe_t pipes[PIPE_N];
static uint32_t pipe_index[PIPE_HASH_N];
static uint32_t pipe_count, pipe_victim;
static int pipe_mru = -1;

static uint32_t pipeline_hash(const pipe_t *p)
{
    const unsigned char *key = (const unsigned char *)p;
    uint32_t hash = 2166136261u;
    for (size_t i = 0; i < offsetof(pipe_t, pipe); ++i) hash = (hash ^ key[i]) * 16777619u;
    return hash & (PIPE_HASH_N - 1);
}

static void pipeline_index_add(uint32_t slot)
{
    uint32_t h = pipeline_hash(&pipes[slot]);
    while (pipe_index[h]) h = (h + 1) & (PIPE_HASH_N - 1);
    pipe_index[h] = slot + 1;
}

/* The state byte range has no pointers and is zero-initialized like pipe_t. */
#define PIPE_STATE_BYTES (offsetof(pipe_t, pipe) - offsetof(pipe_t, color))
typedef struct {
    uint32_t vs, ps;
    unsigned char state[PIPE_STATE_BYTES];
    uint64_t vs_hash, ps_hash;
} pipe_key_disk;
static int scene_dynamic_valid;
static float scene_bias[2];
static uint32_t scene_stencil[3], scene_blend;
typedef struct pipeline_overflow {
    VkPipeline pipe;
    pipe_t key;
    uint32_t need[VK_SLOTS_MAX];
    struct pipeline_overflow *next;
} pipeline_overflow;
static pipeline_overflow *pipe_overflow;

/* FNV-1a over SPIR-V words, independent of host byte order. */
static uint64_t pipeline_spirv_hash(const uint32_t *words, unsigned count)
{
    uint64_t hash = UINT64_C(14695981039346656037);
    for (unsigned i = 0; i < count; ++i)
        hash = (hash ^ words[i]) * UINT64_C(1099511628211);
    return hash;
}

static uint64_t pipeline_shader_hash(uint32_t id, int pixel)
{
    if (id == UINT32_MAX - 1)
        return pixel ? pipeline_spirv_hash(cdr_ff_ps_spv, cdr_ff_ps_spv_len) :
            pipeline_spirv_hash(cdr_ff_vs_spv, cdr_ff_vs_spv_len);
    const cdr_lib_shader *s = cdr_shader_at(id);
    return s && s->pixel == pixel ? pipeline_spirv_hash(selected_spirv(s), selected_spirv_words(s)) : 0;
}

static uint64_t pipeline_library_hash(void)
{
    uint64_t hash = UINT64_C(14695981039346656037);
    for (unsigned i = 0; i < cdr_shader_total(); ++i) {
        const cdr_lib_shader *s = cdr_shader_at(i);
        hash = (hash ^ pipeline_spirv_hash(selected_spirv(s), selected_spirv_words(s))) * UINT64_C(1099511628211);
    }
    hash = (hash ^ pipeline_shader_hash(UINT32_MAX - 1, 0)) * UINT64_C(1099511628211);
    return (hash ^ pipeline_shader_hash(UINT32_MAX - 1, 1)) * UINT64_C(1099511628211);
}
static pipe_key_disk pipe_keys[PIPE_N];
static uint32_t pipe_keys_n, prewarm_loaded;
static _Atomic uint32_t pipe_keys_saved;

typedef struct {
    pipe_t key;
    atomic_int state; /* 0 pending, 1 ready, 2 failed, 3 consumed */
    int failure_logged;
    VkGraphicsPipelineCreateInfo pi;
    VkPipelineShaderStageCreateInfo stages[2];
    VkPipelineVertexInputStateCreateInfo vi;
    VkVertexInputBindingDescription bind[2];
    VkVertexInputAttributeDescription attrs[16];
    VkPipelineInputAssemblyStateCreateInfo ia;
    VkPipelineViewportStateCreateInfo vp;
    VkPipelineRasterizationStateCreateInfo raster;
    VkPipelineMultisampleStateCreateInfo ms;
    VkPipelineDepthStencilStateCreateInfo ds;
    VkPipelineColorBlendStateCreateInfo blend;
    VkPipelineColorBlendAttachmentState attachment;
    VkPipelineDynamicStateCreateInfo dyn;
    VkDynamicState dynamics[7];
    VkSpecializationInfo spec;
    VkSpecializationMapEntry entries[11];
    uint32_t spec_data[11];
    VkSpecializationInfo vs_spec;
    VkSpecializationMapEntry vs_entries[5];
    uint32_t vs_spec_data[5];
} prewarm_job;
static prewarm_job *prewarm_jobs, *prewarm_prepare;
static pthread_t prewarm_thread;
static int prewarm_started, prewarm_joinable, prewarm_logged;
static atomic_int prewarm_cancel, prewarm_done;
static uint32_t prewarm_adopted, prewarm_created, prewarm_failed;
static double prewarm_ms;
static unsigned prewarm_fail_lines;
static uint32_t prewarm_existing;
static uint8_t prewarm_live_logged[PIPE_N];
static void pipeline_diag(uint32_t i, const char *phase, const pipe_t *key,
    const VkGraphicsPipelineCreateInfo *pi, VkResult result);
static void pipeline_live_diag(const pipe_t *key, const VkGraphicsPipelineCreateInfo *pi, VkResult result);
static VkPipeline prewarm_existing_hit(const pipe_t *key, VkRenderPass rp, VkPipeline pipe);
static VkResult module_result, render_pass_result;

static void prewarm_fail(uint32_t i, const char *reason, VkResult result)
{
    if (prewarm_jobs) {
        if (prewarm_jobs[i].failure_logged) return;
        prewarm_jobs[i].failure_logged = 1;
    }
    if (!slow_enabled || prewarm_fail_lines >= 16) return;
    pipe_t key = {0};
    memcpy(&key.color, pipe_keys[i].state, sizeof pipe_keys[i].state);
    void_log("[vk] prewarm fail i=%u vs=%u ps=%u samples=%u msrtss=%u nattr=%u reason=%s result=%d",
        i, pipe_keys[i].vs, pipe_keys[i].ps, key.samples, key.msrtss, key.nattr, reason, (int)result);
    const VkGraphicsPipelineCreateInfo *pi = prewarm_jobs && prewarm_jobs[i].pi.sType ? &prewarm_jobs[i].pi : NULL;
    pipeline_diag(i, "warm", pi ? &prewarm_jobs[i].key : &key, pi, result);
    ++prewarm_fail_lines;
}

static uint32_t pipeline_shader_id(const void *key, int pixel)
{
    if (key == (const void *)(pixel ? ff_ps_mod : ff_vs_mod)) return UINT32_MAX - 1;
    for (unsigned i = 0; i < cdr_shader_total(); ++i)
        if (key == cdr_shader_at(i)) return i;
    return UINT32_MAX;
}

static void pipeline_record(const pipe_t *key)
{
    pipe_key_disk disk = {0};
    disk.vs = pipeline_shader_id(key->vs, 0);
    disk.ps = pipeline_shader_id(key->ps, 1);
    if (disk.vs == UINT32_MAX || disk.ps == UINT32_MAX) return;
    memcpy(disk.state, &key->color, sizeof disk.state);
    disk.vs_hash = pipeline_shader_hash(disk.vs, 0);
    disk.ps_hash = pipeline_shader_hash(disk.ps, 1);
    for (uint32_t i = 0; i < pipe_keys_n; ++i)
        if (!memcmp(&disk, &pipe_keys[i], sizeof(pipe_key_disk))) return;
    if (pipe_keys_n < PIPE_N) {
        pipe_keys[pipe_keys_n++] = disk;
        cache_last_present = presents;
    }
}

static void prewarm_capture(prewarm_job *j, const pipe_t *key, const VkGraphicsPipelineCreateInfo *pi)
{
    j->key = *key;
    j->key.rp = pi->renderPass;
    j->pi = *pi;
    memcpy(j->stages, pi->pStages, sizeof j->stages);
    j->spec = *j->stages[1].pSpecializationInfo;
    memcpy(j->entries, j->spec.pMapEntries, j->spec.mapEntryCount * sizeof j->entries[0]);
    memcpy(j->spec_data, j->spec.pData, j->spec.dataSize);
    j->spec.pMapEntries = j->entries;
    j->spec.pData = j->spec_data;
    j->stages[1].pSpecializationInfo = &j->spec;
    if (j->stages[0].pSpecializationInfo) {
        j->vs_spec = *j->stages[0].pSpecializationInfo;
        memcpy(j->vs_entries, j->vs_spec.pMapEntries, j->vs_spec.mapEntryCount * sizeof j->vs_entries[0]);
        memcpy(j->vs_spec_data, j->vs_spec.pData, j->vs_spec.dataSize);
        j->vs_spec.pMapEntries = j->vs_entries;
        j->vs_spec.pData = j->vs_spec_data;
        j->stages[0].pSpecializationInfo = &j->vs_spec;
    }
    j->pi.pStages = j->stages;
    j->vi = *pi->pVertexInputState;
    if (j->vi.vertexBindingDescriptionCount)
        memcpy(j->bind, j->vi.pVertexBindingDescriptions, j->vi.vertexBindingDescriptionCount * sizeof j->bind[0]);
    memcpy(j->attrs, j->vi.pVertexAttributeDescriptions, j->vi.vertexAttributeDescriptionCount * sizeof j->attrs[0]);
    j->vi.pVertexBindingDescriptions = j->bind;
    j->vi.pVertexAttributeDescriptions = j->attrs;
    j->pi.pVertexInputState = &j->vi;
    j->ia = *pi->pInputAssemblyState; j->pi.pInputAssemblyState = &j->ia;
    j->vp = *pi->pViewportState; j->pi.pViewportState = &j->vp;
    j->raster = *pi->pRasterizationState; j->pi.pRasterizationState = &j->raster;
    j->ms = *pi->pMultisampleState; j->pi.pMultisampleState = &j->ms;
    j->ds = *pi->pDepthStencilState; j->pi.pDepthStencilState = &j->ds;
    j->blend = *pi->pColorBlendState;
    j->attachment = *j->blend.pAttachments;
    j->blend.pAttachments = &j->attachment;
    j->pi.pColorBlendState = &j->blend;
    j->dyn = *pi->pDynamicState;
    memcpy(j->dynamics, j->dyn.pDynamicStates, sizeof j->dynamics);
    j->dyn.pDynamicStates = j->dynamics;
    j->pi.pDynamicState = &j->dyn;
}

static VkPipeline prewarm_take(const pipe_t *key, VkRenderPass *rp)
{
    if (prewarm_prepare || !prewarm_jobs) return VK_NULL_HANDLE;
    for (uint32_t i = 0; i < prewarm_loaded; ++i) {
        prewarm_job *j = &prewarm_jobs[i];
        if (atomic_load(&j->state) == 1 && !memcmp(&j->key, key, offsetof(pipe_t, pipe))) {
            VkPipeline pipe = j->key.pipe;
            *rp = j->key.rp;
            j->key.pipe = VK_NULL_HANDLE;
            atomic_store(&j->state, 3);
            ++prewarm_adopted;
            return pipe;
        }
    }
    return VK_NULL_HANDLE;
}

typedef struct {
    VkFormat color, depth;
    uint32_t samples;
    VkRenderPass rp;
    uint32_t clears;   /* RP_CLEAR_*: the attachments this variant clears when the pass begins */
    uint32_t msrtss;
} rp_t;

enum { RP_CLEAR_COLOR = 1, RP_CLEAR_DEPTH = 2, RP_CLEAR_STENCIL = 4 };
enum { RP_DISCARD_DEPTH = 8, RP_DISCARD_COLOR = 16, RP_OVERWRITE_COLOR = 32, RP_OVERWRITE_DEPTH = 64 };
enum { RP_PASS2_DEPTH_CLEAR = 512 }; /* H17: distinct cached load-clear variant. */
enum { RP_PASS2_DEPTH_DC = 256 }; /* H15: discard both depth and stencil loads. */
enum { RP_DS_STORE_DC = 128 }; /* H13: independent of the legacy depth-discard policy. */

static VkAttachmentLoadOp attachment_load(uint32_t flags, uint32_t clear, uint32_t overwrite)
{
    return flags & clear ? VK_ATTACHMENT_LOAD_OP_CLEAR :
        flags & overwrite ? VK_ATTACHMENT_LOAD_OP_DONT_CARE : VK_ATTACHMENT_LOAD_OP_LOAD;
}

static int full_target(const uint32_t *r, uint32_t w, uint32_t h)
{
    return r && !r[0] && !r[1] && r[2] == w && r[3] == h;
}
enum { MSRTSS_COLOR = 1, MSRTSS_DEPTH = 2, RP_TILE_DEPTH = 4 };

/* A previous frame's prediction cannot prove that a later LOAD will not occur. */
static uint32_t tile_store_flags(uint32_t mode, uint32_t clears)
{
    return mode & RP_TILE_DEPTH ? clears & ~(uint32_t)(RP_DISCARD_COLOR | RP_DISCARD_DEPTH) : clears;
}

/* Depth is always stored. Colour may use the guarded sequence prediction. */
static uint32_t current_store_flags(uint32_t flags)
{
    return flags & ~(uint32_t)RP_DISCARD_DEPTH;
}

static rp_t rps[RP_N];

typedef struct {
    VkRenderPass rp;
    VkImageView color, depth, resolve, depth_resolve;
    uint32_t w, h;
    VkFramebuffer fb;
} fb_t;

static fb_t fbs[FB_N];
static uint32_t fb_clock;

typedef struct {
    uint32_t key[8];
    VkSampler samp;
} samp_t;

static samp_t samps[SAMP_N];
static int samp_n;

typedef struct {
    const uint32_t *words;
    VkShaderModule mod;
} mod_t;

static mod_t mods[128];
static int mod_n;

typedef struct {
    void *q;
    VkFence fence;
    uint32_t epoch;
    int slot;
    int live;
} qside_t;

static qside_t qside[64];

static int ff_miss_logged, mod_miss_logged, vol_logged, skip_logged, id_logged;

/* A failure while the renderer starts (cdr_vk_init) names the cause of the launcher's renderer failure record
 * (cdr_renderer_failure.c): the first one is kept. */
static int fail(const char *what, int code)
{
    void_log("[vk] %s failed (%d)", what, code);
    if (!ready) cdr_start_error("Vulkan %s failed (%d)", what, code);
    return 0;
}

/* A lost device ends this start (the launcher's renderer failure policy): nothing drawn after it reaches the
 * screen, and the launcher offers another renderer when the loss came early. */
static void lost_if(VkResult r, const char *what)
{
    if (r != VK_ERROR_DEVICE_LOST) return;
    atomic_store(&prewarm_cancel, 1);
    char reason[160];
    snprintf(reason, sizeof reason, "%s: VK_ERROR_DEVICE_LOST (-4)", what);
    cdr_renderer_failed(1, reason);
}

static uint32_t align_up(uint32_t v, uint32_t a)
{
    if (a < 1) a = 1;
    return (v + a - 1u) & ~(a - 1u);
}

static int mem_index(uint32_t bits, VkMemoryPropertyFlags need, VkMemoryPropertyFlags ban)
{
    for (uint32_t i = 0; i < memprops.memoryTypeCount; ++i) {
        VkMemoryPropertyFlags f = memprops.memoryTypes[i].propertyFlags;
        if ((bits & (1u << i)) && (f & need) == need && (f & ban) == 0) return (int)i;
    }
    return -1;
}

static VkDeviceMemory bind_image(VkImage image, VkMemoryPropertyFlags need, VkDeviceSize *bytes)
{
    VkMemoryRequirements req;
    V.vkGetImageMemoryRequirements(device, image, &req);
    int idx = mem_index(req.memoryTypeBits, need, VK_MEMORY_PROPERTY_LAZILY_ALLOCATED_BIT);
    if (idx < 0) idx = mem_index(req.memoryTypeBits, 0, VK_MEMORY_PROPERTY_LAZILY_ALLOCATED_BIT);
    if (idx < 0) return VK_NULL_HANDLE;
    VkMemoryAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, .allocationSize = req.size,
        .memoryTypeIndex = (uint32_t)idx };
    VkDeviceMemory mem = VK_NULL_HANDLE;
    if (V.vkAllocateMemory(device, &ai, NULL, &mem) != VK_SUCCESS) return VK_NULL_HANDLE;
    if (V.vkBindImageMemory(device, image, mem, 0) != VK_SUCCESS) {
        V.vkFreeMemory(device, mem, NULL);
        return VK_NULL_HANDLE;
    }
    if (bytes) *bytes = req.size;
    return mem;
}

/* Linear sampled images are filled by the CPU at the image's row pitch.
 * Device-local memory that is not host-visible cannot take that write. */
static VkDeviceMemory bind_image_mapped(VkImage image, uint8_t **map, VkDeviceSize *bytes)
{
    *map = NULL;
    *bytes = 0;
    VkMemoryRequirements req;
    V.vkGetImageMemoryRequirements(device, image, &req);
    VkMemoryPropertyFlags tries[2] = {
        VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT | VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT,
        VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT,
    };
    int idx = -1;
    for (int t = 0; t < 2 && idx < 0; ++t)
        idx = mem_index(req.memoryTypeBits, tries[t], VK_MEMORY_PROPERTY_LAZILY_ALLOCATED_BIT);
    if (idx < 0) return VK_NULL_HANDLE;
    VkMemoryAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, .allocationSize = req.size,
        .memoryTypeIndex = (uint32_t)idx };
    VkDeviceMemory mem = VK_NULL_HANDLE;
    if (V.vkAllocateMemory(device, &ai, NULL, &mem) != VK_SUCCESS) return VK_NULL_HANDLE;
    if (V.vkBindImageMemory(device, image, mem, 0) != VK_SUCCESS) {
        V.vkFreeMemory(device, mem, NULL);
        return VK_NULL_HANDLE;
    }
    void *p = NULL;
    if (V.vkMapMemory(device, mem, 0, req.size, 0, &p) != VK_SUCCESS) {
        V.vkFreeMemory(device, mem, NULL);
        return VK_NULL_HANDLE;
    }
    memset(p, 0, req.size);
    *map = (uint8_t *)p;
    *bytes = req.size;
    return mem;
}

static int make_buffer(VkDeviceSize size, VkBufferUsageFlags usage, VkBuffer *buf, VkDeviceMemory *mem, uint8_t **map)
{
    VkBufferCreateInfo bi = { .sType = VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO, .size = size, .usage = usage,
        .sharingMode = VK_SHARING_MODE_EXCLUSIVE };
    if (V.vkCreateBuffer(device, &bi, NULL, buf) != VK_SUCCESS) return 0;
    VkMemoryRequirements req;
    V.vkGetBufferMemoryRequirements(device, *buf, &req);
    int idx = mem_index(req.memoryTypeBits, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT, 0);
    if (idx < 0) return 0;
    VkMemoryAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO, .allocationSize = req.size,
        .memoryTypeIndex = (uint32_t)idx };
    if (V.vkAllocateMemory(device, &ai, NULL, mem) != VK_SUCCESS) return 0;
    if (V.vkBindBufferMemory(device, *buf, *mem, 0) != VK_SUCCESS) return 0;
    if (V.vkMapMemory(device, *mem, 0, size, 0, (void **)map) != VK_SUCCESS) return 0;
    return 1;
}

static uint32_t img_hash(const void *key)
{
    return (uint32_t)(((uintptr_t)key >> 4) & (IMG_N - 1));
}

static vimg *img_find(const void *key)
{
    if (!key) return NULL;
    uint32_t i = img_hash(key);
    for (uint32_t n = 0; n < IMG_N; ++n) {
        vimg *im = &images[i];
        if (im->state == 0) return NULL;
        if (im->state == 1 && im->key == key) return im;
        i = (i + 1u) & (IMG_N - 1);
    }
    return NULL;
}

static vimg *img_insert(const void *key)
{
    uint32_t i = img_hash(key);
    vimg *tomb = NULL;
    for (uint32_t n = 0; n < IMG_N; ++n) {
        vimg *im = &images[i];
        if (im->state == 1 && im->key == key) return im;
        if (im->state == 2 && !tomb) tomb = im;
        if (im->state == 0) {
            vimg *dst = tomb ? tomb : im;
            memset(dst, 0, sizeof *dst);
            dst->key = (void *)key;
            dst->state = 1;
            return dst;
        }
        i = (i + 1u) & (IMG_N - 1);
    }
    return NULL;
}

/* The gamma pass records a view of the 2944x1840 scene texture, then the game
 * destroys that texture before the command buffer is submitted (panvk100:
 * five texture destroys, then readback fence exceeded; panvk101 skipped the
 * readback and slot 0 still exceeded on that same frame). PanVK does not
 * finish a job whose image or framebuffer was freed first. Hold the objects
 * until every slot that could name them has completed. */
#define RETIRE_N 64
#define RETIRE_VIEWS 99
#define RETIRE_FBS 160

typedef struct {
    int live;
    uint32_t need[VK_SLOTS_MAX];
    VkImage image, resolve;
    VkDeviceMemory mem, rmem;
    VkPipeline pipeline;
    VkImageView views[RETIRE_VIEWS];
    VkFramebuffer fbs[RETIRE_FBS];
    int nviews, nfbs;
} retire_t;

static retire_t retired[RETIRE_N];

static void destroy_retired(retire_t *r)
{
    if (r->pipeline) V.vkDestroyPipeline(device, r->pipeline, NULL);
    for (int i = 0; i < r->nfbs; ++i)
        if (r->fbs[i]) V.vkDestroyFramebuffer(device, r->fbs[i], NULL);
    for (int i = 0; i < r->nviews; ++i)
        if (r->views[i]) V.vkDestroyImageView(device, r->views[i], NULL);
    if (r->image) V.vkDestroyImage(device, r->image, NULL);
    if (r->resolve) V.vkDestroyImage(device, r->resolve, NULL);
    if (r->mem) V.vkFreeMemory(device, r->mem, NULL);
    if (r->rmem) V.vkFreeMemory(device, r->rmem, NULL);
    memset(r, 0, sizeof *r);
}

static void reap_overflow(void)
{
    pipeline_overflow **at = &pipe_overflow;
    while (*at) {
        pipeline_overflow *entry = *at;
        int complete = 1;
        for (int j = 0; j < slot_n; ++j)
            if (slots[j].epoch < entry->need[j]) complete = 0;
        if (!complete) { at = &entry->next; continue; }
        *at = entry->next;
        V.vkDestroyPipeline(device, entry->pipe, NULL);
        free(entry);
    }
}

static void reap_retired(void)
{
    reap_overflow();
    for (int i = 0; i < RETIRE_N; ++i) {
        retire_t *r = &retired[i];
        if (!r->live) continue;
        int complete = 1;
        for (int j = 0; j < slot_n; ++j)
            if (slots[j].epoch < r->need[j]) { complete = 0; break; }
        if (complete) destroy_retired(r);
    }
}

static int gpu_refs_open(void)
{
    if (cb_open) return 1;
    for (int i = 0; i < slot_n; ++i)
        if (slots[i].pending) return 1;
    return 0;
}

static void retire_need(uint32_t need[VK_SLOTS_MAX])
{
    for (int i = 0; i < slot_n; ++i) {
        int in_use = slots[i].pending || (cb_open && cur_slot == i);
        need[i] = slots[i].epoch + (in_use ? 1u : 0u);
    }
}

static retire_t *retire_alloc(void)
{
    reap_retired();
    for (int i = 0; i < RETIRE_N; ++i) {
        if (retired[i].live) continue;
        memset(&retired[i], 0, sizeof retired[i]);
        retire_need(retired[i].need);
        retired[i].live = 1;
        return &retired[i];
    }
    return NULL;
}

static int retire_add_view(retire_t *r, VkImageView view)
{
    if (!view) return 1;
    if (r->nviews >= RETIRE_VIEWS) return 0;
    r->views[r->nviews++] = view;
    return 1;
}

static int retire_add_fb(retire_t *r, VkFramebuffer fb)
{
    if (!fb) return 1;
    if (r->nfbs >= RETIRE_FBS) return 0;
    r->fbs[r->nfbs++] = fb;
    return 1;
}

static int retire_hold_fb(VkFramebuffer fb)
{
    uint32_t need[VK_SLOTS_MAX];
    if (!fb) return 1;
    if (!gpu_refs_open()) {
        V.vkDestroyFramebuffer(device, fb, NULL);
        return 1;
    }
    retire_need(need);
    for (int i = 0; i < RETIRE_N; ++i) {
        retire_t *r = &retired[i];
        if (!r->live || r->nfbs >= RETIRE_FBS) continue;
        r->fbs[r->nfbs++] = fb;
        for (int j = 0; j < slot_n; ++j)
            if (need[j] > r->need[j]) r->need[j] = need[j];
        return 1;
    }
    retire_t *fresh = retire_alloc();
    if (!fresh || !retire_add_fb(fresh, fb)) {
        static int once;
        if (!once++) void_log("[vk] image retire list full");
        return 0;
    }
    return 1;
}

static void retire_detach_fb(retire_t *r, VkImageView color, VkImageView depth)
{
    if (!color && !depth) return;
    for (int i = 0; i < FB_N; ++i) {
        if (!fbs[i].fb) continue;
        if ((color && (fbs[i].color == color || fbs[i].resolve == color || fbs[i].depth_resolve == color)) || (depth && fbs[i].depth == depth)) {
            if (retire_add_fb(r, fbs[i].fb)) {
                fbs[i].fb = VK_NULL_HANDLE;
                fbs[i].color = VK_NULL_HANDLE;
                fbs[i].depth = VK_NULL_HANDLE;
                fbs[i].resolve = fbs[i].depth_resolve = VK_NULL_HANDLE;
            }
        }
    }
}

static void drop_framebuffers(VkImageView color, VkImageView depth)
{
    for (int i = 0; i < FB_N; ++i) {
        if (!fbs[i].fb) continue;
        if ((color && (fbs[i].color == color || fbs[i].resolve == color || fbs[i].depth_resolve == color)) || (depth && fbs[i].depth == depth)) {
            VkFramebuffer fb = fbs[i].fb;
            fbs[i].fb = VK_NULL_HANDLE;
            fbs[i].color = VK_NULL_HANDLE;
            fbs[i].depth = VK_NULL_HANDLE;
            fbs[i].resolve = fbs[i].depth_resolve = VK_NULL_HANDLE;
            if (!retire_hold_fb(fb)) {
                static int once;
                if (!once++) void_log("[vk] framebuffer left until process exit");
            }
        }
    }
}

static void img_views_destroy(vimg *im)
{
    if (im->sample_view) drop_framebuffers(im->sample_view, VK_NULL_HANDLE);
    if (im->resolve_view) drop_framebuffers(im->resolve_view, VK_NULL_HANDLE);
    if (im->resolve_target) drop_framebuffers(im->resolve_target, VK_NULL_HANDLE);
    for (int f = 0; f < 6; ++f)
        for (int l = 0; l < 16; ++l) {
            if (im->face[f][l]) drop_framebuffers(im->face[f][l], VK_NULL_HANDLE);
            if (im->face_fb[f][l]) V.vkDestroyFramebuffer(device, im->face_fb[f][l], NULL);
            im->face_fb[f][l] = VK_NULL_HANDLE;
        }
    if (im->sample_view) V.vkDestroyImageView(device, im->sample_view, NULL);
    if (im->resolve_view) V.vkDestroyImageView(device, im->resolve_view, NULL);
    if (im->resolve_target) V.vkDestroyImageView(device, im->resolve_target, NULL);
    if (im->depth_view) V.vkDestroyImageView(device, im->depth_view, NULL);
    for (int f = 0; f < 6; ++f)
        for (int l = 0; l < 16; ++l)
            if (im->face[f][l]) V.vkDestroyImageView(device, im->face[f][l], NULL);
    im->sample_view = im->resolve_view = im->resolve_target = im->depth_view = VK_NULL_HANDLE;
    memset(im->face, 0, sizeof im->face);
}

static void img_clear_slots(vimg *im)
{
    im->image = im->resolve = VK_NULL_HANDLE;
    im->mem = im->rmem = VK_NULL_HANDLE;
    im->sample_view = im->resolve_view = im->resolve_target = im->depth_view = VK_NULL_HANDLE;
    memset(im->face, 0, sizeof im->face);
    memset(im->face_fb, 0, sizeof im->face_fb);
    im->key = NULL;
    im->state = 2;
}

static void img_free(vimg *im)
{
    if (!im || im->state != 1) return;
    if (im->host && im->mem) V.vkUnmapMemory(device, im->mem);
    im->host = NULL;
    if (!gpu_refs_open()) {
        img_views_destroy(im);
        if (im->image) V.vkDestroyImage(device, im->image, NULL);
        if (im->resolve) V.vkDestroyImage(device, im->resolve, NULL);
        if (im->mem) V.vkFreeMemory(device, im->mem, NULL);
        if (im->rmem) V.vkFreeMemory(device, im->rmem, NULL);
        img_clear_slots(im);
        return;
    }
    retire_t *r = retire_alloc();
    if (!r) {
        static int once;
        if (!once++) void_log("[vk] image retire list full");
        img_clear_slots(im);
        return;
    }
    r->image = im->image;
    r->resolve = im->resolve;
    r->mem = im->mem;
    r->rmem = im->rmem;
    retire_add_view(r, im->sample_view);
    retire_detach_fb(r, im->sample_view, VK_NULL_HANDLE);
    retire_add_view(r, im->resolve_view);
    retire_detach_fb(r, im->resolve_view, VK_NULL_HANDLE);
    retire_add_view(r, im->depth_view);
    retire_add_view(r, im->resolve_target);
    retire_detach_fb(r, im->resolve_target, VK_NULL_HANDLE);
    for (int f = 0; f < 6; ++f) {
        for (int l = 0; l < 16; ++l) {
            retire_add_view(r, im->face[f][l]);
            retire_detach_fb(r, im->face[f][l], VK_NULL_HANDLE);
            if (im->face_fb[f][l]) retire_add_fb(r, im->face_fb[f][l]);
        }
    }
    img_clear_slots(im);
}

static VkImageView make_view(VkImage image, VkFormat format, VkImageViewType type, VkImageAspectFlags aspect,
    uint32_t base_mip, uint32_t mips, uint32_t base_layer, uint32_t layers, VkComponentMapping sw)
{
    VkImageViewCreateInfo vi = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO,
        .image = image, .viewType = type, .format = format, .components = sw,
        .subresourceRange = { aspect, base_mip, mips, base_layer, layers },
    };
    VkImageView v = VK_NULL_HANDLE;
    V.vkCreateImageView(device, &vi, NULL, &v);
    return v;
}

#include "cdr_vk_format.inc"

static int sampled_format(VkFormat format)
{
    return block_compressed(format) && (sampled_formats & (UINT64_C(1) << (format - VK_FORMAT_BC1_RGB_UNORM_BLOCK))) != 0;
}

static int native_sampled(const d3d_native_format *format) { return sampled_format(native_format(format)); }

static uint32_t wide_base_lod(uint32_t w, uint32_t h);

static int format_samples(VkFormat format, uint32_t want, int depth)
{
    VkImageFormatProperties props;
    VkImageUsageFlags usage = depth ? VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT
                                    : (VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT |
                                       VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT);
    VkResult r = V.vkGetPhysicalDeviceImageFormatProperties(gpu, format, VK_IMAGE_TYPE_2D, VK_IMAGE_TILING_OPTIMAL,
        usage, 0, &props);
    if (r != VK_SUCCESS) return 1;
    if (want >= 4 && (props.sampleCounts & VK_SAMPLE_COUNT_4_BIT)) return 4;
    if (want >= 2 && (props.sampleCounts & VK_SAMPLE_COUNT_2_BIT)) return 2;
    return 1;
}

static VkImage make_image(uint32_t w, uint32_t h, uint32_t levels, uint32_t layers, VkFormat format,
    uint32_t samples, VkImageUsageFlags usage, VkImageCreateFlags flags, VkImageTiling tiling,
    VkImageLayout initial)
{
    VkImageCreateInfo ii = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO,
        .flags = flags,
        .imageType = VK_IMAGE_TYPE_2D,
        .format = format,
        .extent = { w ? w : 1, h ? h : 1, 1 },
        .mipLevels = levels ? levels : 1,
        .arrayLayers = layers ? layers : 1,
        .samples = samples <= 1 ? VK_SAMPLE_COUNT_1_BIT : samples == 2 ? VK_SAMPLE_COUNT_2_BIT : VK_SAMPLE_COUNT_4_BIT,
        .tiling = tiling,
        .usage = usage,
        .initialLayout = initial,
    };
    VkImage image = VK_NULL_HANDLE;
    if (V.vkCreateImage(device, &ii, NULL, &image) != VK_SUCCESS) {
        static int logged;
        if (logged < 8) {
            ++logged;
            void_log("[vk] vkCreateImage failed format %u %ux%u levels %u usage %08X",
                (unsigned)format, w, h, levels, (unsigned)usage);
        }
        return VK_NULL_HANDLE;
    }
    return image;
}

static void make_tile_depth(vimg *im)
{
    VkImageUsageFlags usage = VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_IMAGE_USAGE_SAMPLED_BIT;
    VkFormatProperties fp;
    VkImageFormatProperties ip;
    V.vkGetPhysicalDeviceFormatProperties(gpu, im->format, &fp);
    if (!(fp.optimalTilingFeatures & VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT) ||
        V.vkGetPhysicalDeviceImageFormatProperties(gpu, im->format, VK_IMAGE_TYPE_2D, VK_IMAGE_TILING_OPTIMAL,
            usage, 0, &ip) != VK_SUCCESS || !(ip.sampleCounts & VK_SAMPLE_COUNT_1_BIT) ||
        im->w > ip.maxExtent.width || im->h > ip.maxExtent.height) {
        tile_resolve_log(0, "depth-format");
        return;
    }
    im->resolve = make_image(im->w, im->h, 1, 1, im->format, 1, usage, 0,
        VK_IMAGE_TILING_OPTIMAL, VK_IMAGE_LAYOUT_UNDEFINED);
    if (im->resolve) im->rmem = bind_image(im->resolve, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, NULL);
    if (im->rmem) {
        im->resolve_view = make_view(im->resolve, im->format, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_DEPTH_BIT,
            0, 1, 0, 1, (VkComponentMapping){0});
        im->resolve_target = make_view(im->resolve, im->format, VK_IMAGE_VIEW_TYPE_2D, im->aspect,
            0, 1, 0, 1, (VkComponentMapping){0});
    }
    if (im->resolve_view && im->resolve_target) {
        im->tile_resolve = 1;
        im->no_discard = 1;
        tile_resolve_log(1, "sample-zero; MS stores retained for LOAD");
        return;
    }
    if (im->resolve_view) V.vkDestroyImageView(device, im->resolve_view, NULL);
    if (im->resolve_target) V.vkDestroyImageView(device, im->resolve_target, NULL);
    if (im->resolve) V.vkDestroyImage(device, im->resolve, NULL);
    if (im->rmem) V.vkFreeMemory(device, im->rmem, NULL);
    im->resolve = VK_NULL_HANDLE; im->rmem = VK_NULL_HANDLE;
    im->resolve_view = im->resolve_target = VK_NULL_HANDLE;
    tile_resolve_log(0, "depth-allocation");
}

static int img_alloc(vimg *im, uint32_t w, uint32_t h, uint32_t levels, uint32_t layers, VkFormat format,
    uint32_t samples, int depth, int cube, VkComponentMapping sw, int attachment, int resolve_only, int sample_depth)
{
    VkImageUsageFlags usage = color_usage(format, depth, attachment);
    uint32_t want_levels = levels ? levels : 1;
    levels = texture_workarounds ? stored_mip_count(format, w ? w : 1, h ? h : 1, want_levels) : want_levels;
    if (levels < want_levels) {
        static int once;
        if (!once++) void_log("[vk] compressed mip chain %u -> %u", want_levels, levels);
    }
    uint32_t got = samples > 1 ? (uint32_t)format_samples(format, samples, depth) : 1;
    if (samples > 1 && got == 1) return 0;
    VkImageCreateFlags flags = cube ? VK_IMAGE_CREATE_CUBE_COMPATIBLE_BIT : 0;
    if (depth && sample_depth) {
        VkFormatProperties fp;
        VkImageFormatProperties ip;
        V.vkGetPhysicalDeviceFormatProperties(gpu, format, &fp);
        VkImageUsageFlags sampled = usage | VK_IMAGE_USAGE_SAMPLED_BIT;
        if ((fp.optimalTilingFeatures & VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT) &&
            V.vkGetPhysicalDeviceImageFormatProperties(gpu, format, VK_IMAGE_TYPE_2D, VK_IMAGE_TILING_OPTIMAL,
                sampled, flags, &ip) == VK_SUCCESS && (ip.sampleCounts & got) &&
            w <= ip.maxExtent.width && h <= ip.maxExtent.height)
            usage = sampled;
    }
    int storage_ok = 0;
    if (!depth && !attachment && !block_compressed(format)) {
        VkImageFormatProperties stored;
        if (V.vkGetPhysicalDeviceImageFormatProperties(gpu, format, VK_IMAGE_TYPE_2D, VK_IMAGE_TILING_OPTIMAL,
                usage | VK_IMAGE_USAGE_STORAGE_BIT, flags, &stored) == VK_SUCCESS)
            storage_ok = 1;
        else {
            static int once;
            if (!once++) void_log("[vk] sampled storage refused format %u", (unsigned)format);
        }
    }
    /* turnip-22 put this bit on every sampled image and the 512 horizon went
     * black. turnip-42 put it on paint images only and mip 0 stayed black. */
    storage_ok = 0;
    usage = sampled_storage_usage(usage, storage_ok);
    if (storage_ok) {
        static int once;
        if (!once++) void_log("[vk] sampled images are storage format %u", (unsigned)format);
    }
    VkImageTiling tiling = VK_IMAGE_TILING_OPTIMAL;
    VkImageLayout initial = VK_IMAGE_LAYOUT_UNDEFINED;
    /* Host-mapped linear memory is not what the sampler reads. A device-local
     * linear image is. Its mip 0 goes flat when one copy writes every row
     * back to back, so the upload places each row on its own. */
    /* A 1024-wide device-local linear image samples mip 0 as one flat color,
     * and a height-1 copy of that row samples black. The 512-wide mips of an
     * optimal image already show the world, so those copies are tiled below
     * and this image stays optimal. */
    int want_linear = sampled_wants_linear(depth, attachment, got);
    want_linear = 0;
    int linear_ok = 0;
    if (want_linear) {
        VkImageFormatProperties props;
        VkResult pr = V.vkGetPhysicalDeviceImageFormatProperties(gpu, format, VK_IMAGE_TYPE_2D, VK_IMAGE_TILING_LINEAR,
            usage, flags, &props);
        if (pr == VK_SUCCESS && linear_extent_ok(props.maxMipLevels, props.maxExtent.width, props.maxExtent.height,
                props.maxArrayLayers, levels, w, h, layers ? layers : 1))
            linear_ok = 1;
        else {
            static int fails;
            if (fails < 6) {
                ++fails;
                if (pr == VK_SUCCESS)
                    void_log("[vk] linear refused format %u levels %u maxmip %u extent %ux%u",
                        (unsigned)format, levels, props.maxMipLevels, props.maxExtent.width, props.maxExtent.height);
                else
                    void_log("[vk] linear unsupported format %u usage %08X (%d)",
                        (unsigned)format, (unsigned)usage, (int)pr);
            }
        }
    }
    if (linear_ok) {
        tiling = VK_IMAGE_TILING_LINEAR;
        initial = VK_IMAGE_LAYOUT_UNDEFINED;
    }
    /* A mip of an image whose base is wider than 512 samples black on this
     * Turnip. The 512 tail is on the GPU and still samples black while it
     * lives in that wide image. A separate image whose own base is at or
     * under 512 does sample, so the wide levels are not stored. */
    int paint = 0;
    uint32_t lod_drop = 0;
    if (texture_workarounds && !linear_ok && paint_upload(depth, attachment, block_compressed(format), w ? w : 1, h ? h : 1)) {
        paint = 1;
        lod_drop = wide_base_lod(w ? w : 1, h ? h : 1);
    }
    if (lod_drop) {
        /* A 512 base still samples black. The cage is a 256 image and its
         * base does sample, so the stored base stops there. turnip-45 kept
         * only that wide base and the horizon, which is the smaller mips,
         * went black. Those mips stay. */
        uint32_t base_levels = levels ? levels : 1;
        while (lod_drop < 16u) {
            uint32_t ew = (w ? w : 1u) >> lod_drop;
            uint32_t eh = (h ? h : 1u) >> lod_drop;
            if (!ew) ew = 1;
            if (!eh) eh = 1;
            if (ew <= 256u && eh <= 256u) break;
            ++lod_drop;
        }
        uint32_t dw = (w ? w : 1) >> lod_drop;
        uint32_t dh = (h ? h : 1) >> lod_drop;
        if (!dw) dw = 1;
        if (!dh) dh = 1;
        w = dw;
        h = dh;
        levels = base_levels > lod_drop ? base_levels - lod_drop : 1;
    }
    uint32_t storage_samples = got;
    VkImage image = VK_NULL_HANDLE;
    if (create_render_pass2 && resolve_only && (!depth || msrtss_depth_sample_zero) &&
        got > 1 && got == samples && tiling == VK_IMAGE_TILING_OPTIMAL) {
        VkImageCreateFlags implicit = flags | VK_IMAGE_CREATE_MULTISAMPLED_RENDER_TO_SINGLE_SAMPLED_BIT_EXT;
        VkImageFormatProperties props;
        if (V.vkGetPhysicalDeviceImageFormatProperties(gpu, format, VK_IMAGE_TYPE_2D, tiling, usage,
                implicit, &props) == VK_SUCCESS && (props.sampleCounts & VK_SAMPLE_COUNT_1_BIT)) {
            image = make_image(w, h, levels, layers, format, 1, usage, implicit, tiling, initial);
            if (image) storage_samples = 1;
        }
    }
    im->image = image ? image : make_image(w, h, levels, layers, format, got, usage, flags, tiling, initial);
    if (!im->image && linear_ok) {
        linear_ok = 0;
        tiling = VK_IMAGE_TILING_OPTIMAL;
        initial = VK_IMAGE_LAYOUT_UNDEFINED;
        im->image = make_image(w, h, levels, layers, format, got, usage, flags, tiling, initial);
    }
    if (!im->image) return 0;
    if (linear_ok) {
        static int once;
        if (!once++) void_log("[vk] sampled images are device linear format %u", (unsigned)format);
    }
    if (!im->image) return 0;
    VkDeviceSize image_bytes = 0, resolve_bytes = 0;
    if (!im->mem)
        im->mem = bind_image(im->image, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, &image_bytes);
    if (!im->mem && tiling == VK_IMAGE_TILING_LINEAR) {
        static int once;
        if (!once++) void_log("[vk] linear image bind failed, using optimal");
        V.vkDestroyImage(device, im->image, NULL);
        tiling = VK_IMAGE_TILING_OPTIMAL;
        linear_ok = 0;
        im->image = make_image(w, h, levels, layers, format, got, usage, flags, tiling, VK_IMAGE_LAYOUT_UNDEFINED);
        im->mem = im->image ? bind_image(im->image, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, &image_bytes) : VK_NULL_HANDLE;
    }
    if (!im->mem) return 0;
    im->format = format;
    im->aspect = depth ? (VK_IMAGE_ASPECT_DEPTH_BIT | ((format == VK_FORMAT_D24_UNORM_S8_UINT ||
        format == VK_FORMAT_D32_SFLOAT_S8_UINT) ? VK_IMAGE_ASPECT_STENCIL_BIT : 0))
                       : VK_IMAGE_ASPECT_COLOR_BIT;
    im->swizzle = sw;
    im->w = w ? w : 1;
    im->h = h ? h : 1;
    im->levels = levels ? levels : 1;
    if (im->levels > 16) im->levels = 16;
    im->linear = linear_ok;
    im->paint = paint;
    im->lod_drop = (uint8_t)lod_drop;
    im->folded = 0;
    {
        static uint32_t image_serial;
        im->serial = ++image_serial;
    }
    im->layers = layers ? layers : 1;
    im->samples = got;
    im->msrtss = got != storage_samples;
    im->depth = depth;
    im->cube = cube;
    im->usage = usage;
    if (depth && (usage & VK_IMAGE_USAGE_SAMPLED_BIT)) im->no_discard = 1;
    im->layout = im->host ? VK_IMAGE_LAYOUT_PREINITIALIZED : VK_IMAGE_LAYOUT_UNDEFINED;
    im->host_dirty = 0;
    im->rlayout = VK_IMAGE_LAYOUT_UNDEFINED;
    if (im->host) {
        static int once;
        if (!once++) void_log("[vk] sampled images are host linear format %u", (unsigned)format);
    }
    VkImageViewType st = cube ? VK_IMAGE_VIEW_TYPE_CUBE : VK_IMAGE_VIEW_TYPE_2D;
    /* baseMipLevel stays 0. A non-zero base samples black. The image stays
     * multi-level. A lod_drop view covers only the stored base: turnip-45
     * made the image itself one level and the horizon, which is the tail,
     * went black. */
    uint32_t view_levels = im->levels;
    if (im->lod_drop) view_levels = 1;
    im->sample_view = make_view(im->image, format, st, im->aspect, 0, view_levels, 0, im->layers, sw);
    if (im->lod_drop) {
        static int once;
        if (once < 4) {
            ++once;
            void_log("[vk] paint image base %ux%u dropped %u view %u", im->w, im->h, im->lod_drop, view_levels);
        }
    }
    if (got > 1 && !depth && !im->msrtss) {
        im->resolve = make_image(w, h, 1, layers, format, 1,
            VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT |
            VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT, 0,
            VK_IMAGE_TILING_OPTIMAL, VK_IMAGE_LAYOUT_UNDEFINED);
        if (!im->resolve) return 0;
        im->rmem = bind_image(im->resolve, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, &resolve_bytes);
        if (!im->rmem) return 0;
        im->resolve_view = make_view(im->resolve, format, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_COLOR_BIT,
            0, 1, 0, 1, sw);
        im->resolve_target = make_view(im->resolve, format, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_COLOR_BIT,
            0, 1, 0, 1, (VkComponentMapping){0});
        if (!im->resolve_view || !im->resolve_target) return 0;
    }
    if (depth && sample_depth && tile_supported && got > 1 && !im->msrtss && im->sample_view)
        make_tile_depth(im);
    if (got > 1 && im->sample_view)
        void_log("[vk] MSAA allocation %s %ux%u format=%u raster=%u storage=%u image=%llu resolve=%llu",
            depth ? "depth/stencil" : resolve_only ? "presentation color" : "color", w, h, (unsigned)format,
            got, storage_samples, (unsigned long long)image_bytes, (unsigned long long)resolve_bytes);
    return im->sample_view != VK_NULL_HANDLE;
}

static vimg *image_of_surface(d3d_surface *s)
{
    if (!s) return NULL;
    if (s->container) return img_find(s->container);
    return img_find(s);
}

static VkImageView level_view(vimg *im, uint32_t face, uint32_t level)
{
    if (!im) return VK_NULL_HANDLE;
    if (face > 5) face = 0;
    if (level > 15) level = 0;
    if (!im->face[face][level])
        im->face[face][level] = make_view(im->image, im->format, VK_IMAGE_VIEW_TYPE_2D, im->aspect, level, 1, face, 1,
            (VkComponentMapping){0});
    return im->face[face][level];
}

static VkAccessFlags access_of(VkImageLayout layout)
{
    switch (layout) {
    case VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL: return VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_COLOR_ATTACHMENT_READ_BIT;
    case VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL: return VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT;
    case VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL: return VK_ACCESS_SHADER_READ_BIT;
    case VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL:
        return VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT;
    case VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL: return VK_ACCESS_TRANSFER_READ_BIT;
    case VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL: return VK_ACCESS_TRANSFER_WRITE_BIT;
    case VK_IMAGE_LAYOUT_PRESENT_SRC_KHR: return VK_ACCESS_MEMORY_READ_BIT;
    default: return 0;
    }
}

static VkPipelineStageFlags stage_of(VkImageLayout layout)
{
    switch (layout) {
    case VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL: return VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    case VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL: return VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    case VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL:
        return VK_PIPELINE_STAGE_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT;
    case VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL:
        return VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT |
            VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    case VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL:
    case VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL: return VK_PIPELINE_STAGE_TRANSFER_BIT;
    default: return VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT;
    }
}

/* A read of a store that was kept holds the discard off for a while instead of for good:
 * a one-time read (start-up copy, first frame before the game clears) must not cost the
 * discard for the whole session. A read of a discarded store stays a permanent opt-out. */
#define READ_HOLD 600u
static void store_read(vimg *im, const char *why)
{
    if (!im) return;
    if (!im->read_seen) void_log("[vk] %s store kept: %s image=%p", im->depth ? "depth" : "color", why, im->key);
    im->read_seen = 1;
    im->read_frame = vk_frame;
}

static int read_held(const vimg *im)
{
    return im->read_seen && vk_frame - im->read_frame < READ_HOLD;
}

static void discard_disable(vimg *im)
{
    if (!im || im->no_discard) return;
    if (im->depth) im->no_discard = 1;
    else { im->read_seen = 1; im->read_frame = vk_frame; }
    if (im->last_discarded && (im->last_frame == vk_frame || im->last_frame + 1u == vk_frame)) {
        ++vk_stats.mispred;
        if (!im->mispred_logged) {
            im->mispred_logged = 1;
            if (im->depth) void_log("[vk] depth discard mispredicted image=%p", im->key);
            else void_log("[vk] color discard disabled for %u frames image=%p", READ_HOLD, im->key);
        }
    }
}

static uint32_t color_discard_load(vimg *im, uint32_t clears)
{
    if (!im || (clears & (RP_CLEAR_COLOR | RP_OVERWRITE_COLOR)) || !im->last_discarded ||
        (im->last_frame != vk_frame && im->last_frame + 1u != vk_frame)) return clears;
    discard_disable(im);
    if (!im->load_discard_logged) {
        im->load_discard_logged = 1;
        void_log("[vk] load after discard target=%p frame=%u previous=%u", im->key, vk_frame, im->last_frame);
    }
    return clears | RP_OVERWRITE_COLOR;
}

static void barrier_image(VkImage image, VkImageLayout *cur, VkImageLayout next, VkImageAspectFlags aspect,
    uint32_t base_mip, uint32_t mips, uint32_t base_layer, uint32_t layers)
{
    if (!image || !cur || *cur == next) return;
    /* The layout pointer names its image: &im->layout of a tracked image. A depth or
     * multisampled image read outside an attachment layout must keep its stores. */
    const char *lp = (const char *)cur, *base = (const char *)images;
    if (lp >= base && lp < base + sizeof images &&
        (size_t)(lp - base) % sizeof(vimg) == offsetof(vimg, layout)) {
        vimg *im = (vimg *)(lp - offsetof(vimg, layout));
        /* Only a read needs the stored bytes; a transfer write (clear, upload) does not. */
        int reads = next == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL || next == VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL ||
            next == VK_IMAGE_LAYOUT_GENERAL || next == VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL ||
            next == VK_IMAGE_LAYOUT_PRESENT_SRC_KHR;
        if (im->state == 1 && im->image == image && reads && (im->depth || im->samples > 1)) {
            if (im->last_discarded) discard_disable(im);
            else store_read(im, "read outside the pass");
        }
    }
    VkImageMemoryBarrier b = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = access_of(*cur),
        .dstAccessMask = access_of(next),
        .oldLayout = *cur,
        .newLayout = next,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = image,
        .subresourceRange = { aspect, base_mip, mips, base_layer, layers },
    };
    V.vkCmdPipelineBarrier(cur_cb, stage_of(*cur), stage_of(next) == VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT ?
        VK_PIPELINE_STAGE_TRANSFER_BIT : stage_of(next), 0, 0, NULL, 0, NULL, 1, &b);
    *cur = next;
}

static void barrier_img(vimg *im, VkImageLayout next)
{
    if (!im) return;
    barrier_image(im->image, &im->layout, next, im->aspect, 0, upload_level_count(0), 0, VK_REMAINING_ARRAY_LAYERS);
}

static int slot_begin(int index);
static void end_pass(void);
static void end_pass_site(int site);
static VkResult stats_wait_for_fences(VkDevice dev, uint32_t count, const VkFence *fences,
    VkBool32 wait_all, uint64_t timeout);
static void release_stage_images(slot_t *s);
static void mark(void);
static void publish_host(vimg *im);

static int queue_submit(VkCommandBuffer cb, VkFence fence, VkSemaphore extra, VkPipelineStageFlags extra_stage,
    const VkSemaphore *signals, uint32_t nsignals)
{
    VkSemaphore waits[4];
    VkPipelineStageFlags stages[4];
    uint32_t nw = 0;
    if (chain_has) {
        waits[nw] = chain_sem[chain_cur];
        stages[nw] = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT;
        ++nw;
        chain_has = 0;
    }
    if (frame_done_has) {
        waits[nw] = frame_done[frame_done_cur];
        stages[nw] = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT;
        ++nw;
        frame_done_has = 0;
    }
    if (extra) {
        waits[nw] = extra;
        stages[nw] = extra_stage;
        ++nw;
    }
    VkSubmitInfo si = {
        .sType = VK_STRUCTURE_TYPE_SUBMIT_INFO,
        .waitSemaphoreCount = nw, .pWaitSemaphores = waits, .pWaitDstStageMask = stages,
        .commandBufferCount = 1, .pCommandBuffers = &cb,
        .signalSemaphoreCount = nsignals, .pSignalSemaphores = signals,
    };
    ++vk_stats.submits;
    uint64_t slow_start = slow_enabled ? slow_now() : 0;
    VkResult r = V.vkQueueSubmit(queue, 1, &si, fence);
    slow_driver_end(slow_start, &slow_frame.submit_ns);
    if (r == VK_SUCCESS && cb == gpu_time_start_cb) gpu_time_submitted = 1;
    lost_if(r, "vkQueueSubmit");
    if (r != VK_SUCCESS) return fail("queue submit", (int)r);
    return 1;
}

static int submit_current(void)
{
    if (!cb_open) return 1;
    end_pass_site(__LINE__);
    if (!cb_used) {
        gpu_time_abandon(cur_cb);
        V.vkEndCommandBuffer(cur_cb);
        cb_open = 0;
        return 1;
    }
    gpu_submission_end(cur_cb);
    if (V.vkEndCommandBuffer(cur_cb) != VK_SUCCESS) return fail("end command buffer", 0);
    VkSemaphore signal = chain_sem[chain_next];
    int ok = queue_submit(cur_cb, slots[cur_slot].fence, VK_NULL_HANDLE, 0, &signal, 1);
    chain_cur = chain_next;
    chain_has = 1;
    chain_next ^= 1;
    slots[cur_slot].pending = 1;
    cb_open = 0;
    cb_used = 0;
    if (!ok) return 0;
    return slot_begin((cur_slot + 1) % slot_n);
}

static void log_slot_probes(slot_t *s)
{
    if (!s || !s->probe_n || !s->stg_map) return;
    for (int i = 0; i < s->probe_n && i < 4; ++i) {
        const uint8_t *p = s->stg_map + s->probe[i].off;
        uint32_t n = s->probe[i].n;
        uint64_t sum = 0, sum2 = 0, asum = 0;
        uint32_t nz = 0, anz = 0;
        if (!n || n > 256) n = 256;
        for (uint32_t t = 0; t < n; ++t) {
            uint32_t v = p[t * 4u];
            uint32_t a = p[t * 4u + 3u];
            sum += v;
            sum2 += (uint64_t)v * v;
            asum += a;
            if (v) ++nz;
            if (a) ++anz;
        }
        uint32_t mean = (uint32_t)(sum / n);
        uint64_t var = sum2 / n - (uint64_t)mean * mean;
        void_log("[vk] gpu tex %ux%u level %u box %u nz %u mean %u var %u cpu nz %u mean %u var %u a_nz %u a_mean %u cpu_a_nz %u cpu_a_mean %u",
            s->probe[i].base_w, s->probe[i].base_h, s->probe[i].level, s->probe[i].box,
            nz, mean, (uint32_t)var, s->probe[i].cpu_nz, s->probe[i].cpu_mean, s->probe[i].cpu_var,
            anz, (uint32_t)(asum / n), s->probe[i].cpu_a_nz, s->probe[i].cpu_a_mean);
        void_log("[vk] sample probe grid %u", s->probe[i].grid_var);
    }
}

static int slot_begin(int index)
{
    slot_t *s = &slots[index];
    if (s->pending) {
        uint64_t before_wait = slow_frame.wait_ns;
        VkResult r = stats_wait_for_fences(device, 1, &s->fence, VK_TRUE, 2000000000ull);
        slow_frame.slot_ns += slow_frame.wait_ns - before_wait;
        slow_frame.wait_ns = before_wait;
        if (r != VK_SUCCESS) {
            /* The buffer is still executing. Resetting the pool here is a
             * device loss on PanVK (the full-frame readback can outlive 2s). */
            void_log("[vk] slot %d fence exceeded (%d)", index, (int)r);
            return 0;
        }
        gpu_time_poll();
        log_slot_probes(s);
        s->probe_n = 0;
        V.vkResetFences(device, 1, &s->fence);
        s->pending = 0;
        s->epoch++;
        release_stage_images(s);
    }
    /* Images named by the buffer that just finished can go now. A timeout
     * returned above, so a still-running buffer keeps its images. */
    reap_retired();
    V.vkResetCommandPool(device, s->pool, 0);
    V.vkResetDescriptorPool(device, s->dset, 0);
    s->ubo_at = s->vtx_at = s->stg_at = 0;
    s->sets = 0;
    memset(s->scene_sets, 0, sizeof s->scene_sets);
    VkCommandBufferBeginInfo bi = { .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO,
        .flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT };
    scene_dynamic_valid = 0;
    if (V.vkBeginCommandBuffer(s->cb, &bi) != VK_SUCCESS) return fail("begin command buffer", 0);
    if (!gpu_time_submitted) gpu_time_start_cb = VK_NULL_HANDLE;
    gpu_time_begin(s->cb);
    cur_slot = index;
    cur_cb = s->cb;
    cb_open = 1;
    cb_used = 0;
    pass_open = 0;
    return 1;
}

static int ensure_cb(void)
{
    if (cb_open) {
        if (!cb_used) gpu_time_begin(cur_cb);
        return 1;
    }
    return slot_begin(cur_slot);
}

static void end_pass_site(int site)
{
    if (!pass_open) return;
    unsigned i;
    for (i = 0; i < vk_stats.break_n; ++i) if (vk_stats.breaks[i].line == site) break;
    if (i == vk_stats.break_n && i < sizeof vk_stats.breaks / sizeof vk_stats.breaks[0]) {
        vk_stats.breaks[i].line = site;
        vk_stats.breaks[i].count = 0;
        ++vk_stats.break_n;
    }
    if (i < vk_stats.break_n) ++vk_stats.breaks[i].count;
    end_pass();
}
static void end_pass(void)
{
    ++up_epoch;
    V.vkCmdEndRenderPass(cur_cb);
    gpu_pass_end(cur_cb);
    gpu_fused_pass = 0;
    ended_color_key = pass_color_key; ended_depth_key = pass_depth_key;
    pass_open = 0;
    pass_after_load = 0;
    pass_after_clear = 0;
    pass_color_key = pass_depth_key = NULL;
}
#define end_pass() end_pass_site(__LINE__)

static VkResult stats_wait_for_fences(VkDevice dev, uint32_t count, const VkFence *fences,
    VkBool32 wait_all, uint64_t timeout)
{
    struct timespec a, b;
    clock_gettime(CLOCK_MONOTONIC, &a);
    VkResult r = V.vkWaitForFences(dev, count, fences, wait_all, timeout);
    clock_gettime(CLOCK_MONOTONIC, &b);
    if (slow_enabled) {
        uint64_t elapsed = (uint64_t)(b.tv_sec - a.tv_sec) * 1000000000ull + b.tv_nsec - a.tv_nsec;
        slow_frame.wait_ns += elapsed;
        if (slow_depth) slow_block_ns += elapsed;
    }
    ++vk_stats.waits;
    vk_stats.wait_ms += (b.tv_sec - a.tv_sec) * 1000.0 + (b.tv_nsec - a.tv_nsec) / 1000000.0;
    return r;
}

static int bump_fits(int which, VkDeviceSize size, VkDeviceSize align)
{
    slot_t *s = &slots[cur_slot];
    VkDeviceSize cap = which == 0 ? ubo_bytes : which == 1 ? VTX_BYTES : stg_bytes;
    VkDeviceSize at = which == 0 ? s->ubo_at : which == 1 ? s->vtx_at : s->stg_at;
    if (!align) align = 1;
    VkDeviceSize base = (at + align - 1) & ~(align - 1);
    return size <= cap && base + size <= cap;
}

static void *bump(int which, VkDeviceSize size, VkDeviceSize align, VkDeviceSize *off)
{
    slot_t *s = &slots[cur_slot];
    VkDeviceSize cap = which == 0 ? ubo_bytes : which == 1 ? VTX_BYTES : stg_bytes;
    VkDeviceSize *at = which == 0 ? &s->ubo_at : which == 1 ? &s->vtx_at : &s->stg_at;
    uint8_t *map = which == 0 ? s->ubo_map : which == 1 ? s->vtx_map : s->stg_map;
    VkDeviceSize base = (*at + align - 1) & ~(align - 1);
    if (size > cap || base + size > cap) return NULL;
    *at = base + size;
    if (slow_enabled) {
        if (which == 0) slow_frame.ubo_bytes += size;
        else if (which == 1) slow_frame.vb_bytes += size;
    }
    *off = base;
    cb_used = 1;
    return map + base;
}

static void *bump_retry(int which, VkDeviceSize size, VkDeviceSize align, VkDeviceSize *off)
{
    void *p = cb_open ? bump(which, size, align, off) : NULL;
    if (p) return p;
    if (!submit_current()) return NULL;
    return bump(which, size, align, off);
}

/* Coherent is what we asked for. Turnip still samples a buffer copy as black
 * until the staging range is flushed. WHOLE_SIZE keeps the atom alignment. */
static void flush_staging(void)
{
    VkMappedMemoryRange range = { .sType = VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE,
        .memory = slots[cur_slot].stg_mem, .offset = 0, .size = VK_WHOLE_SIZE };
    VkResult r = V.vkFlushMappedMemoryRanges(device, 1, &range);
    if (r != VK_SUCCESS) {
        static int once;
        if (!once++) void_log("[vk] staging flush failed (%d)", (int)r);
    }
}

static VkResult create_msrtss_pass(const VkRenderPassCreateInfo *info, VkSampleCountFlagBits samples,
    uint32_t msrtss, VkRenderPass *pass)
{
    VkAttachmentDescription2 attachments[4];
    for (uint32_t i = 0; i < info->attachmentCount; ++i) {
        const VkAttachmentDescription *a = &info->pAttachments[i];
        attachments[i] = (VkAttachmentDescription2){
            .sType = VK_STRUCTURE_TYPE_ATTACHMENT_DESCRIPTION_2,
            .format = a->format, .samples = a->samples,
            .loadOp = a->loadOp, .storeOp = a->storeOp,
            .stencilLoadOp = a->stencilLoadOp, .stencilStoreOp = a->stencilStoreOp,
            .initialLayout = a->initialLayout, .finalLayout = a->finalLayout,
        };
    }
    const VkSubpassDescription *base = info->pSubpasses;
    VkAttachmentReference2 color = { .sType = VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2,
        .layout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, .aspectMask = VK_IMAGE_ASPECT_COLOR_BIT };
    VkAttachmentReference2 resolve = color;
    if (base->pResolveAttachments) resolve.attachment = base->pResolveAttachments->attachment;
    VkAttachmentReference2 depth = { .sType = VK_STRUCTURE_TYPE_ATTACHMENT_REFERENCE_2,
        .layout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL, .aspectMask = VK_IMAGE_ASPECT_DEPTH_BIT };
    int stencil = 0;
    if (base->pDepthStencilAttachment) {
        depth.attachment = base->pDepthStencilAttachment->attachment;
        VkFormat format = attachments[depth.attachment].format;
        stencil = format == VK_FORMAT_D24_UNORM_S8_UINT || format == VK_FORMAT_D32_SFLOAT_S8_UINT;
        if (stencil) depth.aspectMask |= VK_IMAGE_ASPECT_STENCIL_BIT;
    }
    VkMultisampledRenderToSingleSampledInfoEXT multisample = {
        .sType = VK_STRUCTURE_TYPE_MULTISAMPLED_RENDER_TO_SINGLE_SAMPLED_INFO_EXT,
        .multisampledRenderToSingleSampledEnable = VK_TRUE, .rasterizationSamples = samples,
    };
    VkAttachmentReference2 depth_resolve_ref = depth;
    depth_resolve_ref.attachment = info->attachmentCount - 1;
    VkSubpassDescriptionDepthStencilResolve depth_resolve = {
        .sType = VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_DEPTH_STENCIL_RESOLVE,
        .pNext = msrtss & (MSRTSS_COLOR | MSRTSS_DEPTH) ? &multisample : NULL,
        .depthResolveMode = VK_RESOLVE_MODE_SAMPLE_ZERO_BIT,
        .stencilResolveMode = stencil ? (msrtss & RP_TILE_DEPTH ? tile_stencil_mode : VK_RESOLVE_MODE_SAMPLE_ZERO_BIT) : VK_RESOLVE_MODE_NONE,
        .pDepthStencilResolveAttachment = msrtss & RP_TILE_DEPTH ? &depth_resolve_ref : NULL,
    };
    VkSubpassDescription2 subpass = {
        .sType = VK_STRUCTURE_TYPE_SUBPASS_DESCRIPTION_2,
        .pNext = msrtss & (MSRTSS_DEPTH | RP_TILE_DEPTH) ? (const void *)&depth_resolve : (const void *)&multisample,
        .pipelineBindPoint = base->pipelineBindPoint, .colorAttachmentCount = base->colorAttachmentCount,
        .pColorAttachments = base->pColorAttachments ? &color : NULL,
        .pResolveAttachments = base->pResolveAttachments ? &resolve : NULL,
        .pDepthStencilAttachment = base->pDepthStencilAttachment ? &depth : NULL,
    };
    VkSubpassDependency2 dependencies[2];
    for (uint32_t i = 0; i < info->dependencyCount; ++i) {
        const VkSubpassDependency *d = &info->pDependencies[i];
        dependencies[i] = (VkSubpassDependency2){
            .sType = VK_STRUCTURE_TYPE_SUBPASS_DEPENDENCY_2, .srcSubpass = d->srcSubpass, .dstSubpass = d->dstSubpass,
            .srcStageMask = d->srcStageMask, .dstStageMask = d->dstStageMask,
            .srcAccessMask = d->srcAccessMask, .dstAccessMask = d->dstAccessMask, .dependencyFlags = d->dependencyFlags,
        };
    }
    VkRenderPassCreateInfo2 rp = {
        .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO_2,
        .attachmentCount = info->attachmentCount, .pAttachments = attachments,
        .subpassCount = 1, .pSubpasses = &subpass, .dependencyCount = info->dependencyCount, .pDependencies = dependencies,
    };
    PFN_vkCreateRenderPass2KHR create = msrtss & RP_TILE_DEPTH ? tile_render_pass2 : create_render_pass2;
    return create ? create(device, &rp, NULL, pass) : VK_ERROR_EXTENSION_NOT_PRESENT;
}

static uint32_t target_msrtss(const vimg *color, const vimg *depth)
{
    if (color && color->samples == 1) return 0;
    return (color && color->msrtss ? MSRTSS_COLOR : 0u) | (depth && depth->msrtss ? MSRTSS_DEPTH : 0u) |
        (depth && depth->tile_resolve && (!color || color->samples == depth->samples) ? RP_TILE_DEPTH : 0u);
}

/* Passes that differ only in load operations are compatible: pipelines and framebuffers are
 * made with the loading pass (clears 0) and serve every clearing variant. */
static VkRenderPass render_pass_clearing(VkFormat color, VkFormat depth, uint32_t samples, uint32_t msrtss,
    uint32_t clears)
{
    clears = current_store_flags(tile_store_flags(msrtss, clears));
    int has_color = color != VK_FORMAT_UNDEFINED;
    int has_depth = depth != VK_FORMAT_UNDEFINED;
    if (!has_color && !has_depth) return VK_NULL_HANDLE;
    for (int i = 0; i < RP_N; ++i)
        if (rps[i].rp && rps[i].color == color && rps[i].depth == depth && rps[i].samples == samples &&
            rps[i].clears == clears && rps[i].msrtss == msrtss) return rps[i].rp;
    VkSampleCountFlagBits sc = samples <= 1 ? VK_SAMPLE_COUNT_1_BIT : samples == 2 ? VK_SAMPLE_COUNT_2_BIT : VK_SAMPLE_COUNT_4_BIT;
    VkAttachmentDescription att[4];
    memset(att, 0, sizeof att);
    int n = 0;
    VkAttachmentReference color_ref = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
    VkAttachmentReference depth_ref = { 0, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL };
    VkAttachmentReference resolve_ref = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
    if (has_color) {
        att[n].format = color;
        att[n].samples = msrtss & MSRTSS_COLOR ? VK_SAMPLE_COUNT_1_BIT : sc;
        att[n].loadOp = attachment_load(clears, RP_CLEAR_COLOR, RP_OVERWRITE_COLOR);
        att[n].storeOp = (!msrtss && samples > 1 && (clears & RP_DISCARD_COLOR))
            ? VK_ATTACHMENT_STORE_OP_DONT_CARE : VK_ATTACHMENT_STORE_OP_STORE;
        att[n].stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
        att[n].stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
        att[n].initialLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
        att[n].finalLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
        color_ref.attachment = (uint32_t)n;
        ++n;
    }
    if (has_depth) {
        att[n].format = depth;
        att[n].samples = msrtss & MSRTSS_DEPTH ? VK_SAMPLE_COUNT_1_BIT : sc;
        att[n].loadOp = (clears & RP_PASS2_DEPTH_DC) ? VK_ATTACHMENT_LOAD_OP_DONT_CARE :
            attachment_load(clears, RP_CLEAR_DEPTH, RP_OVERWRITE_DEPTH);
        att[n].storeOp = (!(msrtss & MSRTSS_DEPTH) && (clears & (RP_DISCARD_DEPTH | RP_DS_STORE_DC)))
            ? VK_ATTACHMENT_STORE_OP_DONT_CARE : VK_ATTACHMENT_STORE_OP_STORE;
        att[n].stencilLoadOp = (clears & RP_PASS2_DEPTH_DC) ? VK_ATTACHMENT_LOAD_OP_DONT_CARE :
            (clears & RP_CLEAR_STENCIL) ? VK_ATTACHMENT_LOAD_OP_CLEAR : VK_ATTACHMENT_LOAD_OP_LOAD;
        if (clears & RP_PASS2_DEPTH_CLEAR) {
            att[n].loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR;
            att[n].stencilLoadOp = VK_ATTACHMENT_LOAD_OP_CLEAR;
        }
        att[n].stencilStoreOp = (!(msrtss & MSRTSS_DEPTH) && (clears & (RP_DISCARD_DEPTH | RP_DS_STORE_DC)))
            ? VK_ATTACHMENT_STORE_OP_DONT_CARE : VK_ATTACHMENT_STORE_OP_STORE;
        att[n].initialLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
        att[n].finalLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
        depth_ref.attachment = (uint32_t)n;
        ++n;
    }
    int resolve = has_color && samples > 1 && !(msrtss & MSRTSS_COLOR);
    if (resolve) {
        /* Resolve while the multisampled color is still in the tile buffer. */
        resolve_ref.attachment = (uint32_t)n;
        att[n++] = (VkAttachmentDescription){
            .format = color, .samples = VK_SAMPLE_COUNT_1_BIT,
            .loadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .storeOp = VK_ATTACHMENT_STORE_OP_STORE,
            .stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE,
            .initialLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
            .finalLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
        };
    }
    if (has_depth && (msrtss & RP_TILE_DEPTH)) {
        att[n++] = (VkAttachmentDescription){
            .format = depth, .samples = VK_SAMPLE_COUNT_1_BIT,
            .loadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .storeOp = VK_ATTACHMENT_STORE_OP_STORE,
            .stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE,
            .initialLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL,
            .finalLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL,
        };
    }
    VkSubpassDescription sub = {
        .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
        .colorAttachmentCount = has_color ? 1u : 0u, .pColorAttachments = has_color ? &color_ref : NULL,
        .pResolveAttachments = resolve ? &resolve_ref : NULL,
        .pDepthStencilAttachment = has_depth ? &depth_ref : NULL,
    };
    /* LOAD has to see the previous pass's STORE, and this STORE has to be
     * visible to the next pass. An incoming dependency with an empty source
     * access lets Turnip reload the pre-UI image and store it back over the
     * menu draws. The paint pass already publishes both sides. */
    VkSubpassDependency dep[2];
    memset(dep, 0, sizeof dep);
    dep[0].srcSubpass = VK_SUBPASS_EXTERNAL;
    dep[0].dstSubpass = 0;
    dep[0].srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT |
        VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    dep[0].dstStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT |
        VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT;
    dep[0].srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT |
        VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    dep[0].dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT |
        VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    dep[1].srcSubpass = 0;
    dep[1].dstSubpass = VK_SUBPASS_EXTERNAL;
    dep[1].srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT |
        VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    dep[1].dstStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT |
        VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT |
        VK_PIPELINE_STAGE_TRANSFER_BIT;
    dep[1].srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT |
        VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    dep[1].dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT |
        VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT |
        VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_TRANSFER_READ_BIT;
    VkRenderPassCreateInfo ri = {
        .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO,
        .attachmentCount = (uint32_t)n, .pAttachments = att,
        .subpassCount = 1, .pSubpasses = &sub, .dependencyCount = 2, .pDependencies = dep,
    };
    VkRenderPass rp = VK_NULL_HANDLE;
    VkResult made = msrtss ? create_msrtss_pass(&ri, sc, msrtss, &rp) : V.vkCreateRenderPass(device, &ri, NULL, &rp);
    render_pass_result = made;
    if (made != VK_SUCCESS) return VK_NULL_HANDLE;
    if ((msrtss & (MSRTSS_COLOR | MSRTSS_DEPTH)) && clears == 0)
        void_log("[vk] MSRTSS pass color=%u depth=%u samples=%u attachments=%u", (unsigned)color, (unsigned)depth, samples, msrtss);
    for (int i = 0; i < RP_N; ++i) if (!rps[i].rp) {
        rps[i] = (rp_t){ color, depth, samples, rp, clears, msrtss };
        return rp;
    }
    return rp;
}

static VkRenderPass render_pass(VkFormat color, VkFormat depth, uint32_t samples, uint32_t msrtss)
{
    return render_pass_clearing(color, depth, samples, msrtss, 0);
}

/* A Direct3D Clear of whole attachments that opens a pass becomes the pass's load operation.
 * With LOAD a tile-based GPU reads colour, depth and stencil back from memory for every tile
 * before the first draw; with CLEAR it starts from the clear value. clear_target() fills the
 * request, begin_targets() reports in begin_cleared which attachments the pass cleared. */
static struct {
    uint32_t clears, w, h;
    VkClearColorValue color;
    VkClearDepthStencilValue depth;
} begin_clear;
static uint32_t begin_cleared;

/* H13 trains only on complete frames delimited by successful Present calls.
 * Pending survives Present: a next-frame LOAD before CLEAR is also a miss. */
static void ds_mispredict(void)
{
    ds_prediction.pending = 0;
    ds_prediction.stable = 0;
    ds_prediction.bad = 1;
    ++ds_mis_count;
    if (++ds_prediction.strikes == 3) {
        ds_store_dc = 0;
        void_log("[vk] ds-store-dc disabled");
    }
}

static void ds_depth_read(const d3d_surface *src)
{
    if (!src || !src->dev || src != src->dev->auto_depth) return;
    if (ds_prediction.pending && ds_prediction.key == src) ds_mispredict();
    ds_prediction.read_blocked = 1; /* Explicit readers permanently veto this experiment. */
    ds_prediction.stable = 0;
    ds_prediction.bad = 1;
}

static void ds_presented(void)
{
    if (!ds_store_dc) return;
    if (!ds_prediction.seen || ds_prediction.frame != bb_frame) {
        ds_prediction.stable = 0;
        return;
    }
    if (!ds_prediction.bad && !ds_prediction.read_blocked && ds_prediction.cleared &&
        ds_prediction.loaded && ds_prediction.last) {
        if (ds_prediction.predicted == ds_prediction.last) {
            if (ds_prediction.stable < 8) ++ds_prediction.stable;
        } else {
            ds_prediction.predicted = ds_prediction.last;
            ds_prediction.stable = 1;
        }
    } else ds_prediction.stable = 0;
}

static void ds_frame_begin(void)
{
    if (!ds_prediction.seen || ds_prediction.frame != bb_frame) {
        ds_prediction.frame = bb_frame;
        ds_prediction.seen = 1;
        ds_prediction.index = ds_prediction.last = 0;
        ds_prediction.cleared = ds_prediction.loaded = ds_prediction.bad = 0;
    }
}

static int ds_choose(const d3d_surface *rt, const vimg *color, const vimg *depth,
    uint32_t clears, uint32_t msrtss)
{
    if (!ds_store_dc) return 0;
    ds_frame_begin();
    int backbuffer = rt && rt->dev && rt == rt->dev->backbuffer && color && color->key == rt;
    if (backbuffer) ++ds_prediction.index;
    if (!depth || !rt || !rt->dev || depth->key != rt->dev->auto_depth) return 0;
    if (ds_prediction.key != depth->key) {
        if (ds_prediction.key) ds_prediction.bad = 1;
        ds_prediction.key = depth->key;
        ds_prediction.stable = 0;
        ds_prediction.pending = 0;
    }
    int loads = !(clears & (RP_CLEAR_DEPTH | RP_OVERWRITE_DEPTH)) ||
        ((depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT) && !(clears & RP_CLEAR_STENCIL));
    if (ds_prediction.pending && loads) ds_mispredict();
    if (!loads) ds_prediction.pending = 0;
    if (!backbuffer) { ds_prediction.bad = 1; return 0; }
    ds_prediction.last = ds_prediction.index;
    if (ds_prediction.cleared && loads) ds_prediction.loaded = 1;
    if (clears & RP_CLEAR_DEPTH) ds_prediction.cleared = 1;
    return ds_store_dc && !experiment_scene_key && color->samples == 4 && !msrtss &&
        rt->dev->pp[6] == 1u /* D3DSWAPEFFECT_DISCARD */ &&
        !ds_prediction.read_blocked && !ds_prediction.bad && ds_prediction.cleared &&
        ds_prediction.loaded && ds_prediction.stable >= 8 &&
        ds_prediction.index == ds_prediction.predicted;
}

/* Select before pipeline creation as well as pass/clear setup. */
static vimg *compatible_depth(vimg *color, vimg *depth)
{
    if (color && depth && color->samples != depth->samples) {
        static int logged;
        ++fb_mismatch_count;
        if (!logged++) void_log("[vk] targets sample mismatch color %ux%u s%u depth %ux%u s%u",
            color->w, color->h, color->samples, depth->w, depth->h, depth->samples);
        return NULL;
    }
    return depth;
}

static VkFramebuffer framebuffer_for(VkRenderPass rp, VkImageView color, VkImageView depth, VkImageView resolve, VkImageView depth_resolve,
    uint32_t w, uint32_t h)
{
    for (int i = 0; i < FB_N; ++i)
        if (fbs[i].fb && fbs[i].rp == rp && fbs[i].color == color && fbs[i].depth == depth &&
            fbs[i].resolve == resolve && fbs[i].depth_resolve == depth_resolve && fbs[i].w == w && fbs[i].h == h)
            return fbs[i].fb;
    VkImageView views[4];
    uint32_t nviews = 0;
    if (color) views[nviews++] = color;
    if (depth) views[nviews++] = depth;
    if (resolve) views[nviews++] = resolve;
    if (depth_resolve) views[nviews++] = depth_resolve;
    VkFramebufferCreateInfo fi = {
        .sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO,
        .renderPass = rp, .attachmentCount = nviews, .pAttachments = views,
        .width = w, .height = h, .layers = 1,
    };
    VkFramebuffer fb = VK_NULL_HANDLE;
    VkResult fb_result = V.vkCreateFramebuffer(device, &fi, NULL, &fb);
    if (fb_result != VK_SUCCESS) {
        static int logged;
        uint32_t samples = 1;
        for (int i = 0; i < RP_N; ++i) if (rps[i].rp == rp) { samples = rps[i].samples; break; }
        if (!logged++) void_log("[vk] vkCreateFramebuffer failed result=%d extent=%ux%u color_samples=%u depth_samples=%u",
            (int)fb_result, w, h, color ? samples : 0, depth ? samples : 0);
        return VK_NULL_HANDLE;
    }
    fb_t *slot = &fbs[fb_clock % FB_N];
    if (slot->fb) retire_hold_fb(slot->fb);
    *slot = (fb_t){ rp, color, depth, resolve, depth_resolve, w, h, fb };
    fb_clock++;
    return fb;
}

static void eager_read(vimg *im, int resolve_missing);

static int begin_targets(const d3d_surface *rt, vimg *color, vimg *depth)
{
    begin_cleared = 0;
    depth = compatible_depth(color, depth);
    if (!color && !depth) return 0;
    void *ck = color ? color->key : NULL;
    void *dk = depth ? depth->key : NULL;
    if (pass_open && pass_color_key == ck && pass_depth_key == dk) {
        if (!gpu_fused_pass) gpu_pass_begin(cur_cb, gpu_ui_phase ? GPU_PASS_UI : GPU_PASS_SCENE);
        return 1;
    }
    end_pass();
    if (!ensure_cb()) return 0;
    vimg *previous_color = img_find(ended_color_key), *previous_depth = img_find(ended_depth_key);
    ended_color_key = ended_depth_key = NULL;
    if (previous_color != color) eager_read(previous_color, 0);
    if (previous_depth != depth) eager_read(previous_depth, 0);
    if (color) {
        barrier_img(color, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
        /* Layout is already COLOR_ATTACHMENT between two scene passes, so the
         * layout barrier above is a no-op. Publish the previous store anyway. */
        VkMemoryBarrier mb = { .sType = VK_STRUCTURE_TYPE_MEMORY_BARRIER,
            .srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,
            .dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT };
        V.vkCmdPipelineBarrier(cur_cb, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
            VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, 0, 1, &mb, 0, NULL, 0, NULL);
    }
    if (depth) barrier_img(depth, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
    uint32_t face = 0, level = 0;
    if (color && rt && rt->container) {
        face = rt->face;
        level = rt->level;
    }
    VkImageView cv = color ? level_view(color, face, level) : VK_NULL_HANDLE;
    VkImageView dv = depth ? level_view(depth, 0, 0) : VK_NULL_HANDLE;
    VkFormat cf = color ? color->format : VK_FORMAT_UNDEFINED;
    VkFormat df = depth ? depth->format : VK_FORMAT_UNDEFINED;
    uint32_t samples = color ? color->samples : depth->samples;
    uint32_t msrtss = target_msrtss(color, depth);
    if ((msrtss & RP_TILE_DEPTH) && color) color->no_discard = 1;
    VkRenderPass rp = render_pass(cf, df, samples, msrtss);
    if (!rp && (msrtss & RP_TILE_DEPTH)) {
        depth->tile_resolve = 0;
        tile_resolve_log(0, "renderpass");
        return begin_targets(rt, color, depth);
    }
    if (!rp || (color && !cv) || (depth && !dv)) return 0;
    vimg *sized = color ? color : depth;
    uint32_t w = sized->w >> level; if (!w) w = 1;
    uint32_t h = sized->h >> level; if (!h) h = 1;
    VkFramebuffer fb = framebuffer_for(rp, cv, dv, color ? color->resolve_target : VK_NULL_HANDLE,
        msrtss & RP_TILE_DEPTH ? depth->resolve_target : VK_NULL_HANDLE, w, h);
    if (!fb && (msrtss & RP_TILE_DEPTH)) {
        depth->tile_resolve = 0;
        tile_resolve_log(0, "framebuffer");
        return begin_targets(rt, color, depth);
    }
    if (!fb) return 0;
    uint32_t clears = begin_clear.w == w && begin_clear.h == h ? begin_clear.clears : 0;
    if (!color) clears &= ~(uint32_t)RP_CLEAR_COLOR;
    if (!depth) clears &= ~(uint32_t)(RP_CLEAR_DEPTH | RP_CLEAR_STENCIL);
    else if (!(depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT)) clears &= ~(uint32_t)RP_CLEAR_STENCIL;
    else if ((clears & RP_CLEAR_DEPTH) && !depth->stencil_used) clears |= RP_CLEAR_STENCIL;
    int scene_dc = 0;
    int first_scene = scene_dontcare && color && color->key == experiment_scene_key &&
        (!experiment_scene_seen || experiment_scene_frame != vk_frame);
    if (first_scene && !(clears & (RP_CLEAR_COLOR | RP_OVERWRITE_COLOR))) {
        clears |= RP_OVERWRITE_COLOR;
        scene_dc = 1;
    }
    uint32_t seq = seq_n;
    /* At 100% the scene is the presentation backbuffer. Consume the first
     * pass even when it clears, so a later pass can never discard its colour. */
    int first_bb = bb_dontcare && !experiment_scene_key && color && color->samples == 4 &&
        rt && rt->dev && rt == rt->dev->backbuffer && color->key == rt &&
        rt->dev->pp[6] == 1u /* D3DSWAPEFFECT_DISCARD */ &&
        (!bb_pass_seen || bb_pass_frame != bb_frame);
    if (bb_dontcare && rt && rt->dev) {
        static int logged;
        if (!logged++) void_log("[vk] bb-dontcare: swap effect %u -> %s", rt->dev->pp[6],
            rt->dev->pp[6] == 1u ? "enabled" : "disabled");
    }
    int bb_dc = first_bb && !(clears & (RP_CLEAR_COLOR | RP_OVERWRITE_COLOR));
    if (bb_dc) clears |= RP_OVERWRITE_COLOR;
    int discard_d = 0, discard_c = 0;
    if (depth) {
        int loads_depth = !(clears & (RP_CLEAR_DEPTH | RP_OVERWRITE_DEPTH)) ||
            ((depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT) && !(clears & RP_CLEAR_STENCIL));
        if (loads_depth) {
            if (depth->last_frame == vk_frame && depth->last_seq >= 0 && depth->last_seq < 64)
                seq_cur[depth->last_seq].d_consumed = 1;
            if (depth->last_frame + 1u == vk_frame) {
                if (depth->last_discarded) discard_disable(depth);
                else store_read(depth, "next frame loads it");
            } else if (depth->last_discarded && depth->last_frame == vk_frame) discard_disable(depth);
        }
        discard_d = 0;
    }
    if (color && color->samples > 1 && color->resolve_target && !msrtss) {
        clears = color_discard_load(color, clears);
        int loads_color = !(clears & (RP_CLEAR_COLOR | RP_OVERWRITE_COLOR));
        if (loads_color) {
            if (color->last_frame == vk_frame && color->last_seq >= 0 && color->last_seq < 64)
                seq_cur[color->last_seq].c_consumed = 1;
            if (color->last_frame + 1u == vk_frame) {
                if (color->last_discarded) discard_disable(color);
                else store_read(color, "next frame loads it");
            } else if (color->last_discarded && color->last_frame == vk_frame) discard_disable(color);
        }
        discard_c = predicted_discard && seq < 64 && !color->no_discard && !read_held(color) && seq < pred_n &&
            seq_pred[seq].ckey == color->key && !seq_pred[seq].c_consumed;
    }
    discard_d = 0;
    if ((msrtss & RP_TILE_DEPTH) || (clears & (RP_OVERWRITE_COLOR | RP_OVERWRITE_DEPTH))) discard_c = 0;
    if (discard_d) clears |= RP_DISCARD_DEPTH;
    if (discard_c) clears |= RP_DISCARD_COLOR;
    int auto_bb = rt && rt->dev && rt == rt->dev->backbuffer && color && color->key == rt &&
        depth && depth->key == rt->dev->auto_depth;
    if (!depth_after.seen || depth_after.frame != bb_frame ||
        (auto_bb && depth_after.key != depth->key)) {
        memset(&depth_after, 0, sizeof depth_after);
        depth_after.seen = 1;
        depth_after.frame = bb_frame;
        depth_after.key = auto_bb ? depth->key : NULL;
    }
    int p2dc = pass2_depth_dc && auto_bb && !experiment_scene_key && color->samples == 4 &&
        rt->dev->pp[6] == 1u /* D3DSWAPEFFECT_DISCARD */ && depth_after.cleared &&
        !(clears & (RP_CLEAR_DEPTH | RP_CLEAR_STENCIL | RP_OVERWRITE_DEPTH));
    int ds_dc = ds_choose(rt, color, depth, clears, msrtss);
    if (ds_dc) clears |= RP_DS_STORE_DC;
    if (p2dc) clears |= RP_PASS2_DEPTH_DC;
    if (p2dc && pass2_depth_dc == 2)
        clears |= RP_PASS2_DEPTH_CLEAR | RP_CLEAR_DEPTH | RP_CLEAR_STENCIL;
    VkRenderPass begin_rp = clears ? render_pass_clearing(cf, df, samples, msrtss, clears) : rp;
    if (!begin_rp && (clears & (RP_OVERWRITE_COLOR | RP_OVERWRITE_DEPTH))) return 0;
    if (!begin_rp) { begin_rp = rp; clears = 0; discard_d = discard_c = ds_dc = 0; p2dc = 0; }
    VkClearValue values[2];
    memset(values, 0, sizeof values);
    uint32_t nvalues = 0;
    if (color) values[nvalues++].color = begin_clear.color;
    if (depth) {
        values[nvalues].depthStencil = (clears & RP_PASS2_DEPTH_CLEAR)
            ? (VkClearDepthStencilValue){1.0f, 0} : begin_clear.depth;
        ++nvalues;
    }
    VkRenderPassBeginInfo bi = {
        .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO,
        .renderPass = begin_rp, .framebuffer = fb, .renderArea = {{0, 0}, {w, h}},
        .clearValueCount = clears ? nvalues : 0, .pClearValues = values,
    };
    if (color && color->resolve_target) {
        barrier_image(color->resolve, &color->rlayout, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
            VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
        color->resolved = 1;
    }
    if (depth) {
        depth->resolved = 0;
        if (msrtss & RP_TILE_DEPTH) {
            barrier_image(depth->resolve, &depth->rlayout, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL,
                depth->aspect, 0, 1, 0, 1);
            depth->resolved = 1;
        }
    }
    if (seq_n < UINT32_MAX) ++seq_n;
    if (seq < 64) {
        seq_cur[seq].dkey = depth ? depth->key : NULL;
        seq_cur[seq].ckey = color && color->samples > 1 && color->resolve_target && !msrtss ? color->key : NULL;
        seq_cur[seq].d_consumed = seq_cur[seq].c_consumed = 0;
    }
    if (depth) {
        depth->last_seq = seq < 64 ? (int16_t)seq : -1;
        depth->last_frame = vk_frame;
        depth->last_discarded = (uint8_t)discard_d;
    }
    if (color && color->samples > 1 && color->resolve_target && !msrtss) {
        color->last_seq = seq < 64 ? (int16_t)seq : -1;
        color->last_frame = vk_frame;
        color->last_discarded = (uint8_t)discard_c;
    }
    scene_dynamic_valid = 0;
    gpu_pass_begin(cur_cb, gpu_fused_pass ? GPU_PASS_UID : gpu_ui_phase ? GPU_PASS_UI : GPU_PASS_SCENE);
    V.vkCmdBeginRenderPass(cur_cb, &bi, VK_SUBPASS_CONTENTS_INLINE);
    if (p2dc) ++p2dc_count;
    pass_after_clear = (clears & RP_PASS2_DEPTH_CLEAR) != 0;
    if (pass_after_clear) ++p2clr_count;
    pass_after_load = auto_bb && !(clears & (RP_CLEAR_DEPTH | RP_OVERWRITE_DEPTH | RP_PASS2_DEPTH_DC));
    if (auto_bb) {
        ++depth_after.index;
        depth_after.draw = 0;
        if (clears & RP_CLEAR_DEPTH) depth_after.cleared = 1;
    }
    if (ds_dc) { ++ds_dc_count; ds_prediction.pending = 1; }
    if (discard_d) { ++vk_stats.disc_d; }
    if (discard_c) { ++vk_stats.disc_c; }
    ++vk_stats.scene;
    if (first_scene) { experiment_scene_seen = 1; experiment_scene_frame = vk_frame; }
    if (first_bb) { bb_pass_seen = 1; bb_pass_frame = bb_frame; }
    if (bb_dc) ++bb_dc_count;
    if (scene_dc && (clears & RP_OVERWRITE_COLOR)) ++vk_stats.scene_dc;
    if (color) { if (clears & RP_CLEAR_COLOR) ++vk_stats.clear_c; else if (!(clears & RP_OVERWRITE_COLOR)) ++vk_stats.load_c; }
    if (depth) { if (clears & RP_CLEAR_DEPTH) ++vk_stats.clear_d; else if (!(clears & (RP_OVERWRITE_DEPTH | RP_PASS2_DEPTH_DC))) ++vk_stats.load_d; }
    if ((color && !(clears & (RP_CLEAR_COLOR | RP_OVERWRITE_COLOR))) || (depth && !(clears & (RP_CLEAR_DEPTH | RP_OVERWRITE_DEPTH | RP_PASS2_DEPTH_DC))))
        vk_stats.px_load += (uint64_t)w * h;
    begin_cleared = clears;
    pass_open = 1;
    pass_color_key = color ? color->key : NULL;
    pass_depth_key = depth ? depth->key : NULL;
    cb_used = 1;
    return 1;
}

static void ensure_resolved(vimg *im)
{
    if (!im || im->depth || im->samples <= 1 || im->resolved || !im->resolve) return;
    end_pass();
    if (!ensure_cb()) return;
    gpu_pass_begin(cur_cb, GPU_PASS_MSR);
    barrier_img(im, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    barrier_image(im->resolve, &im->rlayout, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT,
        0, 1, 0, 1);
    VkImageResolve region = {
        .srcSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .dstSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .extent = { im->w, im->h, 1 },
    };
    V.vkCmdResolveImage(cur_cb, im->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, im->resolve,
        VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
    barrier_image(im->resolve, &im->rlayout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT,
        0, 1, 0, 1);
    gpu_pass_end(cur_cb);
    im->resolved = 1;
    cb_used = 1;
}

static void barrier_sub(vimg *im, uint32_t level, uint32_t layer, VkImageLayout old_layout, VkImageLayout next)
{
    if (!im || !im->image || old_layout == next) return;
    VkImageMemoryBarrier b = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = access_of(old_layout),
        .dstAccessMask = access_of(next),
        .oldLayout = old_layout,
        .newLayout = next,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = im->image,
        .subresourceRange = { im->aspect, level, upload_level_count(1), layer, 1 },
    };
    VkPipelineStageFlags dst = stage_of(next);
    if (dst == VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT) dst = VK_PIPELINE_STAGE_TRANSFER_BIT;
    V.vkCmdPipelineBarrier(cur_cb, stage_of(old_layout), dst, 0, 0, NULL, 0, NULL, 1, &b);
}

/* Move only the mips that were never copied. A chain-wide UNDEFINED transition
 * here would throw away mip 0 after the smaller levels had already been stored.
 * A lod_drop image is sampled after only its base is copied. Transitioning the
 * unread tail UNDEFINED throws that base away on Turnip, so those mips stay
 * out of this barrier and are not marked sub_read. */
static void prepare_sample(vimg *im)
{
    if (im->layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL) return;
    if (im->lod_drop) {
        if (!im->sub_read[0][0]) return;
        im->layout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        return;
    }
    for (uint32_t layer = 0; layer < im->layers && layer < 6; ++layer) {
        for (uint32_t level = 0; level < im->levels && level < 16; ++level) {
            if (im->sub_read[layer][level]) continue;
            barrier_sub(im, level, layer, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
            im->sub_read[layer][level] = 1;
        }
    }
    im->layout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
}

/* Publish completed writes while no attachment pass is open. A later attachment use transitions back. */
static void eager_read(vimg *im, int resolve_missing)
{
    if (!eager_read_enabled || !im || pass_open || !(im->usage & VK_IMAGE_USAGE_SAMPLED_BIT)) return;
    /* The depth-promotion descriptor may already name the depth/stencil read-only layout. */
    if (im->depth && (im->tile_resolve && im->resolved ? im->rlayout : im->layout) ==
        VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL) return;
    if (im->host) {
        if (im->host_dirty) publish_host(im);
        else barrier_img(im, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
        mark();
        return;
    }
    if (im->samples > 1 && !im->msrtss && !im->depth) {
        if (resolve_missing && !im->resolved) ensure_resolved(im);
        if (!im->resolved || !im->resolve) return;
        barrier_image(im->resolve, &im->rlayout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
            VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
    } else if (im->depth && im->tile_resolve && im->resolved) {
        barrier_image(im->resolve, &im->rlayout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
            im->aspect, 0, 1, 0, 1);
    } else if (upload_one_mip(im->depth, im->usage) || im->paint) {
        prepare_sample(im);
    } else barrier_img(im, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    mark();
}

static void sample_split(unsigned kind, unsigned site)
{
    if (!pass_open) return;
    sample_split_site[kind] = site;
    ++vk_stats.split_sample[kind];
    if (slow_enabled) ++slow_frame.split_sample[kind];
}

static VkImageView sample_view_of(vimg *im)
{
    if (!im) return dummy_view;
    if (im->samples > 1 && im->depth) return dummy_view;
    if (im->samples > 1 && !im->msrtss) {
        if (!im->resolved && im->resolve) sample_split(2, __LINE__);
        ensure_resolved(im);
        if (im->resolve && im->rlayout != VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL) {
            sample_split(1, __LINE__);
            end_pass();
            if (!ensure_cb()) return dummy_view;
            barrier_image(im->resolve, &im->rlayout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
                VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
            mark();
        }
        return im->resolve_view ? im->resolve_view : dummy_view;
    }
    if (im->host) {
        if (im->host_dirty || im->layout != VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL) sample_split(3, __LINE__);
        publish_host(im);
    } else if (im->layout != VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL) {
        /* A layout transition must run outside the attachment pass. */
        sample_split(0, __LINE__);
        end_pass();
        if (!ensure_cb()) return dummy_view;
        /* Painted mips are transitioned individually to keep previously uploaded levels. */
        if (upload_one_mip(im->depth, im->usage) || im->paint)
            prepare_sample(im);
        else
            barrier_img(im, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    }
    return im->sample_view ? im->sample_view : dummy_view;
}

static void mark(void) { cb_used = 1; }

/* The rest of the backend (shaders, draw, present, public entry points) is below. */
static VkShaderModule module_of(const uint32_t *words, unsigned count)
{
    if (!words || !count) return VK_NULL_HANDLE;
    for (int i = 0; i < mod_n; ++i) if (mods[i].words == words) return mods[i].mod;
    VkShaderModuleCreateInfo mi = { .sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,
        .codeSize = (size_t)count * 4u, .pCode = words };
    VkShaderModule m = VK_NULL_HANDLE;
    module_result = V.vkCreateShaderModule(device, &mi, NULL, &m);
    if (module_result != VK_SUCCESS) return VK_NULL_HANDLE;
    if (mod_n < 128) mods[mod_n++] = (mod_t){ words, m };
    return m;
}

static uint32_t pack_library_ubo(const cdr_lib_shader *lib, int pixel, const d3d_device *d, float hx, float hy, float *dst)
{
    uint32_t n = 0;
    const float (*regs)[4] = pixel ? d->st.ps_f : d->st.vs_f;
    unsigned limit = pixel ? 224 : 256;
    for (unsigned i = 0; i < lib->nuni; ++i) {
        const cdr_lib_uni *u = &lib->uni[i];
        if (u->constant || u->type != MOJOSHADER_UNIFORM_FLOAT) continue;
        int count = u->count ? u->count : 1;
        while (i + 1 < lib->nuni) {
            const cdr_lib_uni *next = &lib->uni[i + 1];
            if (next->constant || next->type != u->type || next->reg != u->reg + count) break;
            count += next->count ? next->count : 1;
            ++i;
        }
        int prefix = u->reg >= 0 ? 0 : u->reg <= -count ? count : -u->reg;
        unsigned first = (unsigned)(u->reg + prefix);
        unsigned valid = first < limit ? (unsigned)(count - prefix) : 0;
        if (valid && valid > limit - first) valid = limit - first;
        if (valid != (unsigned)count) memset(dst + n * 4, 0, (size_t)count * 16u);
        if (valid) memcpy(dst + (n + (unsigned)prefix) * 4, regs[first], (size_t)valid * 16u);
        n += (unsigned)count;
    }
    /* The shader generator checks the register array and trailing port
     * uniforms against this std140 layout. */
    float *port = dst + n * 4;
    if (pixel) {
        const float alpha[8] = {
            (float)(d->st.rs[15] ? d->st.rs[25] : 8), 0, 0, 0,
            (float)(d->st.rs[24] & 0xff), 0, 0, 0,
        };
        memcpy(port, alpha, sizeof alpha);
        return n + 2;
    }
    float c = 1, s = 0;
    void_input_horizon(&c, &s);
    const float transform[12] = { -1, 0, 0, 0, hx, hy, 0, 0, c, s, 0, 0 };
    memcpy(port, transform, sizeof transform);
    return n + 3;
}

static void mul_row(const float *a, const float *b, float *r)
{
    for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) {
        float s = 0;
        for (int k = 0; k < 4; ++k) s += a[i * 4 + k] * b[k * 4 + j];
        r[i * 4 + j] = s;
    }
}

static uint32_t pack_ff_vs(d3d_device *d, int post, float *dst)
{
    float world_view[16], wvp[16];
    mul_row(d->st.transforms[256], d->st.transforms[2], world_view);
    mul_row(world_view, d->st.transforms[3], wvp);
    memcpy(dst, wvp, 64);
    dst[16] = -1.0f; dst[17] = dst[18] = dst[19] = 0;
    float ui[2];
    d3d_gl_ui_scale(ui);
    dst[20] = d->st.viewport[2] ? ui[0] / (float)d->st.viewport[2] : 0;
    dst[21] = d->st.viewport[3] ? ui[1] / (float)d->st.viewport[3] : 0;
    dst[22] = dst[23] = 0;
    float c = 1, s = 0;
    void_input_horizon(&c, &s);
    dst[24] = c; dst[25] = s; dst[26] = dst[27] = 0;
    dst[28] = (float)d->st.viewport[0];
    dst[29] = (float)d->st.viewport[1];
    dst[30] = d->st.viewport[2] ? (float)d->st.viewport[2] : 1;
    dst[31] = d->st.viewport[3] ? (float)d->st.viewport[3] : 1;
    dst[32] = post ? 1.0f : 0.0f;
    dst[33] = dst[34] = dst[35] = 0;
    /* TEXCOORDINDEX for the three varyings the stock library also writes. */
    dst[36] = (float)(d->st.tss[0][11] & 7u);
    dst[37] = (float)(d->st.tss[1][11] & 7u);
    dst[38] = (float)(d->st.tss[2][11] & 7u);
    dst[39] = 0;
    return 10;
}

/* control: x specular add, y stage count, z diffuse varying, w specular varying.
 * cop[8] then aarg[8]. Stage 0 defaults are MODULATE(texture, current) and
 * SELECTARG1(texture); later stages stop at COLOROP DISABLE. */
static int ff_spec_enabled = 1;

/* Use exactly the selectors packed into the VS UBO. Library fragments retain every varying. */
static void ff_vs_key(const float *vs, const float *ps, uint32_t key[5])
{
    memset(key, 0, 5 * sizeof *key);
    key[0] = UINT32_MAX;
    if (!ff_spec_enabled) return;
    key[0] = vs[32] > 0.5f;
    uint32_t mask = 31;
    if (ps) {
        uint32_t stages = (uint32_t)(ps[13] + 0.5f);
        mask = ((1u << (stages < 3 ? stages : 3)) - 1u) |
            (ps[14] > 0.5f ? 8u : 0u) | (ps[15] > 0.5f ? 16u : 0u);
    }
    key[4] = mask;
    for (unsigned i = 0; i < 3; ++i)
        if (mask & (1u << i)) key[1 + i] = (uint32_t)(vs[36 + i] + 0.5f);
}

static void ff_ps_key(const float *ubo, uint32_t key[10])
{
    memset(key, 0, 10 * sizeof *key);
    key[0] = UINT32_MAX;
    uint32_t stages = (uint32_t)(ubo[13] + 0.5f);
    if (!ff_spec_enabled || stages > 4) return;
    key[0] = stages;
    key[1] = (ubo[14] > 0.5f ? 1u : 0u) | (ubo[15] > 0.5f ? 2u : 0u) |
        (ubo[12] > 0.5f ? 4u : 0u);
    for (uint32_t i = 0; i < stages; ++i) {
        const float *c = ubo + (4 + i) * 4, *a = ubo + (12 + i) * 4;
        key[2 + i * 2] = ((uint32_t)(c[0] + 0.5f) & 255u) |
            (((uint32_t)(c[1] + 0.5f) & 255u) << 8) | (((uint32_t)(c[2] + 0.5f) & 255u) << 16);
        key[3 + i * 2] = ((uint32_t)(c[3] + 0.5f) & 255u) |
            (((uint32_t)(a[0] + 0.5f) & 255u) << 8) | (((uint32_t)(a[1] + 0.5f) & 255u) << 16) |
            (((uint32_t)(a[2] + 0.5f) & 255u) << 24);
    }
}

static uint32_t pack_ff_ps(d3d_device *d, const cdr_lib_shader *vlib, float *dst)
{
    memset(dst, 0, 20 * 16);
    dst[0] = (float)(d->st.rs[15] ? d->st.rs[25] : 8);
    dst[4] = (float)(d->st.rs[24] & 0xFF);
    uint32_t tf = d->st.rs[60];
    dst[8] = ((tf >> 16) & 255) / 255.0f;
    dst[9] = ((tf >> 8) & 255) / 255.0f;
    dst[10] = (tf & 255) / 255.0f;
    dst[11] = ((tf >> 24) & 255) / 255.0f;
    int have_diffuse = 1, have_spec = 1;
    if (vlib) {
        have_diffuse = vlib->glsl && strstr(vlib->glsl, "io_10_0") != NULL;
        have_spec = vlib->glsl && strstr(vlib->glsl, "io_10_1") != NULL;
    }
    int stages = 0;
    for (int s = 0; s < 8; ++s) {
        const uint32_t *t = d->st.tss[s];
        if (t[1] == 1) break;
        stages = s + 1;
        float *c = dst + (4 + s) * 4;
        c[0] = (float)t[1];
        c[1] = (float)t[2];
        c[2] = (float)t[3];
        c[3] = (float)t[4];
        float *a = dst + (12 + s) * 4;
        a[0] = (float)t[5];
        a[1] = (float)t[6];
        uint32_t flags = t[24], count = flags & 0xFFu;
        a[2] = ((flags & 0x100u) && count >= 2u && count <= 4u) ? (float)count : 0.0f;
    }
    dst[12] = (d->st.rs[29] && have_spec) ? 1.0f : 0.0f;
    dst[13] = (float)stages;
    dst[14] = have_diffuse ? 1.0f : 0.0f;
    dst[15] = have_spec ? 1.0f : 0.0f;
    /* A few distinct cascades, not every quad. The first draw is often still
     * the default MODULATE, and the menu font is a later one. */
    {
        static uint32_t seen[8];
        static int nseen;
        uint32_t sig = ((uint32_t)dst[16] & 255u) | (((uint32_t)dst[17] & 255u) << 8) |
            (((uint32_t)dst[18] & 255u) << 16) | (((uint32_t)dst[19] & 255u) << 24);
        sig ^= ((uint32_t)dst[48] & 255u) << 1;
        int known = 0;
        for (int i = 0; i < nseen; ++i) if (seen[i] == sig) known = 1;
        if (!known && nseen < 8) {
            seen[nseen++] = sig;
            void_log("[vk] ff stage0 cop %g a1 %g a2 %g aop %g aa1 %g aa2 %g stages %d spec %g diff %g tf %08x",
                dst[16], dst[17], dst[18], dst[19], dst[48], dst[49], stages, dst[12], dst[14], tf);
        }
    }
    return 20;
}

static float half_to_float(uint16_t h)
{
    uint32_t s = (uint32_t)(h >> 15) & 1u;
    uint32_t e = (uint32_t)(h >> 10) & 31u;
    uint32_t m = h & 1023u;
    uint32_t out;
    if (!e) {
        if (!m) out = s << 31;
        else {
            e = 127 - 14;
            while (!(m & 1024u)) { m <<= 1; --e; }
            m &= 1023u;
            out = (s << 31) | (e << 23) | (m << 13);
        }
    } else if (e == 31) out = (s << 31) | 0x7f800000u | (m << 13);
    else out = (s << 31) | ((e + 112) << 23) | (m << 13);
    float f;
    memcpy(&f, &out, 4);
    return f;
}

static void unpack_attr(const uint8_t *p, uint8_t type, float o[4])
{
    o[0] = o[1] = o[2] = 0;
    o[3] = 1;
    switch (type) {
    case 0: o[0] = *(const float *)p; break;
    case 1: memcpy(o, p, 8); break;
    case 2: memcpy(o, p, 12); break;
    case 3: memcpy(o, p, 16); break;
    case 4:
        o[0] = p[2] / 255.0f; o[1] = p[1] / 255.0f; o[2] = p[0] / 255.0f; o[3] = p[3] / 255.0f;
        break;
    case 5: o[0] = p[0]; o[1] = p[1]; o[2] = p[2]; o[3] = p[3]; break;
    case 6: case 7: case 9: case 10: {
        int n = (type == 6 || type == 9) ? 2 : 4;
        float scale = (type == 9 || type == 10) ? 32767.0f : 1.0f;
        for (int i = 0; i < n; ++i) {
            int16_t s;
            memcpy(&s, p + i * 2, 2);
            o[i] = scale == 1.0f ? (float)s : (float)s / scale;
        }
        break;
    }
    case 8: for (int i = 0; i < 4; ++i) o[i] = p[i] / 255.0f; break;
    case 11: case 12: {
        int n = type == 11 ? 2 : 4;
        for (int i = 0; i < n; ++i) {
            uint16_t s;
            memcpy(&s, p + i * 2, 2);
            o[i] = (float)s / 65535.0f;
        }
        break;
    }
    case 13: case 14: {
        uint32_t v;
        memcpy(&v, p, 4);
        for (int i = 0; i < 3; ++i) {
            uint32_t c = (v >> (10 * i)) & 1023u;
            if (type == 14) {
                int32_t s = (int32_t)c;
                if (s & 512) s -= 1024;
                o[i] = (float)s / 511.0f;
            } else o[i] = (float)c;
        }
        break;
    }
    case 15: o[0] = half_to_float(*(const uint16_t *)p); o[1] = half_to_float(*(const uint16_t *)(p + 2)); break;
    case 16:
        for (int i = 0; i < 4; ++i) o[i] = half_to_float(*(const uint16_t *)(p + i * 2));
        break;
    default: break;
    }
}

static const uint8_t attr_size[] = {4, 8, 12, 16, 4, 4, 4, 8, 4, 4, 8, 4, 8, 4, 4, 4, 8};

static const VkFormat native_vertex_format[] = {
    VK_FORMAT_R32_SFLOAT, VK_FORMAT_R32G32_SFLOAT, VK_FORMAT_R32G32B32_SFLOAT,
    VK_FORMAT_R32G32B32A32_SFLOAT, VK_FORMAT_B8G8R8A8_UNORM, VK_FORMAT_UNDEFINED,
    VK_FORMAT_UNDEFINED, VK_FORMAT_UNDEFINED, VK_FORMAT_R8G8B8A8_UNORM,
};
static uint8_t native_vertex_supported[sizeof native_vertex_format / sizeof *native_vertex_format];

static const d3d_vertex_element *find_elem(d3d_device *d, int usage, int index)
{
    return d3d_decl_element((const d3d_decl *)d->st.decl, (unsigned)usage, (unsigned)index);
}

typedef struct {
    VkPipeline pipe;
    VkDescriptorSet sets[2];
    VkViewport viewport;
    VkRect2D scissor;
    uint32_t dynamic[6], nvs, nps;
    float uniforms[SCENE_UNIFORM_BYTES / sizeof(float) * 2];
} up_signature;
static struct {
    uint64_t epoch;
    VkCommandBuffer cb;
    uint32_t stride, count, capacity;
    VkDeviceSize first, constants;
    VkDrawIndirectCommand *command;
    up_signature signature;
} up_batch;
static VkBuffer up_fan_buffer;
static VkDeviceMemory up_fan_memory;
static uint8_t *up_fan_map;
static int up_fan_failed;

static unsigned native_vertex_layout(uint32_t stride, uint32_t nattr,
    const d3d_vertex_element *const *elements, vertex_layout *layout)
{
    if (!stride || stride > limits.maxVertexInputBindingStride) return 0;
    vertex_layout candidate = { .stride = stride };
    unsigned extent = 0;
    for (uint32_t a = 0; a < nattr; ++a) {
        const d3d_vertex_element *el = elements[a];
        if (!el || el->stream != 0 || el->type >= sizeof native_vertex_supported ||
            !native_vertex_supported[el->type] || el->offset > limits.maxVertexInputAttributeOffset)
            return 0;
        if (el->type < 4 && ((stride | el->offset) & 3u)) return 0;
        unsigned end = el->offset + attr_size[el->type];
        if (end > stride) return 0;
        if (end > extent) extent = end;
        candidate.format[a] = native_vertex_format[el->type];
        candidate.offset[a] = el->offset;
    }
    *layout = candidate;
    return extent;
}

/* Missing FF inputs use a zero-stride binding with the packed path's defaults. */
static int up_vertex_layout(uint32_t stride, const d3d_vertex_element *const *elements, vertex_layout *layout)
{
    if (!stride || stride > limits.maxVertexInputBindingStride || !native_vertex_supported[3]) return 0;
    vertex_layout out = { .stride = stride };
    for (unsigned a = 0; a < 12; ++a) {
        const d3d_vertex_element *e = elements[a];
        if (!e) { out.offset[a] = a == 2 || a == 3 ? 16u : 0u; continue; }
        if (e->stream || e->type >= sizeof native_vertex_supported || !native_vertex_supported[e->type] ||
            e->offset + attr_size[e->type] > stride || e->offset > limits.maxVertexInputAttributeOffset ||
            (e->type < 4 && ((e->offset | stride) & 3u))) return 0;
        out.format[a] = native_vertex_format[e->type];
        out.offset[a] = e->offset;
    }
    if (!elements[0] || (elements[0]->type != 2 && elements[0]->type != 3)) return 0;
    *layout = out;
    return 1;
}

static void fan_pattern(uint32_t *out, uint32_t vertices)
{
    for (uint32_t t = 0; t + 2 < vertices; ++t) {
        out[t * 3] = t + 1; out[t * 3 + 1] = t + 2; out[t * 3 + 2] = 0;
    }
}

static int shared_fan_indices(uint32_t vertices)
{
    if (vertices < 3 || vertices > 65536 || up_fan_failed) return 0;
    if (up_fan_buffer) return 1;
    if (!make_buffer((65536u - 2u) * 3u * sizeof(uint32_t), VK_BUFFER_USAGE_INDEX_BUFFER_BIT,
        &up_fan_buffer, &up_fan_memory, &up_fan_map)) {
        up_fan_failed = 1;
        if (up_fan_map) V.vkUnmapMemory(device, up_fan_memory);
        if (up_fan_buffer) V.vkDestroyBuffer(device, up_fan_buffer, NULL);
        if (up_fan_memory) V.vkFreeMemory(device, up_fan_memory, NULL);
        up_fan_buffer = VK_NULL_HANDLE; up_fan_memory = VK_NULL_HANDLE; up_fan_map = NULL;
        return 0;
    }
    fan_pattern((uint32_t *)up_fan_map, 65536);
    return 1;
}

static int up_can_merge(uint64_t epoch, VkCommandBuffer cb, uint32_t stride, uint32_t count,
    const up_signature *signature)
{
    return up_batch.command && up_batch.epoch == epoch && up_batch.cb == cb && up_batch.stride == stride &&
        count <= up_batch.capacity - up_batch.count && !memcmp(&up_batch.signature, signature, sizeof *signature);
}

static int position_t(d3d_device *d)
{
    return d3d_decl_element((const d3d_decl *)d->st.decl, 9, 0) != NULL;
}

static const uint8_t *stream_base(d3d_device *d, uint32_t stream, const void *up, uint32_t up_stride, uint32_t *stride)
{
    if (up && stream == 0) { *stride = up_stride; return (const uint8_t *)up; }
    d3d_buffer *b = (d3d_buffer *)d->st.streams[stream];
    *stride = d->st.stream_stride[stream];
    if (!b) return NULL;
    uint32_t shadow = BUF_RT(b)->rt_shadow ? BUF_RT(b)->rt_shadow : b->shadow;
    if (!shadow) return NULL;
    return (const uint8_t *)GPTR(shadow) + d->st.stream_offset[stream];
}

typedef struct {
    uint32_t first_index, source_stride, extent;
} vertex_gather;

static uint32_t index_at(const uint8_t *idx, int i32, uint32_t i)
{
    if (!idx) return i;
    if (i32) { uint32_t v; memcpy(&v, idx + (size_t)i * 4u, 4); return v; }
    uint16_t v; memcpy(&v, idx + (size_t)i * 2u, 2); return v;
}

static uint32_t gather_indexed_vertices(uint8_t *vertices, uint32_t stride, uint16_t *remapped,
    const uint8_t *source, const vertex_gather *gather, const uint8_t *indices, int i32, uint32_t count)
{
    static uint32_t remap[65536], generation;
    generation += 0x10000u;
    if (!generation) {
        memset(remap, 0, sizeof remap);
        generation = 0x10000u;
    }
    uint32_t next = 0;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t index = index_at(indices, i32, i) - gather->first_index;
        uint32_t entry = remap[index];
        if ((entry & 0xffff0000u) != generation) {
            memcpy(vertices + (size_t)next * stride, source + (size_t)index * gather->source_stride, gather->extent);
            entry = generation | next++;
            remap[index] = entry;
        }
        remapped[i] = (uint16_t)entry;
    }
    return next;
}

static VkCompareOp cmp_of(uint32_t f)
{
    if (f < 1 || f > 8) return VK_COMPARE_OP_ALWAYS;
    return (VkCompareOp)(f - 1);
}

static VkBlendFactor blend_of(uint32_t b, int alpha)
{
    switch (b) {
    case 1: return VK_BLEND_FACTOR_ZERO;
    case 2: return VK_BLEND_FACTOR_ONE;
    case 3: return alpha ? VK_BLEND_FACTOR_SRC_ALPHA : VK_BLEND_FACTOR_SRC_COLOR;
    case 4: return alpha ? VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA : VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
    case 5: return VK_BLEND_FACTOR_SRC_ALPHA;
    case 6: return VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    case 7: return VK_BLEND_FACTOR_DST_ALPHA;
    case 8: return VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA;
    case 9: return alpha ? VK_BLEND_FACTOR_DST_ALPHA : VK_BLEND_FACTOR_DST_COLOR;
    case 10: return alpha ? VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA : VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR;
    case 11: return VK_BLEND_FACTOR_SRC_ALPHA_SATURATE;
    case 14: return alpha ? VK_BLEND_FACTOR_CONSTANT_ALPHA : VK_BLEND_FACTOR_CONSTANT_COLOR;
    case 15: return alpha ? VK_BLEND_FACTOR_ONE_MINUS_CONSTANT_ALPHA : VK_BLEND_FACTOR_ONE_MINUS_CONSTANT_COLOR;
    default: return VK_BLEND_FACTOR_ONE;
    }
}

static VkBlendOp blend_op(uint32_t op)
{
    switch (op) {
    case 2: return VK_BLEND_OP_SUBTRACT;
    case 3: return VK_BLEND_OP_REVERSE_SUBTRACT;
    case 4: return VK_BLEND_OP_MIN;
    case 5: return VK_BLEND_OP_MAX;
    default: return VK_BLEND_OP_ADD;
    }
}

static VkSamplerAddressMode addr_of(uint32_t a)
{
    switch (a) {
    case 2: return VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT;
    case 3: return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    case 4: return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER;
    /* shortcut: mirrors repeat without the extension, emulate MIRRORONCE if an effect needs exact clamping. */
    case 5: return mirror_clamp ? VK_SAMPLER_ADDRESS_MODE_MIRROR_CLAMP_TO_EDGE : VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT;
    default: return VK_SAMPLER_ADDRESS_MODE_REPEAT;
    }
}

/* Turnip samples a mip wider than copy_tile_edge as black. turnip-7 kept only
 * mip 0 and the buildings, which were a higher mip, disappeared. base_lod is
 * the first level whose edge fits that copy. */
static VkSampler sampler_make(const uint32_t *ss, uint32_t base_lod)
{
    uint32_t key[8] = { ss[1], ss[2], ss[3], ss[4], ss[5], ss[6], ss[7], ss[10] | (base_lod << 16) };
    for (int i = 0; i < samp_n; ++i) if (!memcmp(samps[i].key, key, sizeof key)) return samps[i].samp;
    int linear_mag = ss[5] >= 2, linear_min = ss[6] >= 2;
    int aniso = anisotropy && (ss[5] == 3 || ss[6] == 3);
    /* D3DSAMP_MAXANISOTROPY 0 is one sample, as in the OpenGL ES sampler (d3d9_gl.c). */
    float max_aniso = aniso ? (float)(ss[10] ? ss[10] : 1) : 1.0f;
    if (max_aniso > 16.0f) max_aniso = 16.0f;
    if (max_aniso <= 1.0f) aniso = 0;
    {
        static uint32_t logged;
        uint32_t bit = (ss[5] == 3 || ss[6] == 3) ? 2u << (ss[10] > 16 ? 16 : ss[10]) : 1u;
        if (!(logged & bit)) {
            logged |= bit;
            void_log("[vk] sampler filter mag %u min %u mip %u, D3D anisotropy %u -> %g", ss[5], ss[6], ss[7], ss[10], max_aniso);
        }
    }
    float max_lod = ss[7] == 0 ? 0.0f : 16.0f;
    float min_lod = (float)base_lod;
    if (max_lod < min_lod) max_lod = min_lod;
    VkSamplerCreateInfo si = {
        .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
        .magFilter = linear_mag ? VK_FILTER_LINEAR : VK_FILTER_NEAREST,
        .minFilter = linear_min ? VK_FILTER_LINEAR : VK_FILTER_NEAREST,
        .mipmapMode = ss[7] >= 2 ? VK_SAMPLER_MIPMAP_MODE_LINEAR : VK_SAMPLER_MIPMAP_MODE_NEAREST,
        .addressModeU = addr_of(ss[1]), .addressModeV = addr_of(ss[2]), .addressModeW = addr_of(ss[3]),
        .anisotropyEnable = aniso ? VK_TRUE : VK_FALSE, .maxAnisotropy = max_aniso,
        .minLod = min_lod,
        .maxLod = max_lod,
        .borderColor = VK_BORDER_COLOR_FLOAT_TRANSPARENT_BLACK,
    };
    (void)ss[4];
    VkSampler samp = VK_NULL_HANDLE;
    if (V.vkCreateSampler(device, &si, NULL, &samp) != VK_SUCCESS) return dummy_sampler;
    if (samp_n < SAMP_N) {
        memcpy(samps[samp_n].key, key, sizeof key);
        samps[samp_n++].samp = samp;
    }
    return samp;
}

static VkSampler sampler_for(const uint32_t *ss)
{
    return sampler_make(ss, 0);
}

static VkSampler sampler_for_image(const uint32_t *ss, const vimg *im)
{
    (void)im;
    if (!ss) return dummy_sampler;
    /* turnip-41/43 and turnip-50 forced mip 0 on the dropped image. The
     * ground stayed black, so the game sampler stays. */
    return sampler_for(ss);
}

static uint32_t wide_base_lod(uint32_t w, uint32_t h)
{
    uint32_t edge = w > h ? w : h;
    uint32_t lod = 0;
    uint32_t limit = copy_tile_edge();
    while (edge > limit && lod < 16u) {
        edge >>= 1;
        ++lod;
    }
    return lod;
}

static int stage_slot(int vertex, int reg)
{
    if (vertex) return reg < 4 ? 16 + reg : -1;
    return reg < 16 ? reg : -1;
}

static VkPipeline pipeline_insert(const pipe_t *want, VkPipeline pipe, VkRenderPass rp, pipeline_overflow *reserve)
{
    uint32_t slot = pipe_count;
    if (pipe_count == PIPE_N) {
        retire_t *old = retire_alloc();
        if (!old) {
            /* Reserved before creation/taking a warmed pipeline: no allocation
             * and no draw failure when the retire pool is exhausted. */
            reserve->key = *want;
            reserve->key.rp = rp;
            retire_need(reserve->need);
            reserve->pipe = pipe;
            reserve->next = pipe_overflow;
            pipe_overflow = reserve;
            return pipe;
        }
        slot = pipe_victim;
        pipe_victim = (pipe_victim + 1) & (PIPE_N - 1);
        old->pipeline = pipes[slot].pipe;
    } else ++pipe_count;
    free(reserve);
    memcpy(&pipes[slot], want, sizeof *want);
    pipes[slot].pipe = pipe;
    pipes[slot].rp = rp;
    pipes[slot].live = 1;
    pipe_mru = (int)slot;
    if (pipe_count == PIPE_N) {
        /* Rebuild after eviction so displaced keys remain reachable. */
        memset(pipe_index, 0, sizeof pipe_index);
        for (uint32_t i = 0; i < pipe_count; ++i) pipeline_index_add(i);
    } else pipeline_index_add(slot);
    return pipe;
}

/* The pipeline builder always selects the LOAD variant; clear/overwrite variants are compatible. */
static void diag_append(char *out, size_t cap, const char *fmt, ...)
{
    size_t n = strlen(out);
    if (n >= cap) return;
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(out + n, cap - n, fmt, ap);
    va_end(ap);
}

static void pipeline_diag(uint32_t i, const char *phase, const pipe_t *key,
    const VkGraphicsPipelineCreateInfo *pi, VkResult result)
{
    char attachments[512] = "", vertex[1024] = "", specs[512] = "", dynamics[128] = "";
    unsigned n = 0, colors = key->color != VK_FORMAT_UNDEFINED;
    if (colors) diag_append(attachments, sizeof attachments, "%u:%u/%u/%u/%u", n++, key->color,
        key->msrtss & MSRTSS_COLOR ? 1u : key->samples, VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE);
    if (key->depth != VK_FORMAT_UNDEFINED)
        diag_append(attachments, sizeof attachments, ";%u:%u/%u/%u/%u/stencil:%u/%u", n++, key->depth,
            key->msrtss & MSRTSS_DEPTH ? 1u : key->samples, VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE,
            VK_ATTACHMENT_LOAD_OP_LOAD, VK_ATTACHMENT_STORE_OP_STORE);
    int resolve = colors && key->samples > 1 && !(key->msrtss & MSRTSS_COLOR);
    int color_resolve = resolve ? (int)n : -1;
    if (resolve) diag_append(attachments, sizeof attachments, ";%u:%u/1/%u/%u", n++, key->color,
        VK_ATTACHMENT_LOAD_OP_DONT_CARE, VK_ATTACHMENT_STORE_OP_STORE);
    int depth_resolve = key->depth != VK_FORMAT_UNDEFINED && (key->msrtss & RP_TILE_DEPTH) ? (int)n : -1;
    if (depth_resolve >= 0) diag_append(attachments, sizeof attachments, ";%u:%u/1/%u/%u", n++, key->depth,
        VK_ATTACHMENT_LOAD_OP_DONT_CARE, VK_ATTACHMENT_STORE_OP_STORE);
    if (pi) {
        const VkPipelineVertexInputStateCreateInfo *v = pi->pVertexInputState;
        for (unsigned j = 0; j < v->vertexBindingDescriptionCount; ++j) {
            const VkVertexInputBindingDescription *b = &v->pVertexBindingDescriptions[j];
            diag_append(vertex, sizeof vertex, "b%u:%u/%u;", b->binding, b->stride, b->inputRate);
        }
        for (unsigned j = 0; j < v->vertexAttributeDescriptionCount; ++j) {
            const VkVertexInputAttributeDescription *a = &v->pVertexAttributeDescriptions[j];
            diag_append(vertex, sizeof vertex, "a%u:%u/%u/%u;", a->location, a->binding, a->format, a->offset);
        }
        for (unsigned j = 0; j < pi->stageCount; ++j) {
            const VkSpecializationInfo *sp = pi->pStages[j].pSpecializationInfo;
            if (!sp) continue;
            for (unsigned k = 0; k < sp->mapEntryCount; ++k) {
                const VkSpecializationMapEntry *e = &sp->pMapEntries[k];
                uint32_t value = 0;
                if (e->size == 4 && e->offset + 4 <= sp->dataSize)
                    memcpy(&value, (const char *)sp->pData + e->offset, 4);
                diag_append(specs, sizeof specs, "%u.%u@%u/%u:%u;", j, e->constantID, e->offset, (unsigned)e->size, value);
            }
        }
        for (unsigned j = 0; j < pi->pDynamicState->dynamicStateCount; ++j)
            diag_append(dynamics, sizeof dynamics, "%s%u", j ? "," : "", pi->pDynamicState->pDynamicStates[j]);
    }
    void_log("[vk] prewarm diag i=%u phase=%s result=%d captured=%u vs=%u ps=%u rp=%p mode=%u rp2=%u chain=%s att=%u[%s] resolve=%d dresolve=%d dmode=%u smode=%u subpass=%u samples=%u vb=%u attr=%u vertex=[%s] modules=%p/%p spec=[%s] blend=%u colors=%u dyn=[%s] layout=%p cache=%p flags=%u next=%u msnext=%u",
        i, phase, (int)result, pi != NULL, pipe_keys[i].vs, pipe_keys[i].ps,
        (void *)(pi ? pi->renderPass : key->rp), key->msrtss, key->msrtss != 0,
        key->msrtss & MSRTSS_DEPTH ? "depth-resolve>msrtss" : key->msrtss & RP_TILE_DEPTH ? "depth-resolve" :
            key->msrtss & MSRTSS_COLOR ? "msrtss" : "none", n, attachments,
        color_resolve, depth_resolve, key->msrtss & (MSRTSS_DEPTH | RP_TILE_DEPTH) ? (unsigned)VK_RESOLVE_MODE_SAMPLE_ZERO_BIT : 0u,
        key->depth == VK_FORMAT_D24_UNORM_S8_UINT || key->depth == VK_FORMAT_D32_SFLOAT_S8_UINT ?
            key->msrtss & RP_TILE_DEPTH ? (unsigned)tile_stencil_mode : key->msrtss & MSRTSS_DEPTH ? 1u : 0u : 0u, pi ? pi->subpass : 0u,
        pi ? (unsigned)pi->pMultisampleState->rasterizationSamples : key->samples,
        pi ? pi->pVertexInputState->vertexBindingDescriptionCount : 0u,
        pi ? pi->pVertexInputState->vertexAttributeDescriptionCount : key->nattr, vertex,
        (void *)(pi ? pi->pStages[0].module : VK_NULL_HANDLE), (void *)(pi ? pi->pStages[1].module : VK_NULL_HANDLE),
        specs, pi ? pi->pColorBlendState->attachmentCount : 0u, colors, dynamics,
        (void *)(pi ? pi->layout : scene_layout), (void *)pipe_cache, pi ? pi->flags : 0u,
        pi && pi->pNext ? ((const VkBaseInStructure *)pi->pNext)->sType : 0u,
        pi && pi->pMultisampleState->pNext ? ((const VkBaseInStructure *)pi->pMultisampleState->pNext)->sType : 0u);
}

static void pipeline_live_diag(const pipe_t *key, const VkGraphicsPipelineCreateInfo *pi, VkResult result)
{
    if (!slow_enabled) return;
    uint32_t vs = pipeline_shader_id(key->vs, 0), ps = pipeline_shader_id(key->ps, 1);
    /* The loaded prefix is stable while prewarm jobs run. */
    for (uint32_t i = 0; i < prewarm_loaded && i < 16; ++i) {
        if (prewarm_live_logged[i] || pipe_keys[i].vs != vs || pipe_keys[i].ps != ps ||
            memcmp(pipe_keys[i].state, &key->color, sizeof pipe_keys[i].state)) continue;
        prewarm_live_logged[i] = 1;
        pipeline_diag(i, "live", key, pi, result);
    }
}

static VkPipeline prewarm_existing_hit(const pipe_t *key, VkRenderPass rp, VkPipeline pipe)
{
    if (prewarm_prepare) {
        prewarm_prepare->key = *key;
        prewarm_prepare->key.rp = rp;
        /* The live table owns this pipeline; this job must neither create nor destroy it. */
        atomic_store(&prewarm_prepare->state, 3);
        ++prewarm_existing;
        uint32_t i = (uint32_t)(prewarm_prepare - prewarm_jobs);
        if (slow_enabled && i < 16)
            void_log("[vk] prewarm skip i=%u reason=live rp=%p pipe=%p", i, (void *)rp, (void *)pipe);
    }
    return pipe;
}

static VkPipeline pipeline_overflow_find(const pipe_t *key)
{
    for (pipeline_overflow *entry = pipe_overflow; entry; entry = entry->next) {
        if (memcmp(&entry->key, key, offsetof(pipe_t, pipe))) continue;
        retire_need(entry->need);
        return prewarm_existing_hit(key, entry->key.rp, entry->pipe);
    }
    return VK_NULL_HANDLE;
}

static VkPipeline pipeline_get(d3d_device *d, VkShaderModule vs, VkShaderModule ps, const void *vs_key, const void *ps_key,
    vimg *color, vimg *depth, uint32_t topo, uint32_t nattr, const vertex_layout *input, const uint32_t *ff_spec, const uint32_t *ff_vs_spec)
{
    const uint32_t *rs = d->st.rs;
    uint32_t src = rs[19], dst = rs[20], op = rs[171];
    if (src == 12) { src = 5; dst = 6; } else if (src == 13) { src = 6; dst = 5; }
    uint32_t asrc = src, adst = dst, aop = op;
    if (rs[206]) {
        asrc = rs[207]; adst = rs[208]; aop = rs[209];
        if (asrc == 12) { asrc = 5; adst = 6; } else if (asrc == 13) { asrc = 6; adst = 5; }
    }
    if (depth && rs[52] && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT)) {
        depth->stencil_used = 1;
        static int once;
        if (depth->key == ui_depth_key && ui_depth_frame == vk_frame && !once++)
            void_log("[vk] post-promotion stencil test");
    }
    pipe_t want;
    memset(&want, 0, sizeof want);
    want.vs = vs_key;
    want.ps = ps_key;
    if (ps == ff_ps_mod) {
        want.ff_spec[0] = UINT32_MAX;
        if (ff_spec_enabled && ff_spec) memcpy(want.ff_spec, ff_spec, sizeof want.ff_spec);
    }
    if (vs == ff_vs_mod) {
        want.ff_vs_spec[0] = UINT32_MAX;
        if (ff_spec_enabled && ff_vs_spec) memcpy(want.ff_vs_spec, ff_vs_spec, sizeof want.ff_vs_spec);
    }
    want.color = color->format;
    want.depth = depth ? depth->format : VK_FORMAT_UNDEFINED;
    want.samples = color->samples;
    want.topo = topo;
    want.nattr = nattr;
    want.cull = rs[22];
    want.blend = rs[27];
    want.src = src;
    want.dst = dst;
    want.op = op;
    want.asrc = asrc;
    want.adst = adst;
    want.aop = aop;
    want.cwrite = rs[168];
    want.zen = (rs[7] && depth) ? 1u : 0u;
    want.zw = rs[14];
    want.zf = rs[23];
    want.stencil = (rs[52] && depth && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT)) ? 1u : 0u;
    want.alpha_func = rs[15] && rs[25] >= 1 && rs[25] <= 7 ? rs[25] : 8;
    want.msrtss = target_msrtss(color, depth);
    float bias = 0, slope = 0;
    memcpy(&bias, &rs[195], 4);
    memcpy(&slope, &rs[175], 4);
    want.bias_enable = bias != 0.0f || slope != 0.0f;
    want.stencil_func = rs[56];
    memcpy(&want.vertex, input, sizeof *input);
    if (pipe_mru >= 0 && !memcmp(&pipes[pipe_mru], &want, offsetof(pipe_t, pipe)))
        return prewarm_existing_hit(&want, pipes[pipe_mru].rp, pipes[pipe_mru].pipe);
    uint32_t hash = pipeline_hash(&want);
    while (pipe_index[hash]) {
        uint32_t i = pipe_index[hash] - 1;
        if (!memcmp(&pipes[i], &want, offsetof(pipe_t, pipe))) {
            pipe_mru = (int)i;
            return prewarm_existing_hit(&want, pipes[i].rp, pipes[i].pipe);
        }
        hash = (hash + 1) & (PIPE_HASH_N - 1);
    }
    VkPipeline extra = pipeline_overflow_find(&want);
    if (extra) return extra;
    VkRenderPass rp = render_pass(want.color, want.depth, want.samples, want.msrtss);
    if (!rp && (want.msrtss & RP_TILE_DEPTH) && depth) {
        end_pass();
        tile_resolve_log(0, "renderpass");
        depth->tile_resolve = 0;
        want.msrtss &= ~RP_TILE_DEPTH;
        rp = render_pass(want.color, want.depth, want.samples, want.msrtss);
    }
    if (!rp) {
        if (prewarm_prepare) prewarm_fail((uint32_t)(prewarm_prepare - prewarm_jobs), "renderpass", render_pass_result);
        return VK_NULL_HANDLE;
    }
    /* Secure ownership before creating a pipeline, including the overflow case.
     * Allocation failure follows the normal resource-creation failure path. */
    pipeline_overflow *reserve = NULL;
    if (!prewarm_prepare && pipe_count == PIPE_N) {
        reserve = malloc(sizeof *reserve);
        if (!reserve) return VK_NULL_HANDLE;
    }
    VkRenderPass warmed_rp = VK_NULL_HANDLE;
    VkPipeline warmed = prewarm_take(&want, &warmed_rp);
    if (warmed) return pipeline_insert(&want, warmed, warmed_rp, reserve);
    VkVertexInputAttributeDescription attrs[16];
    VkVertexInputBindingDescription bind[2] = {
        { 0, input->stride ? input->stride : nattr * 16u, VK_VERTEX_INPUT_RATE_VERTEX },
        { 1, 0, VK_VERTEX_INPUT_RATE_VERTEX },
    };
    int constants = 0;
    for (uint32_t i = 0; i < nattr && i < 16; ++i) {
        attrs[i].location = i;
        attrs[i].binding = 0;
        attrs[i].format = input->stride ? input->format[i] : VK_FORMAT_R32G32B32A32_SFLOAT;
        attrs[i].offset = input->stride ? input->offset[i] : i * 16u;
        if (input->stride && input->format[i] == VK_FORMAT_UNDEFINED) {
            attrs[i].binding = 1;
            attrs[i].format = VK_FORMAT_R32G32B32A32_SFLOAT;
            constants = 1;
        }
    }
    VkPipelineVertexInputStateCreateInfo vi = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO,
        .vertexBindingDescriptionCount = nattr ? constants ? 2u : 1u : 0u, .pVertexBindingDescriptions = nattr ? bind : NULL,
        .vertexAttributeDescriptionCount = nattr, .pVertexAttributeDescriptions = attrs,
    };
    VkPrimitiveTopology top = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    if (topo == 1) top = VK_PRIMITIVE_TOPOLOGY_POINT_LIST;
    else if (topo == 2) top = VK_PRIMITIVE_TOPOLOGY_LINE_LIST;
    else if (topo == 3) top = VK_PRIMITIVE_TOPOLOGY_LINE_STRIP;
    else if (topo == 5) top = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_STRIP;
    else if (topo == 6) top = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_FAN;
    VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = top };
    VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1 };
    VkCullModeFlags cull = VK_CULL_MODE_NONE;
    /* D3D clockwise winding stays clockwise in a top-left Vulkan framebuffer. */
    if (rs[22] == 2) cull = VK_CULL_MODE_FRONT_BIT;
    else if (rs[22] == 3) cull = VK_CULL_MODE_BACK_BIT;
    VkPipelineRasterizationStateCreateInfo rsci = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = cull,
        .frontFace = VK_FRONT_FACE_CLOCKWISE,
        .depthBiasEnable = want.bias_enable ? VK_TRUE : VK_FALSE,
        /* Dynamic values use identical placeholders for live and prewarmed pipelines. */
        .depthBiasConstantFactor = 0.0f, .depthBiasClamp = 0.0f,
        .depthBiasSlopeFactor = 0.0f, .lineWidth = 1.0f,
    };
    VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = want.samples <= 1 ? VK_SAMPLE_COUNT_1_BIT : want.samples == 2 ? VK_SAMPLE_COUNT_2_BIT : VK_SAMPLE_COUNT_4_BIT };
    VkPipelineDepthStencilStateCreateInfo ds = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO,
        .depthTestEnable = want.zen ? VK_TRUE : VK_FALSE,
        .depthWriteEnable = (want.zen && want.zw) ? VK_TRUE : VK_FALSE,
        .depthCompareOp = cmp_of(want.zf),
        .stencilTestEnable = want.stencil ? VK_TRUE : VK_FALSE,
        .front = { .compareMask = 0xffffffffu, .writeMask = 0xffffffffu, .reference = 0 },
        .back = { .compareMask = 0xffffffffu, .writeMask = 0xffffffffu, .reference = 0 },
    };
    if (want.stencil) {
        VkStencilOpState st = { .failOp = VK_STENCIL_OP_KEEP, .passOp = VK_STENCIL_OP_REPLACE,
            .depthFailOp = VK_STENCIL_OP_KEEP, .compareOp = cmp_of(want.stencil_func), .compareMask = 0xffffffffu,
            .writeMask = 0xffffffffu, .reference = 0 };
        ds.front = ds.back = st;
    }
    VkPipelineColorBlendAttachmentState batt = {
        .blendEnable = want.blend ? VK_TRUE : VK_FALSE,
        .srcColorBlendFactor = blend_of(want.src, 0), .dstColorBlendFactor = blend_of(want.dst, 0),
        .colorBlendOp = blend_op(want.op),
        .srcAlphaBlendFactor = blend_of(want.asrc, 1), .dstAlphaBlendFactor = blend_of(want.adst, 1),
        .alphaBlendOp = blend_op(want.aop),
        .colorWriteMask = (VkColorComponentFlags)(((want.cwrite & 1) ? VK_COLOR_COMPONENT_R_BIT : 0) |
            ((want.cwrite & 2) ? VK_COLOR_COMPONENT_G_BIT : 0) | ((want.cwrite & 4) ? VK_COLOR_COMPONENT_B_BIT : 0) |
            ((want.cwrite & 8) ? VK_COLOR_COMPONENT_A_BIT : 0)),
    };
    VkPipelineColorBlendStateCreateInfo bl = {
        .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &batt,
        .blendConstants = { 0.0f, 0.0f, 0.0f, 0.0f },
    };
    VkDynamicState dyn_states[7] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR,
        VK_DYNAMIC_STATE_DEPTH_BIAS, VK_DYNAMIC_STATE_BLEND_CONSTANTS,
        VK_DYNAMIC_STATE_STENCIL_COMPARE_MASK, VK_DYNAMIC_STATE_STENCIL_WRITE_MASK,
        VK_DYNAMIC_STATE_STENCIL_REFERENCE };
    VkPipelineDynamicStateCreateInfo dyn = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 7, .pDynamicStates = dyn_states };
    /* A constant comparison lets the driver remove discard when alpha testing is off. */
    uint32_t spec_data[11] = { want.alpha_func };
    memcpy(spec_data + 1, want.ff_spec, sizeof want.ff_spec);
    VkSpecializationMapEntry spec_entries[11];
    uint32_t spec_count = ps == ff_ps_mod ? 11 : 1;
    for (uint32_t i = 0; i < spec_count; ++i)
        spec_entries[i] = (VkSpecializationMapEntry){ i, i * sizeof(uint32_t), sizeof(uint32_t) };
    VkSpecializationInfo alpha = { spec_count, spec_entries, spec_count * sizeof(uint32_t), spec_data };
    VkSpecializationMapEntry vs_entries[5];
    for (uint32_t i = 0; i < 5; ++i)
        vs_entries[i] = (VkSpecializationMapEntry){ i, i * sizeof(uint32_t), sizeof(uint32_t) };
    VkSpecializationInfo vs_constants = { 5, vs_entries, sizeof want.ff_vs_spec, want.ff_vs_spec };
    VkPipelineShaderStageCreateInfo st[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = vs, .pName = "main", .pSpecializationInfo = vs == ff_vs_mod ? &vs_constants : NULL },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = ps, .pName = "main", .pSpecializationInfo = &alpha },
    };
    VkGraphicsPipelineCreateInfo pi = {
        .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = st, .pVertexInputState = &vi, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rsci, .pMultisampleState = &ms,
        .pDepthStencilState = &ds, .pColorBlendState = &bl, .pDynamicState = &dyn,
        .layout = scene_layout, .renderPass = rp, .subpass = 0,
    };
    if (prewarm_prepare) {
        prewarm_capture(prewarm_prepare, &want, &pi);
        return VK_NULL_HANDLE;
    }
    VkPipeline pipe = VK_NULL_HANDLE;
    ++vk_stats.pipes;
    VkResult created = V.vkCreateGraphicsPipelines(device, pipe_cache, 1, &pi, NULL, &pipe);
    pipeline_live_diag(&want, &pi, created);
    if (created != VK_SUCCESS) {
        free(reserve);
        if ((want.msrtss & RP_TILE_DEPTH) && depth) {
            end_pass();
            depth->tile_resolve = 0;
            tile_resolve_log(0, "pipeline");
            return pipeline_get(d, vs, ps, vs_key, ps_key, color, depth, topo, nattr, input, ff_spec, ff_vs_spec);
        }
        return VK_NULL_HANDLE;
    }
    pipeline_record(&want);
    return pipeline_insert(&want, pipe, rp, reserve);
}

/* Only this thread calls Vulkan creates. All pointer targets were captured on
 * the render thread; modules, passes, layouts and device outlive the join. */
static void *prewarm_run(void *unused)
{
    (void)unused;
    struct timespec a, b;
    clock_gettime(CLOCK_MONOTONIC, &a);
    for (uint32_t i = 0; i < prewarm_loaded; ++i) {
        prewarm_job *j = &prewarm_jobs[i];
        if (atomic_load(&j->state) == 3 || atomic_load(&j->state) == 2) continue;
        if (atomic_load(&prewarm_cancel) || !j->pi.sType) {
            prewarm_fail(i, atomic_load(&prewarm_cancel) ? "cancelled" : "capture", VK_ERROR_INITIALIZATION_FAILED);
            ++prewarm_failed;
            atomic_store(&j->state, 2);
            continue;
        }
        pthread_rwlock_rdlock(&cache_lock);
        VkResult r = create_graphics_pipelines(device, pipe_cache, 1, &j->pi, NULL, &j->key.pipe);
        pthread_rwlock_unlock(&cache_lock);
        if (r == VK_SUCCESS && j->key.pipe) {
            ++prewarm_created;
            ++cache_created;
            atomic_store(&j->state, 1);
        } else {
            prewarm_fail(i, "create", r);
            if (r == VK_ERROR_DEVICE_LOST) atomic_store(&prewarm_cancel, 1);
            if (j->key.pipe) V.vkDestroyPipeline(device, j->key.pipe, NULL);
            j->key.pipe = VK_NULL_HANDLE;
            ++prewarm_failed;
            atomic_store(&j->state, 2);
        }
    }
    clock_gettime(CLOCK_MONOTONIC, &b);
    prewarm_ms = (b.tv_sec - a.tv_sec) * 1000.0 + (b.tv_nsec - a.tv_nsec) / 1000000.0;
    atomic_store(&prewarm_done, 1);
    return NULL;
}

static void prewarm_present(void)
{
    if (!prewarm_started) {
        prewarm_started = 1;
        if (!prewarm_loaded) return;
        prewarm_jobs = calloc(prewarm_loaded, sizeof *prewarm_jobs);
        d3d_device *d = calloc(1, sizeof *d);
        if (!prewarm_jobs || !d) {
            for (uint32_t i = 0; i < prewarm_loaded && i < 16; ++i)
                prewarm_fail(i, "alloc", VK_ERROR_OUT_OF_HOST_MEMORY);
            free(d); free(prewarm_jobs); prewarm_jobs = NULL;
            return;
        }
        for (uint32_t i = 0; i < prewarm_loaded; ++i) atomic_init(&prewarm_jobs[i].state, 0);
        for (uint32_t i = 0; i < prewarm_loaded; ++i) {
            const pipe_key_disk *disk = &pipe_keys[i];
            pipe_t key = {0};
            memcpy(&key.color, disk->state, sizeof disk->state);
            const cdr_lib_shader *vs = disk->vs == UINT32_MAX - 1 ? NULL : cdr_shader_at(disk->vs);
            const cdr_lib_shader *ps = disk->ps == UINT32_MAX - 1 ? NULL : cdr_shader_at(disk->ps);
            const char *reason = NULL;
            if (disk->vs != UINT32_MAX - 1 && (!vs || vs->pixel)) reason = "vs-missing";
            else if (disk->ps != UINT32_MAX - 1 && (!ps || !ps->pixel)) reason = "ps-kind";
            else if (key.nattr > 16) reason = "nattr";
            else if (key.samples != 1 && key.samples != 2 && key.samples != 4) reason = "samples";
            else if (key.topo == 6 && !native_fans) reason = "fans";
            else if (((key.msrtss & (MSRTSS_COLOR | MSRTSS_DEPTH)) && !create_render_pass2) ||
                ((key.msrtss & RP_TILE_DEPTH) && !tile_supported)) reason = "msrtss";
            if (reason) { prewarm_fail(i, reason, VK_ERROR_INITIALIZATION_FAILED); continue; }
            module_result = VK_ERROR_INITIALIZATION_FAILED;
            VkShaderModule vm = vs ? module_of(selected_spirv(vs), selected_spirv_words(vs)) : ff_vs_mod;
            if (!vm) { prewarm_fail(i, "module", module_result); continue; }
            module_result = VK_ERROR_INITIALIZATION_FAILED;
            VkShaderModule pm = ps ? module_of(selected_spirv(ps), selected_spirv_words(ps)) : ff_ps_mod;
            if (!pm) { prewarm_fail(i, "module", module_result); continue; }
            render_pass_result = VK_ERROR_INITIALIZATION_FAILED;
            if (!render_pass(key.color, key.depth, key.samples, key.msrtss)) {
                prewarm_fail(i, "renderpass", render_pass_result);
                continue;
            }
            uint32_t *rs = d->st.rs;
            memset(rs, 0, sizeof d->st.rs);
            rs[22] = key.cull; rs[27] = key.blend;
            rs[19] = key.src; rs[20] = key.dst; rs[171] = key.op;
            rs[206] = 1; rs[207] = key.asrc; rs[208] = key.adst; rs[209] = key.aop;
            rs[168] = key.cwrite; rs[7] = key.zen; rs[14] = key.zw; rs[23] = key.zf;
            rs[52] = key.stencil; rs[15] = key.alpha_func != 8; rs[25] = key.alpha_func;
            rs[56] = key.stencil_func;
            /* Only the enable bit is reconstructed; the bias factors are dynamic. */
            if (key.bias_enable) { float bias = 1.0f; memcpy(&rs[195], &bias, 4); }
            vimg color = {0}, depth = {0};
            color.format = key.color; color.samples = key.samples; color.msrtss = !!(key.msrtss & MSRTSS_COLOR);
            depth.format = key.depth; depth.samples = key.samples; depth.msrtss = !!(key.msrtss & MSRTSS_DEPTH);
            depth.tile_resolve = !!(key.msrtss & RP_TILE_DEPTH);
            depth.aspect = key.stencil ? VK_IMAGE_ASPECT_STENCIL_BIT : VK_IMAGE_ASPECT_DEPTH_BIT;
            prewarm_prepare = &prewarm_jobs[i];
            pipeline_get(d, vm, pm, vs ? (const void *)vs : (const void *)ff_vs_mod,
                ps ? (const void *)ps : (const void *)ff_ps_mod, &color,
                key.depth == VK_FORMAT_UNDEFINED ? NULL : &depth, key.topo, key.nattr, &key.vertex, key.ff_spec, key.ff_vs_spec);
            prewarm_prepare = NULL;
            if (!prewarm_jobs[i].pi.sType && atomic_load(&prewarm_jobs[i].state) != 3)
                prewarm_fail(i, "capture", VK_ERROR_INITIALIZATION_FAILED);
        }
        free(d);
        if (!pthread_create(&prewarm_thread, NULL, prewarm_run, NULL)) prewarm_joinable = 1;
        else {
            for (uint32_t i = 0; i < prewarm_loaded; ++i) {
                if (atomic_load(&prewarm_jobs[i].state) == 3) continue;
                prewarm_fail(i, "thread", VK_ERROR_INITIALIZATION_FAILED);
                atomic_store(&prewarm_jobs[i].state, 2);
                ++prewarm_failed;
            }
            atomic_store(&prewarm_done, 1);
        }
    }
    if (!prewarm_jobs) return;
    unsigned handled = 0;
    int pending = 0;
    for (uint32_t i = 0; i < prewarm_loaded; ++i) {
        prewarm_job *j = &prewarm_jobs[i];
        int state = atomic_load(&j->state);
        if (state == 0) { pending = 1; continue; }
        if (state != 1) continue;
        if (handled == 64) { pending = 1; continue; }
        ++handled;
        uint32_t hash = pipeline_hash(&j->key);
        int exists = 0;
        while (pipe_index[hash]) {
            if (!memcmp(&pipes[pipe_index[hash] - 1], &j->key, offsetof(pipe_t, pipe))) { exists = 1; break; }
            hash = (hash + 1) & (PIPE_HASH_N - 1);
        }
        if (exists || pipe_count == PIPE_N) V.vkDestroyPipeline(device, j->key.pipe, NULL);
        else if (pipeline_insert(&j->key, j->key.pipe, j->key.rp, NULL)) ++prewarm_adopted;
        j->key.pipe = VK_NULL_HANDLE;
        atomic_store(&j->state, 3);
        cache_last_present = presents;
    }
    if (!pending && atomic_load(&prewarm_done) && !prewarm_logged) {
        void_log("[vk] prewarm: %u keys loaded, %u created in %.1f ms (thread), %u adopted, %u failed, %u existing",
            prewarm_loaded, prewarm_created, prewarm_ms, prewarm_adopted, prewarm_failed, prewarm_existing);
        prewarm_logged = 1;
    }
}

static void prewarm_stop(void)
{
    atomic_store(&prewarm_cancel, 1);
    if (prewarm_joinable) pthread_join(prewarm_thread, NULL);
    if (prewarm_jobs) {
        for (uint32_t i = 0; i < prewarm_loaded; ++i)
            if (prewarm_jobs[i].key.pipe) V.vkDestroyPipeline(device, prewarm_jobs[i].key.pipe, NULL);
        free(prewarm_jobs);
    }
    prewarm_jobs = prewarm_prepare = NULL;
    prewarm_started = prewarm_joinable = prewarm_logged = 0;
    prewarm_adopted = prewarm_created = prewarm_failed = prewarm_existing = 0;
    memset(prewarm_live_logged, 0, sizeof prewarm_live_logged);
    atomic_store(&prewarm_cancel, 0);
    atomic_store(&prewarm_done, 0);
}

static VkDescriptorSet scene_descriptors(slot_t *slot, const VkImageView views[8], const VkSampler samplers[8])
{
    uint64_t hash = 0;
    for (unsigned i = 0; i < 8; ++i)
        hash = (hash ^ (uint64_t)(uintptr_t)views[i] ^ ((uint64_t)(uintptr_t)samplers[i] << 11)) * UINT64_C(1099511628211);
    scene_set_entry *entry = &slot->scene_sets[(hash ^ (hash >> 32) ^ (hash >> 17)) & (SCENE_SET_CACHE_SIZE - 1)];
    if (entry->set && !memcmp(entry->views, views, sizeof entry->views) &&
        !memcmp(entry->samplers, samplers, sizeof entry->samplers))
        return entry->set;
    VkDescriptorSetAllocateInfo alloc = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
        .descriptorPool = slot->dset, .descriptorSetCount = 1, .pSetLayouts = &scene_set };
    VkDescriptorSet set;
    if (V.vkAllocateDescriptorSets(device, &alloc, &set) != VK_SUCCESS) return VK_NULL_HANDLE;
    ++slot->sets;
    stats_set();

    VkDescriptorBufferInfo binfo = { slot->ubo, 0, SCENE_UNIFORM_BYTES };
    VkDescriptorImageInfo iinfo[8];
    VkWriteDescriptorSet wr[9];
    memset(wr, 0, sizeof wr);
    wr[0].sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
    wr[0].dstSet = set;
    wr[0].dstBinding = 0;
    wr[0].descriptorCount = 1;
    wr[0].descriptorType = VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER_DYNAMIC;
    wr[0].pBufferInfo = &binfo;
    for (int i = 0; i < 8; ++i) {
        iinfo[i].sampler = samplers[i] ? samplers[i] : dummy_sampler;
        iinfo[i].imageView = views[i] ? views[i] : dummy_view;
        iinfo[i].imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        wr[i + 1].sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET;
        wr[i + 1].dstSet = set;
        wr[i + 1].dstBinding = (uint32_t)(i + 1);
        wr[i + 1].descriptorCount = 1;
        wr[i + 1].descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
        wr[i + 1].pImageInfo = &iinfo[i];
    }
    V.vkUpdateDescriptorSets(device, 9, wr, 0, NULL);
    entry->set = set;
    memcpy(entry->views, views, sizeof entry->views);
    memcpy(entry->samplers, samplers, sizeof entry->samplers);
    return set;
}

static void bind_samplers(d3d_device *d, const cdr_lib_shader *vs, const cdr_lib_shader *ps, int ff_ps,
    VkImageView *color_key, VkImageView views_vs[8], VkSampler samp_vs[8], VkImageView views_ps[8], VkSampler samp_ps[8])
{
    for (int i = 0; i < 8; ++i) {
        views_vs[i] = views_ps[i] = dummy_view;
        samp_vs[i] = samp_ps[i] = dummy_sampler;
    }
    const cdr_lib_samp *list = NULL;
    unsigned n = 0;
    int vertex = 0;
    for (int pass = 0; pass < 2; ++pass) {
        if (pass == 0) { list = vs ? vs->samp : NULL; n = vs ? vs->nsamp : 0; vertex = 1; }
        else { list = ps ? ps->samp : NULL; n = ps ? ps->nsamp : 0; vertex = 0; }
        VkImageView *vv = pass ? views_ps : views_vs;
        VkSampler *ss = pass ? samp_ps : samp_vs;
        for (unsigned i = 0; i < n && i < 8; ++i) {
            int slot = stage_slot(vertex, list[i].index);
            d3d_texture *tex = (slot >= 0) ? (d3d_texture *)d->st.textures[slot] : NULL;
            vimg *im = tex ? img_find(tex) : NULL;
            if (im && im->key == color_key) im = NULL;
            if (im && im->cube && list[i].type != 1 && !vol_logged) {
                /* a 2D read of a cube uses face 0 through the cube view's first face; the cube view still samples */
            }
            if (list[i].type == 2 && !vol_logged) {
                vol_logged = 1;
                void_log("[vk] volume texture sampled as its first slice");
            }
            if (!vertex && ps && cdr_gamma_unbound_slot(ps->entry, slot, tex != NULL)) {
                if (slot == 0) {
                    d3d_texture *scene = d3d_gamma_frame();
                    vimg *gim = (scene && scene->gl) ? img_find(scene) : NULL;
                    if (gim && gim->key == (void *)color_key) gim = NULL;
                    if (gim && !gim->depth) {
                        im = gim;
                        if (!gamma_fallback_logged) {
                            gamma_fallback_logged = 1;
                            void_log("[fx] gamma fallback scene=%ux%u lut=identity", scene->width, scene->height);
                        }
                    }
                } else if (slot == 1 && ensure_gamma_lut()) {
                    vv[i] = gamma_lut_view;
                    ss[i] = dummy_sampler;
                    if (!gamma_fallback_logged) {
                        gamma_fallback_logged = 1;
                        d3d_texture *scene = d3d_gamma_frame();
                        void_log("[fx] gamma fallback scene=%ux%u lut=identity",
                            scene ? scene->width : 0, scene ? scene->height : 0);
                    }
                    continue;
                }
            }
            vv[i] = sample_view_of(im);
            ss[i] = (slot >= 0) ? sampler_for_image(d->st.ss[slot], im) : dummy_sampler;
        }
        if (pass && ff_ps && n == 0) {
            for (int s = 0; s < 8; ++s) {
                d3d_texture *tex = (d3d_texture *)d->st.textures[s];
                vimg *im = tex ? img_find(tex) : NULL;
                if (im && im->key == color_key) im = NULL;
                views_ps[s] = sample_view_of(im);
                samp_ps[s] = sampler_for_image(d->st.ss[s], im);
            }
        }
    }
}

static const int ff_usage[12] = {0, 3, 10, 10, 5, 5, 5, 5, 5, 5, 5, 5};
static const int ff_index[12] = {0, 0, 0, 1, 0, 1, 2, 3, 4, 5, 6, 7};

/* Object position to clip space. Y is already flipped, matching the library VS. */
static void terrain_clip(const float *p, const float *c0, const float *c1, const float *c2, const float *c3, float o[4])
{
    o[0] = p[0] * c0[0] + p[1] * c0[1] + p[2] * c0[2] + p[3] * c0[3];
    o[1] = -(p[0] * c1[0] + p[1] * c1[1] + p[2] * c1[2] + p[3] * c1[3]);
    o[2] = p[0] * c2[0] + p[1] * c2[1] + p[2] * c2[2] + p[3] * c2[3];
    o[3] = p[0] * c3[0] + p[1] * c3[1] + p[2] * c3[2] + p[3] * c3[3];
}

/* 1 when the triangle covers NDC (nx, ny) with interpolated z in [0, w].
 * *front is Vulkan CCW: the homogeneous cross is negative, which is positive Vulkan area. */
static int terrain_clip_hit(const float a[4], const float b[4], const float c[4], float nx, float ny, int *front)
{
    float x0 = a[0] - nx * a[3], y0 = a[1] - ny * a[3];
    float x1 = b[0] - nx * b[3], y1 = b[1] - ny * b[3];
    float x2 = c[0] - nx * c[3], y2 = c[1] - ny * c[3];
    float ax = x1 - x0, ay = y1 - y0, bx = x2 - x0, by = y2 - y0;
    float den = ax * by - ay * bx;
    float b0, b1, b2, w, z;
    if (den > -1e-7f && den < 1e-7f) return 0;
    b1 = (-x0 * by + bx * y0) / den;
    b2 = (-ax * y0 + x0 * ay) / den;
    b0 = 1.f - b1 - b2;
    if (b0 < -1e-3f || b1 < -1e-3f || b2 < -1e-3f) return 0;
    w = b0 * a[3] + b1 * b[3] + b2 * c[3];
    z = b0 * a[2] + b1 * b[2] + b2 * c[2];
    if (!(w > 1e-5f) || z < -1e-3f * w || z > w * (1.f + 1e-3f)) return 0;
    *front = den < 0.f;
    return 1;
}

/* Draws that cover the ground samples. Returns 1 when a ground hit is logged.
 * The 11052 mesh is a far-plane sliver; draws under 300 verts were never walked
 * (log_mesh used to return before that loop when vertex_count < 48). */
static int cover_draw_in_frame;
static int cover_armed;
static int cover_lines;
static int cover_frames;

static int terrain_tris(d3d_device *d, const float *packed, uint32_t nattr, int pattr,
    uint32_t primitive, uint32_t emit, uint32_t nvert, int indexed, const cdr_lib_shader *vlib, const cdr_lib_shader *plib)
{
    static const float gnd_s[9][2] = {
        {-0.75f, -0.02f}, {-0.55f, -0.02f}, {-0.40f, -0.02f},
        {-0.75f, 0.10f}, {-0.55f, 0.10f}, {-0.40f, 0.10f},
        {-0.75f, 0.22f}, {-0.55f, 0.22f}, {-0.40f, 0.22f},
    };
    static const float hor_s[4][2] = {
        {-0.40f, -0.55f}, {0.10f, -0.55f}, {0.50f, -0.55f}, {0.00f, -0.40f},
    };
    const float *c0 = d->st.vs_f[0], *c1 = d->st.vs_f[1], *c2 = d->st.vs_f[2], *c3 = d->st.vs_f[3];
    static const void *seen_vs[32], *seen_ps[32];
    static uint32_t seen_n[32];
    static int seen_c[32], nseen;
    int seen = -1;
    uint32_t stride = nattr * 4u;
    uint32_t tri_n = 0, t;
    for (int i = 0; i < nseen; ++i)
        if (seen_vs[i] == vlib && seen_ps[i] == plib && seen_n[i] == nvert) { seen = i; break; }
    if (seen >= 0 && seen_c[seen] >= 3) return 0;
    int front_n[9] = {0}, back_n[9] = {0}, hor_f[4] = {0}, hor_b[4] = {0};
    int fp = 0, bp = 0, hf = 0, hb = 0, logged = 0, walked = 0, ground_any = 0;
    if (primitive == 5) tri_n = emit >= 2u ? emit - 2u : 0u;
    else if (primitive == 4 || primitive == 6) tri_n = emit / 3u;
    if (tri_n > 16384u) tri_n = 16384u;
    for (t = 0; t < tri_n; ++t) {
        uint32_t i0, i1, i2;
        float a[4], b[4], c[4];
        int s;
        if (primitive == 5) {
            if (t & 1u) { i0 = t + 1u; i1 = t; i2 = t + 2u; }
            else { i0 = t; i1 = t + 1u; i2 = t + 2u; }
        } else {
            i0 = t * 3u; i1 = i0 + 1u; i2 = i0 + 2u;
        }
        terrain_clip(packed + (size_t)i0 * stride + (uint32_t)pattr * 4u, c0, c1, c2, c3, a);
        terrain_clip(packed + (size_t)i1 * stride + (uint32_t)pattr * 4u, c0, c1, c2, c3, b);
        terrain_clip(packed + (size_t)i2 * stride + (uint32_t)pattr * 4u, c0, c1, c2, c3, c);
        ++walked;
        /* Screen-space FF verts fed through the 3D matrix land at |w| of hundreds. */
        if (a[3] > 80.f || a[3] < -80.f || b[3] > 80.f || b[3] < -80.f || c[3] > 80.f || c[3] < -80.f)
            continue;
        for (s = 0; s < 9; ++s) {
            int front = 0;
            if (!terrain_clip_hit(a, b, c, gnd_s[s][0], gnd_s[s][1], &front)) continue;
            ground_any = 1;
            if (front) front_n[s] = 1;
            else back_n[s] = 1;
        }
        for (s = 0; s < 4; ++s) {
            int front = 0;
            if (!terrain_clip_hit(a, b, c, hor_s[s][0], hor_s[s][1], &front)) continue;
            if (front) hor_f[s] = 1;
            else hor_b[s] = 1;
        }
        if (!logged && ground_any) {
            void_log("[vk] terrain tri %u clip %g %g %g %g / %g %g %g %g / %g %g %g %g",
                t, a[0], a[1], a[2], a[3], b[0], b[1], b[2], b[3], c[0], c[1], c[2], c[3]);
            logged = 1;
        }
    }
    for (t = 0; t < 9; ++t) { fp += front_n[t]; bp += back_n[t]; }
    for (t = 0; t < 4; ++t) { hf += hor_f[t]; hb += hor_b[t]; }
    if (fp + bp < 3) return 0;
    if (seen < 0) {
        if (nseen < 32) {
            seen_vs[nseen] = vlib;
            seen_ps[nseen] = plib;
            seen_n[nseen] = nvert;
            seen_c[nseen] = 1;
            ++nseen;
        }
    } else ++seen_c[seen];
    {
        d3d_surface *cs = d3d_gl_ui_target(d, d->rt[0]);
        vimg *color = image_of_surface(cs);
        vimg *bb = image_of_surface(d3d_gl_ui_target(d, d->backbuffer));
        float det = c0[0] * (c1[1] * c2[2] - c1[2] * c2[1]) - c0[1] * (c1[0] * c2[2] - c1[2] * c2[0])
            + c0[2] * (c1[0] * c2[1] - c1[1] * c2[0]);
        void_log("[vk] cover %s/%s prim %u indexed %d emit %u nvert %u tris %u walked %d gndF %d gndB %d of 9 horF %d horB %d of 4 blend %u src %u dst %u zen %u cull %u vp %u %u tgt %u %u bb %d det %g",
            vlib && vlib->entry ? vlib->entry : "ff", plib && plib->entry ? plib->entry : "ff",
            primitive, indexed, emit, nvert, tri_n, walked, fp, bp, hf, hb,
            d->st.rs[27], d->st.rs[19], d->st.rs[20], d->st.rs[7], d->st.rs[22],
            d->st.viewport[2], d->st.viewport[3], color ? color->w : 0u, color ? color->h : 0u,
            color && bb && color == bb, det);
    }
    return 1;
}

/* One line per shader pair. The race ground went black when the fixed-function
 * pixel shader started multiplying by oD0; this records the color, the light
 * constants, and the texture that pair actually samples. */
static void log_mesh(d3d_device *d, const cdr_lib_shader *vlib, const cdr_lib_shader *plib,
    uint32_t vertex_count, const float *packed, uint32_t nattr, const int *usage, const int *uindex,
    uint32_t primitive, uint32_t emit, int indexed)
{
    if (!d || !packed) return;
    /* turnip-67: the old small-draw loop sat under `vertex_count < 48`, so it never ran,
     * and emit 48..299 was not walked. Arm once a terrain-sized draw appears, then walk
     * the other draws in the next frames. */
    ++cover_draw_in_frame;
    if (vertex_count >= 10000u && !cover_armed) {
        cover_armed = 1;
        void_log("[vk] cover arm at frame-draw %d", cover_draw_in_frame);
    }
    /* No per-frame draw cap: turnip-68's window closed before a later writer. */
    if (cover_armed && cover_frames < 12 && cover_lines < 60 &&
        d->st.viewport[3] >= 64u && (primitive == 4 || primitive == 5 || primitive == 6)) {
        int pattr = -1;
        for (uint32_t a = 0; a < nattr && a < 16; ++a)
            if (usage[a] == 0) { pattr = (int)a; break; }
        if (pattr >= 0 &&
            terrain_tris(d, packed, nattr, pattr, primitive, emit, vertex_count, indexed, vlib, plib)) {
            if (++cover_lines == 60) void_log("[vk] cover log full");
        }
    }
    if (vertex_count < 48) return;
    if (vlib && vlib->entry && !strcmp(vlib->entry, "VS_DiffuseSunlight") && !plib) {
        static int terrain_logs;
        if (terrain_logs < 24) {
            int pattr = -1;
            for (uint32_t a = 0; a < nattr && a < 16; ++a)
                if (usage[a] == 0) { pattr = (int)a; break; }
            int inside = 0, counted = 0, top = 0, bot = 0;
            float ymin = 1e30f, ymax = -1e30f;
            const float *c0 = d->st.vs_f[0], *c1 = d->st.vs_f[1], *c2 = d->st.vs_f[2], *c3 = d->st.vs_f[3];
            if (pattr >= 0) {
                uint32_t nvert = vertex_count > 4096u ? 4096u : vertex_count;
                uint32_t stride = nattr * 4u;
                for (uint32_t v = 0; v < nvert; v += 4u) {
                    const float *p = packed + (size_t)v * stride + (uint32_t)pattr * 4u;
                    float x = p[0] * c0[0] + p[1] * c0[1] + p[2] * c0[2] + p[3] * c0[3];
                    float y = -(p[0] * c1[0] + p[1] * c1[1] + p[2] * c1[2] + p[3] * c1[3]);
                    float z = p[0] * c2[0] + p[1] * c2[1] + p[2] * c2[2] + p[3] * c2[3];
                    float w = p[0] * c3[0] + p[1] * c3[1] + p[2] * c3[2] + p[3] * c3[3];
                    ++counted;
                    if (w > 0.f && x >= -w && x <= w && y >= -w && y <= w && z >= 0.f && z <= w) {
                        float ny = y / w;
                        if (ny < ymin) ymin = ny;
                        if (ny > ymax) ymax = ny;
                        if (ny < 0.f) ++top;
                        else ++bot;
                        ++inside;
                    }
                }
            }
            void_log("[vk] terrain cover n %u prim %u inside %d of %d y %g..%g top %d bot %d",
                vertex_count, primitive, inside, counted, inside ? ymin : 0.f, inside ? ymax : 0.f, top, bot);
            ++terrain_logs;
        }
    }
    static const void *seen_vs[16], *seen_ps[16];
    static int nseen;
    const void *vk = vlib ? (const void *)vlib : (const void *)1;
    const void *pk = plib ? (const void *)plib : (const void *)2;
    for (int i = 0; i < nseen; ++i)
        if (seen_vs[i] == vk && seen_ps[i] == pk) return;
    if (nseen >= 16) return;
    seen_vs[nseen] = vk;
    seen_ps[nseen] = pk;
    ++nseen;
    float col[4] = {-1.f, -1.f, -1.f, -1.f};
    int ctype = -1;
    for (uint32_t a = 0; a < nattr && a < 16; ++a) {
        if (usage[a] != 10) continue;
        const float *o = packed + (size_t)a * 4u;
        col[0] = o[0]; col[1] = o[1]; col[2] = o[2]; col[3] = o[3];
        const d3d_vertex_element *el = find_elem(d, usage[a], uindex ? uindex[a] : 0);
        if (el) ctype = (int)el->type;
        break;
    }
    const float *sun = d->st.vs_f[8], *sky = d->st.vs_f[9], *gnd = d->st.vs_f[10];
    d3d_texture *tex = (d3d_texture *)d->st.textures[0];
    vimg *im = tex ? img_find(tex) : NULL;
    void_log("[vk] mesh %s/%s n %u blend %u src %u atest %u cwrite %u ctype %d "
             "vcol %g %g %g %g sun %g %g %g sky %g %g %g gnd %g %g %g sst %g dim %g tex %ux%u paint %d fmt %u id %u grid %u",
        vlib && vlib->entry ? vlib->entry : "ff",
        plib && plib->entry ? plib->entry : "ff",
        vertex_count, d->st.rs[27], d->st.rs[19], d->st.rs[15] ? d->st.rs[25] : 8u, d->st.rs[168], ctype,
        col[0], col[1], col[2], col[3],
        sun[0], sun[1], sun[2], sky[0], sky[1], sky[2], gnd[0], gnd[1], gnd[2],
        d->st.vs_f[13][0], d->st.vs_f[14][0],
        im ? im->w : 0u, im ? im->h : 0u, im ? im->paint : -1, im ? (unsigned)im->format : 0u,
        im ? im->serial : 0u, im ? im->probe_grid : 0u);
    float t0[4] = {0, 0, 0, 1};
    int ttype = -1, tattr = -1;
    for (uint32_t a = 0; a < nattr && a < 16; ++a) {
        if (usage[a] != 5 || (uindex && uindex[a] != 0)) continue;
        const float *o = packed + (size_t)a * 4u;
        t0[0] = o[0]; t0[1] = o[1]; t0[2] = o[2]; t0[3] = o[3];
        const d3d_vertex_element *el = find_elem(d, 5, uindex ? uindex[a] : 0);
        if (el) ttype = (int)el->type;
        tattr = (int)a;
        break;
    }
    float umin[2] = {t0[0], t0[1]}, umax[2] = {t0[0], t0[1]};
    if (tattr >= 0) {
        uint32_t nvert = vertex_count > 8192u ? 8192u : vertex_count;
        uint32_t stride = nattr * 4u;
        for (uint32_t v = 1; v < nvert; ++v) {
            const float *o = packed + (size_t)v * stride + (uint32_t)tattr * 4u;
            if (o[0] < umin[0]) umin[0] = o[0];
            if (o[1] < umin[1]) umin[1] = o[1];
            if (o[0] > umax[0]) umax[0] = o[0];
            if (o[1] > umax[1]) umax[1] = o[1];
        }
    }
    uint32_t flags = d->st.tss[0][24];
    uint32_t tcount = flags & 0xFFu;
    float proj = ((flags & 0x100u) && tcount >= 2u && tcount <= 4u) ? (float)tcount : 0.0f;
    const uint32_t *ss = d->st.ss[0];
    void_log("[vk] mesh uv %s/%s t0 %g %g %g %g type %d umin %g %g umax %g %g flags %08x proj %g addr %u %u mip %u levels %u",
        vlib && vlib->entry ? vlib->entry : "ff",
        plib && plib->entry ? plib->entry : "ff",
        t0[0], t0[1], t0[2], t0[3], ttype, umin[0], umin[1], umax[0], umax[1],
        flags, proj, ss[1], ss[2], ss[7], im ? im->levels : 0u);
    float bias = 0, slope = 0;
    memcpy(&bias, &d->st.rs[195], 4);
    memcpy(&slope, &d->st.rs[175], 4);
    void_log("[vk] mesh depth %s/%s zen %u zw %u zf %u cull %u bias %g slope %g vp %u %u %u %u z %g %g",
        vlib && vlib->entry ? vlib->entry : "ff",
        plib && plib->entry ? plib->entry : "ff",
        d->st.rs[7], d->st.rs[14], d->st.rs[23], d->st.rs[22], bias, slope,
        d->st.viewport[0], d->st.viewport[1], d->st.viewport[2], d->st.viewport[3],
        d->st.viewport_z[0], d->st.viewport_z[1]);
    if (vlib && vlib->entry && !strcmp(vlib->entry, "VS_DiffuseSunlight") && !plib) {
        int pattr = -1;
        for (uint32_t a = 0; a < nattr && a < 16; ++a)
            if (usage[a] == 0) { pattr = (int)a; break; }
        float pmin[3] = {1e30f, 1e30f, 1e30f}, pmax[3] = {-1e30f, -1e30f, -1e30f};
        const float *sample = NULL;
        if (pattr >= 0) {
            uint32_t nvert = vertex_count > 8192u ? 8192u : vertex_count;
            uint32_t stride = nattr * 4u;
            for (uint32_t v = 0; v < nvert; ++v) {
                const float *o = packed + (size_t)v * stride + (uint32_t)pattr * 4u;
                if (!sample) sample = o;
                for (int k = 0; k < 3; ++k) {
                    if (o[k] < pmin[k]) pmin[k] = o[k];
                    if (o[k] > pmax[k]) pmax[k] = o[k];
                }
            }
        }
        const float *c0 = d->st.vs_f[0], *c1 = d->st.vs_f[1], *c2 = d->st.vs_f[2], *c3 = d->st.vs_f[3];
        void_log("[vk] terrain pos %g %g %g .. %g %g %g w %g",
            pmin[0], pmin[1], pmin[2], pmax[0], pmax[1], pmax[2], sample ? sample[3] : 0.f);
        void_log("[vk] terrain tm0 %g %g %g %g", c0[0], c0[1], c0[2], c0[3]);
        void_log("[vk] terrain tm1 %g %g %g %g", c1[0], c1[1], c1[2], c1[3]);
        void_log("[vk] terrain tm2 %g %g %g %g", c2[0], c2[1], c2[2], c2[3]);
        void_log("[vk] terrain tm3 %g %g %g %g", c3[0], c3[1], c3[2], c3[3]);
        if (sample) {
            float p[4] = {sample[0], sample[1], sample[2], sample[3]};
            float x = p[0] * c0[0] + p[1] * c0[1] + p[2] * c0[2] + p[3] * c0[3];
            float y = p[0] * c1[0] + p[1] * c1[1] + p[2] * c1[2] + p[3] * c1[3];
            float z = p[0] * c2[0] + p[1] * c2[1] + p[2] * c2[2] + p[3] * c2[3];
            float w = p[0] * c3[0] + p[1] * c3[1] + p[2] * c3[2] + p[3] * c3[3];
            void_log("[vk] terrain clip %g %g %g %g", x, -y, z, w);
        }
    }
}

/* Keep original guest addressing, independent of packed/native/fan remapping. */
typedef struct {
    uint32_t primitive, count, start, base, start_index, up_stride, instances;
    int indexed, up_i32;
    const void *up_vertices, *up_indices;
    const cdr_lib_shader *vs;
} zafter_draw_info;

static void stats_zafter_draw(d3d_device *d, const vimg *depth,
    const cdr_lib_shader *ps, const zafter_draw_info *info)
{
    if (!pass_after_load || !pass_open || !depth || pass_depth_key != depth->key ||
        pass_color_key != d->backbuffer || depth->key != d->auto_depth) {
        /* H17 also observes issued draws in the explicit pass-2 CLEAR variant. */
        if (!pass_after_clear || !pass_open || !depth || pass_depth_key != depth->key ||
            pass_color_key != d->backbuffer || depth->key != d->auto_depth) return;
    }
    const uint32_t *rs = d->st.rs;
    if (!(rs[7] && cmp_of(rs[23]) != VK_COMPARE_OP_ALWAYS) &&
        !(rs[52] && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT))) return;
    if (pass_after_clear && (!zafter_diag ||
        !(rs[7] && cmp_of(rs[23]) != VK_COMPARE_OP_ALWAYS))) return;
    float zmin = NAN, zmax = NAN;
    unsigned bucket;
    unsigned log_shift = pass_after_clear ? 16u : 0u;
    const d3d_vertex_element *el = d3d_decl_element((const d3d_decl *)d->st.decl, 9, 0);
    if (info->vs) { if (pass_after_clear) ++vk_stats.z2_vs; else ++vk_stats.z_vs; bucket = 3; }
    else if (!el) { if (pass_after_clear) ++vk_stats.z2_ff3d; else ++vk_stats.z_ff3d; bucket = 2; }
    else {
        int result = 0;
        /* No guest vertex/index reads unless explicitly enabled. Unknown is never rhw0. */
        if (zafter_diag && el->stream < 16 && (el->type == 2 || el->type == 3)) {
            uint32_t stride;
            const uint8_t *vertices = stream_base(d, el->stream, info->up_vertices, info->up_stride, &stride);
            uint64_t bytes = 0, ibytes = 0;
            const uint8_t *indices = info->up_indices;
            int i32 = info->up_i32;
            if (info->up_vertices && el->stream == 0) bytes = SIZE_MAX;
            else {
                d3d_buffer *vb = (d3d_buffer *)d->st.streams[el->stream];
                uint32_t off = d->st.stream_offset[el->stream];
                if (vb && off <= vb->size) {
                    uint32_t shadow = BUF_RT(vb)->rt_shadow ? BUF_RT(vb)->rt_shadow : vb->shadow;
                    if (shadow && (uint64_t)shadow + vb->size <= UINT32_MAX &&
                        void_vm_readable(shadow, vb->size)) bytes = vb->size - off;
                }
            }
            if (indices) ibytes = (uint64_t)info->count * (i32 ? 4u : 2u);
            else if (info->indexed) {
                d3d_buffer *ib = (d3d_buffer *)d->st.indices;
                if (ib) {
                    i32 = ib->format == 102;
                    uint64_t off = (uint64_t)info->start_index * (i32 ? 4u : 2u);
                    uint32_t shadow = BUF_RT(ib)->rt_shadow ? BUF_RT(ib)->rt_shadow : ib->shadow;
                    if (shadow && off <= ib->size && (uint64_t)shadow + ib->size <= UINT32_MAX &&
                        void_vm_readable(shadow, ib->size)) {
                        indices = (const uint8_t *)GPTR(shadow) + (size_t)off;
                        ibytes = ib->size - off;
                    }
                }
            }
            int instanced = (d->st.stream_freq[el->stream] & 0x80000000u) != 0;
            result = zafter_scan(vertices, bytes, stride, el->offset, indices, ibytes, i32,
                instanced ? 0 : info->indexed, instanced ? 0 : info->start, info->base,
                instanced ? info->instances : info->count, &zmin, &zmax);
        }
        if (result == 1) {
            if (pass_after_clear) ++vk_stats.z2_rhw0; else ++vk_stats.z_rhw0; bucket = 0;
            /* Preserve compare evidence even for the near-plane bucket: zero
             * with LESS does not pass against stored zero. Log once per func. */
            unsigned func = rs[23] >= 1 && rs[23] <= 8 ? rs[23] : 0;
            if (zafter_rhw0_funcs & (1u << (func + log_shift))) return;
            zafter_rhw0_funcs |= 1u << (func + log_shift);
        }
        else if (result == 2) { if (pass_after_clear) ++vk_stats.z2_rhw_other; else ++vk_stats.z_rhw_other; bucket = 1; }
        else { if (pass_after_clear) ++vk_stats.z2_rhw_unknown; else ++vk_stats.z_rhw_unknown; bucket = 4; }
    }
    if (bucket == 0 || (pass_after_clear
        ? !(zafter_logged & (1u << (bucket + log_shift))) : !(zafter_logged & (1u << bucket)))) {
        static const char *names[] = { "z_rhw0", "z_rhw_other", "z_ff3d", "z_vs", "z_rhw_unknown" };
        zafter_logged |= 1u << bucket << log_shift;
        void_log("[vk] zafter%s %s: frame=%u pass=%u draw=%u zfunc=%d vs=%s ps=%s fvf=%08x prim=%u count=%u zmin=%.4f zmax=%.4f",
            pass_after_clear ? "2" : "", names[bucket], bb_frame, depth_after.index, depth_after.draw, (int)rs[23],
            info->vs ? info->vs->entry : "ff", ps ? ps->entry : "ff", d->st.fvf,
            info->primitive, info->count, zmin, zmax);
    }
}

/* Count issued scene commands, including indirect commands but excluding merged UP draws.
 * Match pipeline_get's effective depth/stencil enables and cmp_of's ALWAYS fallback. */
static void stats_scene_draw(const d3d_device *d, const vimg *depth, const cdr_lib_shader *ps)
{
    stats_draw();
    if (!pass_after_load || !pass_open || !depth || pass_depth_key != depth->key ||
        pass_color_key != d->backbuffer || depth->key != d->auto_depth) {
        /* H17 also observes issued draws in the explicit pass-2 CLEAR variant. */
        if (!pass_after_clear || !pass_open || !depth || pass_depth_key != depth->key ||
            pass_color_key != d->backbuffer || depth->key != d->auto_depth) return;
    }
    ++depth_after.draw;
    if (pass_after_load) ++vk_stats.d_after;
    const uint32_t *rs = d->st.rs;
    int zread = rs[7] && cmp_of(rs[23]) != VK_COMPARE_OP_ALWAYS;
    int stencil = rs[52] && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT);
    if (pass_after_clear) {
        if (stencil) ++vk_stats.s_after2;
        if (zread) vk_stats.z_after2 += 1;
        return;
    }
    if (stencil) ++vk_stats.s_after;
    if (zread || stencil) {
        ++vk_stats.z_after;
        if (rs[7] && rs[14]) ++vk_stats.zw_after;
        if (!depth_after_logged) {
            depth_after_logged = 1;
            void_log("[vk] depth-read after split: frame=%u pass=%u draw=%u zfunc=%d ps=%s",
                bb_frame, depth_after.index, depth_after.draw, (int)rs[23], ps ? ps->entry : "ff");
        }
    }
}

/* Fixed-function clip. pos.w is 1, matching ff.vert, then the same Y flip
 * and port roll. Column gather of the row-major WVP, not a library row-dot. */
int cdr_vk_draw(d3d_device *d, uint32_t primitive, uint32_t start_vertex, uint32_t vertex_count,
    uint32_t prim_count, int indexed, uint32_t base_vertex, uint32_t start_index, uint32_t min_index,
    const void *up_vertices, uint32_t up_stride, const void *up_indices, int up_index32)
{
    SLOW_SCOPE;
    (void)prim_count; (void)min_index;
    if (!up_vertices || indexed || primitive != 4) ++up_epoch;
    if (!ready || !d || !vertex_count || primitive < 1 || primitive > 6) return 0;
    int post = position_t(d);
    d3d_shader *vs = post ? NULL : (d3d_shader *)d->st.vs;
    d3d_shader *ps = (d3d_shader *)d->st.ps;
    const cdr_lib_shader *vlib = vs && vs->lib && vs->lib->spirv ? vs->lib : NULL;
    const cdr_lib_shader *plib = ps && ps->lib && ps->lib->spirv ? ps->lib : NULL;
    if ((vs && !vlib) || (ps && !plib)) {
        if (!mod_miss_logged++) void_log("[vk] shader has no SPIR-V; fixed function for that stage");
        if (vs && !vlib) vs = NULL;
        if (ps && !plib) ps = NULL;
        vlib = vs ? vs->lib : NULL;
        plib = ps ? ps->lib : NULL;
    }
    VkShaderModule vmod = vlib ? module_of(selected_spirv(vlib), selected_spirv_words(vlib)) : ff_vs_mod;
    VkShaderModule pmod = plib ? module_of(selected_spirv(plib), selected_spirv_words(plib)) : ff_ps_mod;
    if (!vmod || !pmod) {
        if (!ff_miss_logged++) void_log("[vk] shader module missing");
        return 0;
    }
    d3d_surface *color_s = d3d_gl_ui_target(d, d->rt[0]);
    d3d_surface *depth_s = d3d_gl_ui_target(d, d->ds);
    vimg *color = image_of_surface(color_s);
    vimg *depth = compatible_depth(color, image_of_surface(depth_s));
    if (!color || !ensure_cb()) return 0;
    VkImageView vviews[8], pviews[8];
    VkSampler vsamps[8], psamps[8];
    bind_samplers(d, vlib, plib, plib == NULL, color->key, vviews, vsamps, pviews, psamps);
    uint32_t nattr = vlib ? vlib->nattr : 12;
    if (!nattr || nattr > 16) nattr = vlib ? vlib->nattr : 12;
    if (nattr > 16) nattr = 16;
    const int *usage = ff_usage, *uindex = ff_index;
    int local_usage[16], local_index[16];
    if (vlib) {
        nattr = vlib->nattr < 16 ? vlib->nattr : 16;
        for (uint32_t i = 0; i < nattr; ++i) {
            local_usage[i] = vlib->attr[i].usage;
            local_index[i] = vlib->attr[i].index;
        }
        usage = local_usage;
        uindex = local_index;
    }
    uint32_t instances = 1;
    if (d->st.stream_freq[0] & 0x40000000u) {
        instances = d->st.stream_freq[0] & 0x3fffffffu;
        if (!instances) instances = 1;
        if (instances > 256) instances = 256;
    }
    int fan_native = up_fast && native_fans && instances == 1 && primitive == 6;
    int fan_shared = up_fast && !native_fans && instances == 1 && primitive == 6 && shared_fan_indices(vertex_count);
    uint32_t topo = primitive == 6 && !fan_native ? 4 : primitive;
    uint32_t out_count = vertex_count;
    if (primitive == 6 && !fan_native && !fan_shared) {
        if (vertex_count < 3 || vertex_count > 666668) return 0;
        out_count = (vertex_count - 2) * 3;
    }
    uint64_t total = (uint64_t)out_count * instances;
    if (!total || total > 2000000ull) {
        if (!skip_logged++) void_log("[vk] draw skipped (%u vertices)", vertex_count);
        return 1;
    }
    const uint8_t *indices = NULL;
    int i32 = 0;
    d3d_buffer *ib = (d3d_buffer *)d->st.indices;
    if (indexed) {
        if (up_indices) { indices = (const uint8_t *)up_indices; i32 = up_index32; }
        else if (ib) {
            uint32_t shadow = BUF_RT(ib)->rt_shadow ? BUF_RT(ib)->rt_shadow : ib->shadow;
            if (shadow) {
                indices = (const uint8_t *)GPTR(shadow);
                i32 = ib->format == 102;
                indices += (size_t)start_index * (i32 ? 4u : 2u);
            }
        }
    }
    if (!ensure_cb()) return 0;
    VkDeviceSize ualign = limits.minUniformBufferOffsetAlignment ? limits.minUniformBufferOffsetAlignment : 256;
    if (ualign < 16) ualign = 16;
    VkDeviceSize voff = 0;
    VkDeviceSize ioff = 0;
    size_t bytes = (size_t)total * nattr * 16u;
    const d3d_vertex_element *elements[16];
    for (uint32_t a = 0; a < nattr; ++a) elements[a] = find_elem(d, usage[a], uindex[a]);
    vertex_layout raw = {0};
    const uint8_t *raw_vertices = NULL;
    size_t raw_bytes = 0, index_bytes = 0;
    vertex_gather gather = {0};
    int32_t index_base = 0;
    d3d_buffer *vb_source = (d3d_buffer *)d->st.streams[0];
    if (vlib && vb_source && !up_vertices && !up_indices && instances == 1 && primitive != 6 &&
        !(d->st.stream_freq[0] & 0x80000000u) && (!indexed || (indices && ib))) {
        uint32_t stride, first, last;
        const uint8_t *source = stream_base(d, 0, NULL, 0, &stride);
        unsigned extent = source ? native_vertex_layout(stride, nattr, elements, &raw) : 0;
        if (extent && d3d_draw_vertex_bounds(ib, NULL, 0, start_vertex, vertex_count, indexed,
            base_vertex, start_index, &first, &last)) {
            uint64_t low = (uint64_t)first * stride;
            uint64_t end = (uint64_t)last * stride + extent;
            size_t indices_size = indexed ? (size_t)vertex_count * (i32 ? 4u : 2u) : 0;
            int64_t rebase = indexed ? (int64_t)(int32_t)base_vertex - first : 0;
            if (end + d->st.stream_offset[0] <= vb_source->size && rebase >= INT32_MIN && rebase <= INT32_MAX) {
                uint64_t raw_index = (end - low + 3u) & ~UINT64_C(3);
                uint64_t span = (uint64_t)last - first + 1u;
                uint32_t compact_stride = (extent + 3u) & ~3u;
                uint64_t compact_index = (span < vertex_count ? span : vertex_count) * compact_stride;
                if (raw_index + indices_size <= bytes) {
                    raw_vertices = source + low;
                    raw_bytes = (size_t)(end - low);
                    ioff = raw_index;
                    bytes = indexed ? (size_t)ioff + indices_size : raw_bytes;
                } else if (indexed && span <= 65536 && compact_index + (size_t)vertex_count * 2u < bytes) {
                    /* A draw can reference a few vertices spread across a pooled buffer. */
                    raw_vertices = source + low;
                    gather = (vertex_gather){ (uint32_t)(-rebase), stride, extent };
                    raw.stride = compact_stride;
                    ioff = compact_index;
                    indices_size = (size_t)vertex_count * 2u;
                    bytes = (size_t)ioff + indices_size;
                    rebase = 0;
                }
                if (raw_vertices) {
                    index_bytes = indices_size;
                    index_base = (int32_t)rebase;
                }
            }
        }
    }
    int native_up = 0;
    uint32_t native_vertices = vertex_count;
    if (up_fast && !vlib && up_vertices && instances == 1 && !texture_workarounds &&
        up_vertex_layout(up_stride, elements, &raw) && (!post || elements[0]->type == 3)) {
        uint32_t first = start_vertex, last = start_vertex + vertex_count - 1;
        int bounds = !indexed || (indices && d3d_draw_vertex_bounds(NULL, indices, i32, 0, vertex_count,
            1, base_vertex, 0, &first, &last));
        int64_t native_base = indexed ? (int64_t)(int32_t)base_vertex - first : 0;
        if (bounds && first <= INT32_MAX && last >= first && native_base >= INT32_MIN && native_base <= INT32_MAX &&
            (primitive != 6 || fan_native || (fan_shared && !indexed))) {
            uint64_t span = (uint64_t)last - first + 1;
            uint64_t size = span * up_stride;
            size_t ibytes = indexed ? (size_t)vertex_count * (i32 ? 4u : 2u) : 0;
            if (size + ibytes + 64 <= VTX_BYTES) {
                native_up = 1;
                native_vertices = (uint32_t)span;
                raw_vertices = (const uint8_t *)up_vertices + (size_t)first * up_stride;
                raw_bytes = (size_t)size;
                index_bytes = ibytes;
                ioff = (raw_bytes + 3u) & ~(size_t)3u;
                index_base = (int32_t)native_base;
                out_count = vertex_count;
                total = vertex_count;
                bytes = indexed ? (size_t)ioff + index_bytes : raw_bytes;
            }
        }
    }
    if (!raw_vertices) raw = (vertex_layout){0};
    int batch_up = !zafter_diag && native_up && !indexed && !plib && primitive == 4 && vertex_count % 3u == 0;
    int reuse_up = batch_up && up_batch.command && up_batch.epoch == up_epoch && up_batch.cb == cur_cb &&
        up_batch.stride == raw.stride && vertex_count <= up_batch.capacity - up_batch.count;
    VkDeviceSize constant_offset = 0;
    uint32_t up_capacity = native_vertices;
    if (native_up) {
        if (batch_up && bytes < 4096) up_capacity = 4096u / raw.stride;
        size_t payload = indexed ? (size_t)ioff + index_bytes : (size_t)up_capacity * raw.stride;
        bytes = (payload + 15u) / 16u * 16u + 48u;
    }
    /* Submit before any bump so a later UBO allocation cannot switch slots under this vertex offset. */
    if (slots[cur_slot].sets + 2 > sets_per_slot * 2 || !bump_fits(1, reuse_up ? sizeof(VkDrawIndirectCommand) : bytes, 16) ||
        !bump_fits(0, SCENE_UNIFORM_BYTES * 2u + ualign, ualign)) {
        if (!submit_current() || !ensure_cb()) return 0;
        reuse_up = 0;
    }
    void *vertex_data;
    if (reuse_up) {
        voff = up_batch.first + (VkDeviceSize)up_batch.count * raw.stride;
        constant_offset = up_batch.constants;
        up_capacity = up_batch.capacity - up_batch.count;
        vertex_data = slots[cur_slot].vtx_map + voff;
        if (slow_enabled) slow_frame.vb_bytes += raw_bytes;
    } else {
        vertex_data = bump(1, bytes, 16, &voff);
        if (native_up) {
            constant_offset = voff + bytes - 48;
            static const float defaults[8] = {0, 0, 0, 1, 1, 1, 1, 1};
            if (vertex_data) memcpy(slots[cur_slot].vtx_map + constant_offset, defaults, sizeof defaults);
            if (slow_enabled && vertex_data) slow_frame.vb_bytes -= bytes - raw_bytes - index_bytes - 48;
        }
    }
    if (!vertex_data) {
        if (!skip_logged++) void_log("[vk] vertex bump full, draw skipped");
        return 1;
    }
    float *packed = NULL;
    if (gather.source_stride) {
        uint32_t unique = gather_indexed_vertices(vertex_data, raw.stride, (uint16_t *)((uint8_t *)vertex_data + ioff),
            raw_vertices, &gather, indices, i32, vertex_count);
        VkDeviceSize used = (VkDeviceSize)unique * raw.stride;
        if (used != ioff) {
            memmove((uint8_t *)vertex_data + used, (uint8_t *)vertex_data + ioff, index_bytes);
            ioff = used;
            bytes = (size_t)used + index_bytes;
            slots[cur_slot].vtx_at = voff + bytes;
        }
        i32 = 0;
    } else if (raw_vertices) {
        memcpy(vertex_data, raw_vertices, raw_bytes);
        if (native_up && post) {
            for (uint32_t vi = 0; vi < native_vertices; ++vi) {
                float *position = (float *)((uint8_t *)vertex_data + (size_t)vi * raw.stride + elements[0]->offset);
                position[2] = position_t_near_z(position[2], position[3]);
            }
        }
    } else {
        packed = vertex_data;
        uint32_t streams_stride[16];
        const uint8_t *streams[16];
        int instanced[16];
        for (int s = 0; s < 16; ++s) {
            streams[s] = stream_base(d, (uint32_t)s, up_vertices, up_stride, &streams_stride[s]);
            instanced[s] = (d->st.stream_freq[s] & 0x80000000u) != 0;
        }
        size_t cursor = 0;
        for (uint32_t inst = 0; inst < instances; ++inst) {
            for (uint32_t e = 0; e < out_count; ++e) {
                uint32_t src_i;
                if (primitive == 6 && !fan_native && !fan_shared) {
                    uint32_t tri = e / 3, corner = e % 3;
                    src_i = corner == 2 ? 0 : tri + corner + 1;
                } else src_i = e;
                uint32_t vert = indexed ? index_at(indices, i32, src_i) + base_vertex : start_vertex + src_i;
                for (uint32_t a = 0; a < nattr; ++a) {
                    float *o = packed + cursor;
                    cursor += 4;
                    int u = usage[a];
                    const d3d_vertex_element *el = elements[a];
                    if (el && el->stream < 16 && el->type < sizeof attr_size && streams[el->stream]) {
                        uint32_t stride = streams_stride[el->stream];
                        uint32_t which = instanced[el->stream] ? inst : vert;
                        size_t offset = (size_t)which * stride + el->offset;
                        if (stride && offset + attr_size[el->type] <= 0x7fffffffu) {
                            unpack_attr(streams[el->stream] + offset, el->type, o);
                            continue;
                        }
                    }
                    o[0] = o[1] = o[2] = u == 10 ? 1 : 0;
                    o[3] = 1;
                }
            }
        }
    }
    if (index_bytes) {
        if (!gather.source_stride) memcpy((uint8_t *)vertex_data + ioff, indices, index_bytes);
        ioff += voff;
    }
    /* Menu labels are six verts per glyph. The n=1020 fade ate the cap by
     * varying only vertex alpha, and it is not the A4R4G4B4 page. */
    {
        d3d_texture *tex = (d3d_texture *)d->st.textures[0];
        int font_page = tex && tex->fmt && tex->fmt->d3d == 26u;
        int glyphish = post && d->st.rs[27] && vertex_count >= 6u && (vertex_count % 6u) == 0u
            && vertex_count != 1020u;
        if (packed && (font_page || glyphish)) {
        vimg *pim = tex ? img_find(tex) : NULL;
        float *col = nattr > 2 ? packed + 8 : packed;
        uint32_t serial = pim ? pim->serial : 0u;
        uint32_t key = vertex_count * 1315423911u ^ (serial << 1) ^ (d->st.tss[0][4] << 16) ^ (d->st.rs[23] << 8);
        static uint32_t seen_key[12], page_key[8];
        static int nseen, npage;
        int known = 0;
        int i;
        if (font_page) {
            for (i = 0; i < npage; ++i)
                if (page_key[i] == key) known = 1;
            if (!known && npage < 8) page_key[npage++] = key;
            else known = 1;
        } else {
            for (i = 0; i < nseen; ++i)
                if (seen_key[i] == key) known = 1;
            if (!known && nseen < 12) seen_key[nseen++] = key;
            else known = 1;
        }
        if (!known) {
            float minx = packed[0], miny = packed[1], maxx = packed[0], maxy = packed[1];
            uint32_t stride = nattr * 4u;
            uint32_t vi;
            for (vi = 1; vi < out_count && vi < 4096u; ++vi) {
                float x = packed[(size_t)vi * stride];
                float y = packed[(size_t)vi * stride + 1u];
                if (x < minx) minx = x;
                if (y < miny) miny = y;
                if (x > maxx) maxx = x;
                if (y > maxy) maxy = y;
            }
            float u0 = nattr > 4 ? packed[16] : 0.f, v0 = nattr > 4 ? packed[17] : 0.f;
            float umin = u0, umax = u0, vmin = v0, vmax = v0;
            int tex_attr = -1;
            uint32_t ta;
            for (ta = 0; ta < nattr; ++ta)
                if (usage[ta] == 5 && uindex[ta] == 0) { tex_attr = (int)ta; break; }
            if (tex_attr >= 0) {
                umin = umax = packed[(uint32_t)tex_attr * 4u];
                vmin = vmax = packed[(uint32_t)tex_attr * 4u + 1u];
                for (vi = 0; vi < out_count && vi < 4096u; ++vi) {
                    float tu = packed[(size_t)vi * stride + (uint32_t)tex_attr * 4u];
                    float tv = packed[(size_t)vi * stride + (uint32_t)tex_attr * 4u + 1u];
                    if (tu < umin) umin = tu;
                    if (tu > umax) umax = tu;
                    if (tv < vmin) vmin = tv;
                    if (tv > vmax) vmax = tv;
                }
            }
            rgba_page_info page, mid;
            memset(&page, 0, sizeof page);
            memset(&mid, 0, sizeof mid);
            int sys = 0;
            if (tex && tex->fmt && tex->fmt->conv == CONV_DXT5 && tex->sysmem && tex->sysmem[0]
                && tex->width && tex->height && tex->width <= 2048u && tex->height <= 2048u) {
                uint32_t spitch = d3d_format_pitch(tex->fmt, tex->width);
                uint32_t srows = d3d_format_rows(tex->fmt, tex->height);
                uint64_t sbytes = (uint64_t)spitch * srows;
                if (spitch && srows && sbytes <= 0xffffffffu
                    && void_vm_readable(tex->sysmem[0], (uint32_t)sbytes)) {
                    const uint8_t *sbytes_p = (const uint8_t *)GPTR(tex->sysmem[0]);
                    sys = font_dxt_sample(tex->fmt, sbytes_p,
                        tex->width, tex->height, spitch, u0, v0, &page);
                    font_dxt_sample(tex->fmt, sbytes_p, tex->width, tex->height, spitch,
                        (umin + umax) * 0.5f, (vmin + vmax) * 0.5f, &mid);
                }
            }
            uint32_t read_mips = 0;
            if (pim) {
                uint32_t li;
                for (li = 0; li < pim->levels && li < 16u; ++li)
                    if (pim->sub_read[0][li]) ++read_mips;
            }
            void_log("[vk] post font n %u prim %u post %d vs %s ps %s bbox %g %g %g %g z %g w %g uv %g %g span %g %g %g %g zw %u src %ux%u lod %u mip %u reads %u cull %u zen %u zf %u blend %u srcb %u dst %u atest %u cop %u aop %u cwrite %u scissor %u vcol %g %g %g %g d3d %u pool %u usage %08x vk %u tex %ux%u id %u sys %d at %u %u %u %u ink %u %u meanA %u mid %u %u %u %u tc %u",
                vertex_count, primitive, post, vlib && vlib->entry ? vlib->entry : "ff",
                plib && plib->entry ? plib->entry : "ff",
                minx, miny, maxx, maxy, packed[2], packed[3],
                u0, v0, umin, umax, vmin, vmax, d->st.rs[14],
                tex ? tex->width : 0u, tex ? tex->height : 0u,
                pim ? pim->lod_drop : 0u, d->st.ss[0][7], read_mips,
                d->st.rs[22], d->st.rs[7], d->st.rs[23], d->st.rs[27], d->st.rs[19], d->st.rs[20],
                d->st.rs[15] ? d->st.rs[25] : 8u, d->st.tss[0][1], d->st.tss[0][4], d->st.rs[168],
                d->st.rs[174],
                col[0], col[1], col[2], col[3],
                tex && tex->fmt ? tex->fmt->d3d : 0u, tex ? tex->pool : 0u, tex ? tex->usage : 0u,
                pim ? (unsigned)pim->format : 0u,
                pim ? pim->w : 0u, pim ? pim->h : 0u, pim ? pim->serial : 0u,
                sys, page.at[0], page.at[1], page.at[2], page.at[3], page.rgb_ink, page.a_ink, page.mean_a,
                mid.at[0], mid.at[1], mid.at[2], mid.at[3], d->st.tss[0][11]);
        }
        }
    }
    if (texture_workarounds) {
        d3d_texture *atex = (d3d_texture *)d->st.textures[0];
        int modulate_tex = post && primitive == 4u && d->st.rs[27]
            && d->st.tss[0][4] == 4u
            && (d->st.tss[0][5] == 2u || d->st.tss[0][6] == 2u)
            && atex && atex->fmt && atex->fmt->conv == CONV_DXT5;
        int color_attr = -1;
        uint32_t a;
        for (a = 0; a < nattr; ++a)
            if (usage[a] == 10 && uindex[a] == 0) { color_attr = (int)a; break; }
        if (font_alpha_lift(packed, out_count, nattr, color_attr, modulate_tex)) {
            static int logs;
            if (logs < 4) {
                ++logs;
                void_log("[vk] font alpha lift n %u", vertex_count);
            }
        }
    }
    if (post && packed) {
        int pslot = -1;
        uint32_t a;
        for (a = 0; a < nattr; ++a)
            if (usage[a] == 0 || usage[a] == 9) { pslot = (int)a; break; }
        if (pslot >= 0) {
            uint32_t stride = nattr * 4u;
            uint32_t vi;
            for (vi = 0; vi < out_count; ++vi) {
                float *p = packed + (size_t)vi * stride + (uint32_t)pslot * 4u;
                p[2] = position_t_near_z(p[2], p[3]);
            }
        }
    }
    log_mesh(d, vlib, plib, vertex_count, packed, nattr, usage, uindex, primitive, out_count, indexed);
    uint32_t vp[4], sc[4];
    d3d_gl_ui_rect(d, d->st.viewport, vp);
    if (d->st.rs[174]) {
        uint32_t in[4] = { d->st.scissor[0], d->st.scissor[1], d->st.scissor[0] + d->st.scissor[2],
            d->st.scissor[1] + d->st.scissor[3] };
        d3d_gl_ui_rect(d, in, sc);
    } else memcpy(sc, vp, sizeof sc);
    d3d_texture *font_tex = (d3d_texture *)d->st.textures[0];
    int font_vertex_alpha = texture_workarounds && !plib && font_alpha_from_vertex(post, primitive, d->st.rs[27],
        d->st.tss[0][4], font_tex && font_tex->fmt && font_tex->fmt->conv == CONV_DXT5, out_count);
    uint32_t phys_w = vp[2] ? vp[2] : 1, phys_h = vp[3] ? vp[3] : 1;
    float hx = vlib ? 1.0f / (float)phys_w : 0, hy = vlib ? 1.0f / (float)phys_h : 0;
    float ubo_vs[SCENE_UNIFORM_BYTES / sizeof(float)], ubo_ps[SCENE_UNIFORM_BYTES / sizeof(float)];
    uint32_t nvs = vlib ? pack_library_ubo(vlib, 0, d, hx, hy, ubo_vs) : pack_ff_vs(d, post, ubo_vs);
    uint32_t saved_aop = d->st.tss[0][4];
    uint32_t saved_aa2 = d->st.tss[0][6];
    if (font_vertex_alpha) {
        /* SELECTARG2 + DIFFUSE: blend alpha is the lifted vertex alpha.
         * Color stays texture * diffuse, so a zero texture alpha no longer
         * hides the glyph RGB. */
        d->st.tss[0][4] = 3;
        d->st.tss[0][6] = 0;
    }
    uint32_t nps = plib ? pack_library_ubo(plib, 1, d, hx, hy, ubo_ps) : pack_ff_ps(d, vlib, ubo_ps);
    if (font_vertex_alpha) {
        d->st.tss[0][4] = saved_aop;
        d->st.tss[0][6] = saved_aa2;
        static int logs;
        if (logs < 4) {
            ++logs;
            void_log("[vk] font alpha from vertex n %u", out_count);
        }
    }
    uint32_t ff_key[10], vs_key[5];
    if (!vlib) ff_vs_key(ubo_vs, plib ? NULL : ubo_ps, vs_key);
    if (!plib) ff_ps_key(ubo_ps, ff_key);
    uint32_t selected_mode = target_msrtss(color, depth);
    VkPipeline pipe = pipeline_get(d, vmod, pmod, vlib ? (const void *)vlib : (const void *)ff_vs_mod,
        plib ? (const void *)plib : (const void *)ff_ps_mod, color, depth, topo, nattr, &raw, plib ? NULL : ff_key, vlib ? NULL : vs_key);
    if (!pipe) return 0;
    VkDeviceSize off_vs = 0, off_ps = 0;
    float *dst_vs = (float *)bump(0, nvs * 16u, ualign, &off_vs);
    float *dst_ps = (float *)bump(0, nps * 16u, ualign, &off_ps);
    if (!dst_vs || !dst_ps) return 0;
    memcpy(dst_vs, ubo_vs, nvs * 16u);
    memcpy(dst_ps, ubo_ps, nps * 16u);
    if (!begin_targets(color_s, color, depth)) return 0;
    if (selected_mode != target_msrtss(color, depth)) {
        pipe = pipeline_get(d, vmod, pmod, vlib ? (const void *)vlib : (const void *)ff_vs_mod,
            plib ? (const void *)plib : (const void *)ff_ps_mod, color, depth, topo, nattr, &raw, plib ? NULL : ff_key, vlib ? NULL : vs_key);
        if (!pipe) return 0;
    }
    slot_t *slot = &slots[cur_slot];
    VkDescriptorSet sets[2] = { scene_descriptors(slot, vviews, vsamps), scene_descriptors(slot, pviews, psamps) };
    if (!sets[0] || !sets[1]) {
        if (!skip_logged++) void_log("[vk] descriptor pool full, draw skipped");
        return 1;
    }
    V.vkCmdBindPipeline(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe);
    VkDeviceSize vb[2] = {voff, constant_offset};
    VkBuffer vbuffers[2] = {slots[cur_slot].vtx, slots[cur_slot].vtx};
    V.vkCmdBindVertexBuffers(cur_cb, 0, native_up ? 2 : 1, vbuffers, vb);
    uint32_t offsets[2] = { (uint32_t)off_vs, (uint32_t)off_ps };
    V.vkCmdBindDescriptorSets(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, scene_layout, 0, 2, sets, 2, offsets);
    VkViewport viewport = { (float)vp[0], (float)vp[1], (float)(vp[2] ? vp[2] : 1), (float)(vp[3] ? vp[3] : 1),
        d->st.viewport_z[0], d->st.viewport_z[1] > d->st.viewport_z[0] ? d->st.viewport_z[1] : 1.0f };
    VkRect2D scissor = { { (int32_t)sc[0], (int32_t)sc[1] }, { sc[2] > sc[0] ? sc[2] - sc[0] : 1, sc[3] > sc[1] ? sc[3] - sc[1] : 1 } };
    V.vkCmdSetViewport(cur_cb, 0, 1, &viewport);
    V.vkCmdSetScissor(cur_cb, 0, 1, &scissor);
    float bias_values[2];
    memcpy(&bias_values[0], &d->st.rs[195], 4);
    memcpy(&bias_values[1], &d->st.rs[175], 4);
    bias_values[0] *= depth && depth->format == VK_FORMAT_D16_UNORM ? 65535.0f : 16777215.0f;
    if (!scene_dynamic_valid || memcmp(scene_bias, bias_values, sizeof scene_bias)) {
        V.vkCmdSetDepthBias(cur_cb, bias_values[0], 0.0f, bias_values[1]);
        memcpy(scene_bias, bias_values, sizeof scene_bias);
    }
    uint32_t bf = d->st.rs[193];
    if (!scene_dynamic_valid || scene_blend != bf) {
        float constants[4] = { ((bf >> 16) & 255) / 255.0f, ((bf >> 8) & 255) / 255.0f,
            (bf & 255) / 255.0f, (bf >> 24) / 255.0f };
        V.vkCmdSetBlendConstants(cur_cb, constants);
        scene_blend = bf;
    }
    if (!scene_dynamic_valid || scene_stencil[0] != d->st.rs[58])
        V.vkCmdSetStencilCompareMask(cur_cb, VK_STENCIL_FACE_FRONT_AND_BACK, d->st.rs[58]);
    if (!scene_dynamic_valid || scene_stencil[1] != d->st.rs[59])
        V.vkCmdSetStencilWriteMask(cur_cb, VK_STENCIL_FACE_FRONT_AND_BACK, d->st.rs[59]);
    if (!scene_dynamic_valid || scene_stencil[2] != d->st.rs[57])
        V.vkCmdSetStencilReference(cur_cb, VK_STENCIL_FACE_FRONT_AND_BACK, d->st.rs[57]);
    scene_stencil[0] = d->st.rs[58]; scene_stencil[1] = d->st.rs[59]; scene_stencil[2] = d->st.rs[57];
    scene_dynamic_valid = 1;

    /* The icon cell is opaque and tc 0, and depth-off did not paint it.
     * Record whether this draw's color image is the presented backbuffer,
     * then the draws that follow it. */
    {
        static int icon_logged, after_icon;
        float x0 = packed ? packed[0] : 0.f, y0 = packed ? packed[1] : 0.f;
        if (!icon_logged && font_vertex_alpha && out_count == 6u && x0 > 2000.f && y0 < 150.f) {
            icon_logged = 1;
            after_icon = 24;
            vimg *bb = image_of_surface(d3d_gl_ui_target(d, d->backbuffer));
            void_log("[vk] font target n 6 cw %u ch %u same %d vp %g %g %g %g sc %u %u %u %u",
                color->w, color->h, bb && color && bb->image == color->image,
                (double)d->st.viewport[0], (double)d->st.viewport[1],
                (double)d->st.viewport[2], (double)d->st.viewport[3],
                sc[0], sc[1], sc[2], sc[3]);
            {
                uint32_t stride = nattr * 4u;
                float *v0 = packed;
                float *v1 = packed + stride;
                float *v2 = packed + stride * 2u;
                float *c0 = nattr > 2u ? v0 + 8 : v0;
                float *t0 = nattr > 4u ? v0 + 16 : v0;
                float *c2 = nattr > 2u ? v2 + 8 : v2;
                float *t2 = nattr > 4u ? v2 + 16 : v2;
                float cross = (v1[0] - v0[0]) * (v2[1] - v0[1]) - (v2[0] - v0[0]) * (v1[1] - v0[1]);
                int sten_aspect = depth && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT);
                void_log("[vk] icon shader v0 %g %g %g %g %g %g %g %g %g %g %g %g v2 %g %g %g %g %g %g %g %g %g %g %g %g cross %g nattr %u ubo %g %g %g %g fl %g %g %g %g hp %g %g sten %u sa %u fn %u ref %u mask %u aop %g aa %g %g cop %g %g %g proj %g nst %g af %g",
                    v0[0], v0[1], v0[2], v0[3], c0[0], c0[1], c0[2], c0[3], t0[0], t0[1], t0[2], t0[3],
                    v2[0], v2[1], v2[2], v2[3], c2[0], c2[1], c2[2], c2[3], t2[0], t2[1], t2[2], t2[3],
                    cross, nattr,
                    ubo_vs[28], ubo_vs[29], ubo_vs[30], ubo_vs[31],
                    ubo_vs[32], ubo_vs[33], ubo_vs[34], ubo_vs[35],
                    ubo_vs[20], ubo_vs[21],
                    d->st.rs[52], sten_aspect ? 1u : 0u, d->st.rs[56], d->st.rs[57], d->st.rs[58],
                    ubo_ps[19], ubo_ps[48], ubo_ps[49],
                    ubo_ps[16], ubo_ps[17], ubo_ps[18], ubo_ps[50],
                    ubo_ps[13], ubo_ps[0]);
                void_log("[vk] icon verts %g %g %g %g %g %g %g %g %g %g %g %g",
                    v0[0], v0[1], v1[0], v1[1], v2[0], v2[1],
                    packed[3u * stride], packed[3u * stride + 1u],
                    packed[4u * stride], packed[4u * stride + 1u],
                    packed[5u * stride], packed[5u * stride + 1u]);
                {
                    d3d_texture *itex = (d3d_texture *)d->st.textures[0];
                    vimg *iim = itex ? img_find(itex) : NULL;
                    uint32_t ink = 0, white = 0, near = 0, shift = iim ? iim->lod_drop : 0u;
                    uint8_t fold[4] = {0, 0, 0, 0};
                    if (itex && itex->fmt && itex->fmt->conv == CONV_DXT5 && itex->sysmem && itex->sysmem[0]
                        && itex->width && itex->height && itex->width <= 2048u && itex->height <= 2048u) {
                        uint32_t spitch = d3d_format_pitch(itex->fmt, itex->width);
                        uint32_t srows = d3d_format_rows(itex->fmt, itex->height);
                        uint64_t sbytes = (uint64_t)spitch * srows;
                        void *owned = NULL;
                        size_t size = 0;
                        const uint8_t *decoded;
                        if (spitch && srows && sbytes <= 0xffffffffu
                            && void_vm_readable(itex->sysmem[0], (uint32_t)sbytes)) {
                            decoded = (const uint8_t *)d3d_format_convert(itex->fmt,
                                (const uint8_t *)GPTR(itex->sysmem[0]), itex->width, itex->height,
                                spitch, &owned, &size, 0);
                            if (decoded && size >= (size_t)itex->width * itex->height * 4u)
                                font_span_ink(decoded, itex->width, itex->height, itex->width * 4u,
                                    (t0[0] + t2[0]) * 0.5f, (t0[1] + t2[1]) * 0.5f, shift,
                                    &ink, &white, fold, &near);
                        }
                        free(owned);
                    }
                    void_log("[vk] icon tex ink %u white %u fold %u %u %u %u near %u shift %u",
                        ink, white, fold[0], fold[1], fold[2], fold[3], near, shift);
                }
            }
        } else if (after_icon && packed && out_count) {
            float minx = packed[0], miny = packed[1], maxx = minx, maxy = miny;
            uint32_t stride = nattr * 4u;
            uint32_t lim = out_count < 32u ? out_count : 32u;
            for (uint32_t vi = 1; vi < lim; ++vi) {
                float x = packed[(size_t)vi * stride];
                float y = packed[(size_t)vi * stride + 1u];
                if (x < minx) minx = x;
                if (y < miny) miny = y;
                if (x > maxx) maxx = x;
                if (y > maxy) maxy = y;
            }
            --after_icon;
            d3d_texture *cover_tex = (d3d_texture *)d->st.textures[0];
            float *cover_col = nattr > 2 ? packed + 8 : packed;
            void_log("[vk] after icon n %u ps %s bbox %g %g %g %g blend %u zen %u z %g aop %u vcol %g %g %g %g d3d %u",
                out_count, plib && plib->entry ? plib->entry : "ff",
                minx, miny, maxx, maxy, d->st.rs[27], d->st.rs[7], packed[2],
                d->st.tss[0][4], cover_col[0], cover_col[1], cover_col[2], cover_col[3],
                cover_tex && cover_tex->fmt ? cover_tex->fmt->d3d : 0u);
        }
    }
    slow_vertex(gather.source_stride ? 1 : raw_vertices ? 0 : 2,
        gather.source_stride ? (uint64_t)(bytes - index_bytes) : raw_vertices ? raw_bytes : bytes,
        index_bytes, up_vertices != NULL || up_indices != NULL, primitive == 6,
        (d->st.stream_freq[0] & 0x40000000u) != 0);
    /* The slot is not submitted while this pass stays open. Matching draws append to the
     * same vertex block and extend its host-coherent indirect command before submission. */
    const zafter_draw_info zinfo = { primitive, vertex_count, start_vertex, base_vertex,
        start_index, up_stride, instances, indexed, up_index32, up_vertices, up_indices, vlib };
    if (batch_up) {
        up_signature signature = {0};
        signature.pipe = pipe;
        memcpy(signature.sets, sets, sizeof sets);
        signature.viewport = viewport; signature.scissor = scissor;
        memcpy(signature.dynamic, bias_values, sizeof bias_values);
        signature.dynamic[2] = bf;
        memcpy(signature.dynamic + 3, scene_stencil, sizeof scene_stencil);
        signature.nvs = nvs; signature.nps = nps;
        memcpy(signature.uniforms, ubo_vs, nvs * 16u);
        memcpy((uint8_t *)signature.uniforms + SCENE_UNIFORM_BYTES, ubo_ps, nps * 16u);
        if (reuse_up && up_can_merge(up_epoch, cur_cb, raw.stride, vertex_count, &signature)) {
            up_batch.count += vertex_count;
            up_batch.command->vertexCount = up_batch.count;
            if (slow_enabled) ++slow_frame.up_merged;
        } else {
            VkDeviceSize command_offset = constant_offset + 32;
            VkDrawIndirectCommand *command;
            if (reuse_up) command = bump(1, sizeof *command, 4, &command_offset);
            else command = (VkDrawIndirectCommand *)(slots[cur_slot].vtx_map + command_offset);
            if (!command) { ++up_epoch; return 0; }
            *command = (VkDrawIndirectCommand){ vertex_count, 1, 0, 0 };
            stats_scene_draw(d, depth, plib);
            stats_zafter_draw(d, depth, plib, &zinfo);
            V.vkCmdDrawIndirect(cur_cb, slots[cur_slot].vtx, command_offset, 1, sizeof *command);
            up_batch.epoch = up_epoch; up_batch.cb = cur_cb;
            up_batch.stride = raw.stride; up_batch.count = vertex_count; up_batch.capacity = up_capacity;
            up_batch.first = voff; up_batch.constants = constant_offset;
            up_batch.command = command; up_batch.signature = signature;
        }
    } else if (fan_shared) {
        V.vkCmdBindIndexBuffer(cur_cb, up_fan_buffer, 0, VK_INDEX_TYPE_UINT32);
        stats_scene_draw(d, depth, plib);
        stats_zafter_draw(d, depth, plib, &zinfo);
        V.vkCmdDrawIndexed(cur_cb, (vertex_count - 2) * 3u, 1, 0, 0, 0);
    } else if (index_bytes) {
        V.vkCmdBindIndexBuffer(cur_cb, slots[cur_slot].vtx, ioff, i32 ? VK_INDEX_TYPE_UINT32 : VK_INDEX_TYPE_UINT16);
        stats_scene_draw(d, depth, plib);
        stats_zafter_draw(d, depth, plib, &zinfo);
        V.vkCmdDrawIndexed(cur_cb, (uint32_t)total, 1, 0, index_base, 0);
    } else {
        stats_scene_draw(d, depth, plib);
        stats_zafter_draw(d, depth, plib, &zinfo);
        V.vkCmdDraw(cur_cb, (uint32_t)total, 1, 0, 0);
    }
    mark();
    return 1;
}

/* On by default since 4 December 2026: without it every scene pass loaded colour and depth
 * (MSAA included) from memory, and the predicted store discard never applied. On 24 November
 * it changed nothing measurable on Mali-G51 at minimum settings (30.0 against 29.9 FPS).
 * CRASHDAY_VK_CLEAR_ON_LOAD=0 turns it off. */
static int clear_on_load;

static void clear_target(const d3d_surface *rt, vimg *color, vimg *depth, uint32_t flags, uint32_t color_bits, float z, uint32_t stencil,
    uint32_t x, uint32_t y, uint32_t w, uint32_t h)
{
    /* DISCARD makes previous-frame colour undefined. Let begin_targets consume
     * the first pass, including depth-only/partial clears; later passes LOAD. */
    depth = compatible_depth(color, depth);
    float rgba[4] = { ((color_bits >> 16) & 255) / 255.0f, ((color_bits >> 8) & 255) / 255.0f,
        (color_bits & 255) / 255.0f, (color_bits >> 24) / 255.0f };
    if ((flags & 4u) && depth) depth->stencil_used = 1;
    begin_clear.clears = x || y || !clear_on_load ? 0 : ((flags & 1u) && color ? RP_CLEAR_COLOR : 0) |
        ((flags & 2u) && depth ? RP_CLEAR_DEPTH : 0) | ((flags & 4u) && depth ? RP_CLEAR_STENCIL : 0);
    begin_clear.w = w;
    begin_clear.h = h;
    memcpy(begin_clear.color.float32, rgba, sizeof rgba);
    begin_clear.depth.depth = z;
    begin_clear.depth.stencil = stencil;
    int begun = begin_targets(rt, color, depth);
    uint32_t cleared = begin_cleared;
    begin_clear.clears = 0;
    begin_cleared = 0;
    if (!begun) return;
    if (cleared) {
        /* What the pass did not clear on load is cleared below. */
        if (cleared & RP_CLEAR_COLOR) flags &= ~1u;
        if (cleared & RP_CLEAR_DEPTH) flags &= ~2u;
        if ((cleared & RP_CLEAR_STENCIL) || !(depth && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT))) flags &= ~4u;
        if (!(flags & 7u)) { mark(); return; }
    }
    VkClearAttachment atts[2];
    uint32_t n = 0;
    if ((flags & 1u) && color) {
        atts[n].aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        atts[n].colorAttachment = 0;
        atts[n].clearValue.color.float32[0] = ((color_bits >> 16) & 255) / 255.0f;
        atts[n].clearValue.color.float32[1] = ((color_bits >> 8) & 255) / 255.0f;
        atts[n].clearValue.color.float32[2] = (color_bits & 255) / 255.0f;
        atts[n].clearValue.color.float32[3] = (color_bits >> 24) / 255.0f;
        ++n;
    }
    if (((flags & 2u) || (flags & 4u)) && depth) {
        atts[n].aspectMask = 0;
        if (flags & 2u) atts[n].aspectMask |= VK_IMAGE_ASPECT_DEPTH_BIT;
        if ((flags & 4u) && (depth->aspect & VK_IMAGE_ASPECT_STENCIL_BIT)) atts[n].aspectMask |= VK_IMAGE_ASPECT_STENCIL_BIT;
        atts[n].clearValue.depthStencil.depth = z;
        atts[n].clearValue.depthStencil.stencil = stencil;
        if (atts[n].aspectMask) ++n;
    }
    if (!n || !w || !h) return;
    VkClearRect rect = { { { (int32_t)x, (int32_t)y }, { w, h } }, 0, 1 };
    V.vkCmdClearAttachments(cur_cb, n, atts, 1, &rect);
    /* Also recognize a full depth clear when clear-on-load is disabled. */
    if ((flags & 2u) && depth && !x && !y && w == depth->w && h == depth->h &&
        depth_after.frame == bb_frame && depth_after.key == depth->key) depth_after.cleared = 1;
    mark();
}

void cdr_vk_clear(d3d_device *d, uint32_t count, const int32_t *rects, uint32_t flags, uint32_t color, float z, uint32_t stencil)
{
    ++up_epoch;
    SLOW_SCOPE;
    if (!ready || !d) return;
    d3d_surface *rt = d3d_gl_ui_target(d, d->rt[0]);
    vimg *c = image_of_surface(rt);
    vimg *dep = image_of_surface(d3d_gl_ui_target(d, d->ds));
    if (!c && !dep) return;
    int vx = (int)d->st.viewport[0], vy = (int)d->st.viewport[1];
    int vx2 = vx + (int)d->st.viewport[2], vy2 = vy + (int)d->st.viewport[3];
    if (d->st.rs[174]) {
        int sx = (int)d->st.scissor[0], sy = (int)d->st.scissor[1];
        int sx2 = sx + (int)d->st.scissor[2], sy2 = sy + (int)d->st.scissor[3];
        if (sx > vx) vx = sx;
        if (sy > vy) vy = sy;
        if (sx2 < vx2) vx2 = sx2;
        if (sy2 < vy2) vy2 = sy2;
    }
    if (!count || !rects) {
        if (vx2 > vx && vy2 > vy) {
            uint32_t in[4] = { (uint32_t)vx, (uint32_t)vy, (uint32_t)vx2, (uint32_t)vy2 }, out[4];
            d3d_gl_ui_rect(d, in, out);
            clear_target(rt, c, dep, flags, color, z, stencil, out[0], out[1], out[2] - out[0], out[3] - out[1]);
        }
        return;
    }
    for (uint32_t i = 0; i < count; ++i) {
        int x0 = rects[i * 4], y0 = rects[i * 4 + 1], x1 = rects[i * 4 + 2], y1 = rects[i * 4 + 3];
        if (x0 < vx) x0 = vx;
        if (y0 < vy) y0 = vy;
        if (x1 > vx2) x1 = vx2;
        if (y1 > vy2) y1 = vy2;
        if (x1 <= x0 || y1 <= y0) continue;
        uint32_t in[4] = { (uint32_t)x0, (uint32_t)y0, (uint32_t)x1, (uint32_t)y1 }, out[4];
        d3d_gl_ui_rect(d, in, out);
        clear_target(rt, c, dep, flags, color, z, stencil, out[0], out[1], out[2] - out[0], out[3] - out[1]);
    }
}

static int load_fns(void)
{
    int missing = 0;
#define X(name) V.name = (PFN_##name)V.vkGetInstanceProcAddr(instance, #name); if (!V.name) { void_log("[vk] missing %s", #name); ++missing; }
    INSTANCE_FNS
#undef X
    if (missing) return 0;
    PFN_vkGetDeviceProcAddr gdpa = V.vkGetDeviceProcAddr;
#define X(name) V.name = (PFN_##name)gdpa(device, #name); if (!V.name) { void_log("[vk] missing %s", #name); ++missing; }
    DEVICE_FNS
#undef X
    create_graphics_pipelines = V.vkCreateGraphicsPipelines;
    if (create_graphics_pipelines) V.vkCreateGraphicsPipelines = cache_create_pipelines;
    return missing == 0;
}

static int identity_ok(VkPhysicalDevice phys, int kind)
{
    VkPhysicalDeviceProperties props;
    V.vkGetPhysicalDeviceProperties(phys, &props);
    if (props.apiVersion < (kind == 0 ? VK_API_VERSION_1_0 : VK_API_VERSION_1_1)) return 0;
    int driver = 0;
    if (props.apiVersion >= VK_API_VERSION_1_1 && V.vkGetPhysicalDeviceProperties2) {
        VkPhysicalDeviceDriverProperties drv;
        memset(&drv, 0, sizeof drv);
        drv.sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DRIVER_PROPERTIES;
        VkPhysicalDeviceProperties2 p2 = { .sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, .pNext = &drv };
        V.vkGetPhysicalDeviceProperties2(phys, &p2);
        driver = (int)drv.driverID;
    }
    if (!id_logged) {
        id_logged = 1;
        void_log("[vk] %s vendor %04x device %s driver %d api %u.%u.%u renderer %s",
            cdr_vk_driver_label(kind), props.vendorID, props.deviceName, driver,
            VK_VERSION_MAJOR(props.apiVersion), VK_VERSION_MINOR(props.apiVersion),
            VK_VERSION_PATCH(props.apiVersion), cdr_renderer_id());
    }
    if (kind == 1)
        return props.vendorID == 0x5143 && (driver == CDR_DRIVER_TURNIP || strstr(props.deviceName, "Turnip") != NULL);
    if (kind == 2) {
        int pan = driver == CDR_DRIVER_PANVK;
        if (!pan) {
            for (const char *s = props.deviceName; *s; ++s)
                if ((s[0] == 'p' || s[0] == 'P') && (s[1] == 'a' || s[1] == 'A') && (s[2] == 'n' || s[2] == 'N')) pan = 1;
        }
        return props.vendorID == 0x13B5 && pan && cdr_vk_panvk_mapped();
    }
    return 1;
}

static int pick_gpu(int kind)
{
    uint32_t n = 0;
    if (V.vkEnumeratePhysicalDevices(instance, &n, NULL) != VK_SUCCESS || !n) return 0;
    VkPhysicalDevice list[8];
    if (n > 8) n = 8;
    V.vkEnumeratePhysicalDevices(instance, &n, list);
    for (uint32_t i = 0; i < n; ++i) {
        id_logged = 0;
        if (!identity_ok(list[i], kind)) continue;
        gpu = list[i];
        return 1;
    }
    void_log("[vk] no %s device", cdr_vk_driver_label(kind));
    cdr_start_error("no %s device (the driver is not active)", cdr_vk_driver_label(kind));
    return 0;
}

static void cache_path(char *out, size_t n)
{
    const char *dir = void_cache_dir();
    if (!dir || !dir[0]) { out[0] = 0; return; }
    snprintf(out, n, "%s/pipelines-%s.bin", dir, cdr_renderer_id());
}

static void pipeline_keys_path(char *out, size_t n)
{
    const char *dir = void_cache_dir();
    if (!dir || !dir[0]) { out[0] = 0; return; }
    snprintf(out, n, "%s/pipeline-keys-%s.bin", dir, cdr_renderer_id());
}

typedef struct {
    uint32_t magic, version, key_bytes, count, library_count, reserved;
    uint64_t library_hash;
} pipe_keys_header;

static void pipeline_keys_load(void)
{
    pipe_keys_n = prewarm_loaded = 0;
    atomic_store(&pipe_keys_saved, 0);
    const char *enabled = getenv("CRASHDAY_VK_PREWARM");
    if (enabled && !strcmp(enabled, "0")) return;
    char path[1100];
    pipeline_keys_path(path, sizeof path);
    FILE *f = path[0] ? fopen(path, "rb") : NULL;
    if (!f) return;
    pipe_keys_header h;
    if (fread(&h, sizeof h, 1, f) == 1 && h.magic == 0x4b504443u && h.version == 4 &&
        h.library_count == cdr_shader_total() && h.library_hash == pipeline_library_hash() &&
        h.key_bytes == sizeof(pipe_key_disk) && h.count <= PIPE_N &&
        fread(pipe_keys, sizeof(pipe_key_disk), h.count, f) == h.count && fgetc(f) == EOF) {
        /* Deduplicate even a valid but redundant input file. */
        for (uint32_t i = 0; i < h.count; ++i) {
            if (pipe_keys[i].vs_hash != pipeline_shader_hash(pipe_keys[i].vs, 0) ||
                pipe_keys[i].ps_hash != pipeline_shader_hash(pipe_keys[i].ps, 1)) continue;
            uint32_t k = 0;
            while (k < pipe_keys_n && memcmp(&pipe_keys[k], &pipe_keys[i], sizeof(pipe_key_disk))) ++k;
            if (k == pipe_keys_n) pipe_keys[pipe_keys_n++] = pipe_keys[i];
        }
        prewarm_loaded = pipe_keys_n;
        atomic_store(&pipe_keys_saved, pipe_keys_n);
    }
    fclose(f);
}

typedef struct {
    char path[1100];
    void *data;
    size_t bytes;
    uint64_t created;
    char keys_path[1100];
    pipe_key_disk keys[PIPE_N];
    uint32_t keys_n;
} cache_write_t;

static void *cache_write(void *arg)
{
    cache_write_t *job = arg;
    char tmp[1104];
    snprintf(tmp, sizeof tmp, "%s.tmp", job->path);
    FILE *f = job->data ? fopen(tmp, "wb") : NULL;
    if (f) {
        int ok = fwrite(job->data, 1, job->bytes, f) == job->bytes;
        if (fclose(f)) ok = 0;
        if (ok && !rename(tmp, job->path)) atomic_store(&cache_saved, job->created);
    }
    if (job->keys_path[0]) {
        snprintf(tmp, sizeof tmp, "%s.tmp", job->keys_path);
        f = fopen(tmp, "wb");
        if (f) {
            pipe_keys_header h = {0x4b504443u, 4, sizeof(pipe_key_disk), job->keys_n,
                cdr_shader_total(), 0, pipeline_library_hash()};
            int ok = fwrite(&h, sizeof h, 1, f) == 1 &&
                fwrite(job->keys, sizeof job->keys[0], job->keys_n, f) == job->keys_n;
            if (fclose(f)) ok = 0;
            if (ok && !rename(tmp, job->keys_path)) atomic_store(&pipe_keys_saved, job->keys_n);
        }
    }
    free(job->data);
    free(job);
    atomic_store(&cache_writer_busy, 0);
    return NULL;
}

static void cache_save(int synchronous)
{
    if (synchronous) {
        /* Finish the older rename before saving the final snapshot. */
        const struct timespec delay = { 0, 1000000 };
        while (atomic_load(&cache_writer_busy)) nanosleep(&delay, NULL);
    }
    if (cache_created == atomic_load(&cache_saved) &&
        pipe_keys_n == atomic_load(&pipe_keys_saved)) return;
    if (atomic_exchange(&cache_writer_busy, 1)) return;
    cache_write_t *job = calloc(1, sizeof *job);
    if (!job) goto fail;
    cache_path(job->path, sizeof job->path);
    if (!job->path[0]) goto fail;
    if (pipe_cache && V.vkGetPipelineCacheData) {
        /* Never wait for a compilation on a present. Shutdown has already joined. */
        if (pthread_rwlock_trywrlock(&cache_lock)) goto fail;
        VkResult snapshot = V.vkGetPipelineCacheData(device, pipe_cache, &job->bytes, NULL);
        if (snapshot == VK_SUCCESS && job->bytes) {
            job->data = malloc(job->bytes);
            if (job->data) snapshot = V.vkGetPipelineCacheData(device, pipe_cache, &job->bytes, job->data);
            else snapshot = VK_ERROR_OUT_OF_HOST_MEMORY;
        }
        job->created = cache_created;
        pthread_rwlock_unlock(&cache_lock);
        if (snapshot != VK_SUCCESS) { free(job->data); job->data = NULL; }
    }
    pipeline_keys_path(job->keys_path, sizeof job->keys_path);
    job->keys_n = pipe_keys_n;
    memcpy(job->keys, pipe_keys, pipe_keys_n * sizeof pipe_keys[0]);
    if (synchronous) { cache_write(job); return; }
    pthread_attr_t attr;
    if (pthread_attr_init(&attr)) goto fail;
    int result = pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
    pthread_t thread;
    if (!result) result = pthread_create(&thread, &attr, cache_write, job);
    pthread_attr_destroy(&attr);
    if (!result) return;
fail:
    if (job) { free(job->data); free(job); }
    atomic_store(&cache_writer_busy, 0);
}

static int create_layouts(void)
{
    VkDescriptorSetLayoutBinding b[9];
    memset(b, 0, sizeof b);
    b[0].binding = 0;
    b[0].descriptorType = VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER_DYNAMIC;
    b[0].descriptorCount = 1;
    b[0].stageFlags = VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT;
    for (int i = 1; i <= 8; ++i) {
        b[i].binding = (uint32_t)i;
        b[i].descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
        b[i].descriptorCount = 1;
        b[i].stageFlags = VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT;
    }
    VkDescriptorSetLayoutCreateInfo li = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO,
        .bindingCount = 9, .pBindings = b };
    if (V.vkCreateDescriptorSetLayout(device, &li, NULL, &scene_set) != VK_SUCCESS) return 0;
    VkDescriptorSetLayout sets[2] = { scene_set, scene_set };
    VkPipelineLayoutCreateInfo pi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
        .setLayoutCount = 2, .pSetLayouts = sets };
    if (V.vkCreatePipelineLayout(device, &pi, NULL, &scene_layout) != VK_SUCCESS) return 0;
    VkDescriptorSetLayoutBinding pb = { 0, VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 1, VK_SHADER_STAGE_FRAGMENT_BIT, NULL };
    VkDescriptorSetLayoutCreateInfo pli = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO,
        .bindingCount = 1, .pBindings = &pb };
    if (V.vkCreateDescriptorSetLayout(device, &pli, NULL, &present_set_layout) != VK_SUCCESS) return 0;
    VkPushConstantRange pc = { VK_SHADER_STAGE_VERTEX_BIT, 0, 16 };
    VkPipelineLayoutCreateInfo ppi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
        .setLayoutCount = 1, .pSetLayouts = &present_set_layout, .pushConstantRangeCount = 1, .pPushConstantRanges = &pc };
    return V.vkCreatePipelineLayout(device, &ppi, NULL, &present_layout) == VK_SUCCESS;
}

static int create_slot(slot_t *s)
{
    VkCommandPoolCreateInfo ci = { .sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO,
        .queueFamilyIndex = qfamily, .flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT };
    if (V.vkCreateCommandPool(device, &ci, NULL, &s->pool) != VK_SUCCESS) return 0;
    VkCommandBufferAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO,
        .commandPool = s->pool, .level = VK_COMMAND_BUFFER_LEVEL_PRIMARY, .commandBufferCount = 1 };
    if (V.vkAllocateCommandBuffers(device, &ai, &s->cb) != VK_SUCCESS) return 0;
    VkFenceCreateInfo fi = { .sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO };
    if (V.vkCreateFence(device, &fi, NULL, &s->fence) != VK_SUCCESS) return 0;
    VkDescriptorPoolSize sizes[2] = {
        { VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER_DYNAMIC, sets_per_slot * 2 },
        { VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, sets_per_slot * 2u * 8u },
    };
    VkDescriptorPoolCreateInfo pi = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO,
        .maxSets = sets_per_slot * 2, .poolSizeCount = 2, .pPoolSizes = sizes };
    if (V.vkCreateDescriptorPool(device, &pi, NULL, &s->dset) != VK_SUCCESS) return 0;
    if (!make_buffer(ubo_bytes, VK_BUFFER_USAGE_UNIFORM_BUFFER_BIT, &s->ubo, &s->ubo_mem, &s->ubo_map)) return 0;
    if (!make_buffer(VTX_BYTES, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT | VK_BUFFER_USAGE_INDEX_BUFFER_BIT | VK_BUFFER_USAGE_INDIRECT_BUFFER_BIT,
        &s->vtx, &s->vtx_mem, &s->vtx_map)) return 0;
    if (!make_buffer(stg_bytes, VK_BUFFER_USAGE_TRANSFER_SRC_BIT | VK_BUFFER_USAGE_TRANSFER_DST_BIT, &s->stg, &s->stg_mem, &s->stg_map))
        return 0;
    return 1;
}

static int create_dummy(void)
{
    dummy_image = make_image(1, 1, 1, 1, VK_FORMAT_R8G8B8A8_UNORM, 1,
        VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT, 0, VK_IMAGE_TILING_OPTIMAL,
        VK_IMAGE_LAYOUT_UNDEFINED);
    if (!dummy_image) return 0;
    dummy_mem = bind_image(dummy_image, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, NULL);
    if (!dummy_mem) return 0;
    VkComponentMapping id = { VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY,
        VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY };
    dummy_view = make_view(dummy_image, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_COLOR_BIT,
        0, 1, 0, 1, id);
    VkSamplerCreateInfo si = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
        .magFilter = VK_FILTER_NEAREST, .minFilter = VK_FILTER_NEAREST,
        .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE };
    if (V.vkCreateSampler(device, &si, NULL, &dummy_sampler) != VK_SUCCESS) return 0;
    if (!ensure_cb()) return 0;
    barrier_image(dummy_image, &dummy_layout, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
    VkDeviceSize off = 0;
    uint8_t *dst = bump(2, 4, 256, &off);
    if (!dst) return 0;
    dst[0] = dst[1] = dst[2] = dst[3] = 255;
    VkBufferImageCopy region = { .bufferOffset = off, .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .imageExtent = { 1, 1, 1 } };
    V.vkCmdCopyBufferToImage(cur_cb, slots[cur_slot].stg, dummy_image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
    barrier_image(dummy_image, &dummy_layout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
    mark();
    return 1;
}

static void destroy_gamma_lut(void)
{
    if (gamma_lut_view) V.vkDestroyImageView(device, gamma_lut_view, NULL);
    if (gamma_lut_image) V.vkDestroyImage(device, gamma_lut_image, NULL);
    if (gamma_lut_mem) V.vkFreeMemory(device, gamma_lut_mem, NULL);
    gamma_lut_view = VK_NULL_HANDLE;
    gamma_lut_image = VK_NULL_HANDLE;
    gamma_lut_mem = VK_NULL_HANDLE;
    gamma_lut_layout = VK_IMAGE_LAYOUT_UNDEFINED;
}

static int ensure_gamma_lut(void)
{
    if (gamma_lut_view) return 1;
    if (!ensure_cb()) return 0;
    end_pass();
    VkImage image = make_image(256, 16, 1, 1, VK_FORMAT_R8G8B8A8_UNORM, 1,
        VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT, 0, VK_IMAGE_TILING_OPTIMAL,
        VK_IMAGE_LAYOUT_UNDEFINED);
    if (!image) return 0;
    VkDeviceMemory mem = bind_image(image, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, NULL);
    if (!mem) { V.vkDestroyImage(device, image, NULL); return 0; }
    VkComponentMapping id = { VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY,
        VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY };
    VkImageView view = make_view(image, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_COLOR_BIT,
        0, 1, 0, 1, id);
    if (!view) {
        V.vkDestroyImage(device, image, NULL);
        V.vkFreeMemory(device, mem, NULL);
        return 0;
    }
    VkDeviceSize off = 0;
    uint8_t *dst = (uint8_t *)bump_retry(2, 256u * 16u * 4u, 256, &off);
    if (!dst) {
        V.vkDestroyImageView(device, view, NULL);
        V.vkDestroyImage(device, image, NULL);
        V.vkFreeMemory(device, mem, NULL);
        return 0;
    }
    cdr_gamma_identity_lut(dst, 256, 16);
    end_pass();
    VkImageLayout layout = VK_IMAGE_LAYOUT_UNDEFINED;
    barrier_image(image, &layout, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
    VkBufferImageCopy region = { .bufferOffset = off, .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .imageExtent = { 256, 16, 1 } };
    V.vkCmdCopyBufferToImage(cur_cb, slots[cur_slot].stg, image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
    barrier_image(image, &layout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
    gamma_lut_image = image;
    gamma_lut_mem = mem;
    gamma_lut_view = view;
    gamma_lut_layout = layout;
    mark();
    return 1;
}

static void destroy_swap_draw(void)
{
    if (!device) return;
    if (swap_draw_fb) V.vkDestroyFramebuffer(device, swap_draw_fb, NULL);
    if (swap_draw_view) V.vkDestroyImageView(device, swap_draw_view, NULL);
    if (swap_draw) V.vkDestroyImage(device, swap_draw, NULL);
    if (swap_draw_mem) V.vkFreeMemory(device, swap_draw_mem, NULL);
    swap_draw_fb = VK_NULL_HANDLE;
    swap_draw_view = VK_NULL_HANDLE;
    swap_draw = VK_NULL_HANDLE;
    swap_draw_mem = VK_NULL_HANDLE;
}

static void destroy_swapchain(void)
{
    pred_n = 0;
    if (!device) return;
    for (uint32_t i = 0; i < swap_count && i < 8; ++i) {
        if (present_sem[i]) V.vkDestroySemaphore(device, present_sem[i], NULL);
        if (swap_fb[i]) V.vkDestroyFramebuffer(device, swap_fb[i], NULL);
        if (swap_view[i]) V.vkDestroyImageView(device, swap_view[i], NULL);
        swap_fb[i] = VK_NULL_HANDLE;
        swap_view[i] = VK_NULL_HANDLE;
        present_sem[i] = VK_NULL_HANDLE;
        swap_layout[i] = VK_IMAGE_LAYOUT_UNDEFINED;
    }
    swap_count = 0;
    destroy_swap_draw();
    if (swapchain) V.vkDestroySwapchainKHR(device, swapchain, NULL);
    swapchain = VK_NULL_HANDLE;
    swap_copy = 0;
}

static int surface_extent_fits(const VkSurfaceCapabilitiesKHR *caps, VkExtent2D extent)
{
    return extent.width >= caps->minImageExtent.width && extent.width <= caps->maxImageExtent.width &&
           extent.height >= caps->minImageExtent.height && extent.height <= caps->maxImageExtent.height;
}

static int create_swapchain(void *window, int mailbox_requested)
{
    VkSurfaceCapabilitiesKHR caps;
    if (V.vkGetPhysicalDeviceSurfaceCapabilitiesKHR(gpu, surface, &caps) != VK_SUCCESS) return 0;
    uint32_t nf = 0;
    V.vkGetPhysicalDeviceSurfaceFormatsKHR(gpu, surface, &nf, NULL);
    VkSurfaceFormatKHR formats[32];
    if (nf > 32) nf = 32;
    V.vkGetPhysicalDeviceSurfaceFormatsKHR(gpu, surface, &nf, formats);
    swap_fmt = VK_FORMAT_B8G8R8A8_UNORM;
    VkColorSpaceKHR space = VK_COLOR_SPACE_SRGB_NONLINEAR_KHR;
    int found = 0;
    for (uint32_t i = 0; i < nf; ++i) {
        if (formats[i].format == VK_FORMAT_B8G8R8A8_UNORM || formats[i].format == VK_FORMAT_R8G8B8A8_UNORM) {
            swap_fmt = formats[i].format;
            space = formats[i].colorSpace;
            found = 1;
            if (formats[i].format == VK_FORMAT_B8G8R8A8_UNORM) break;
        }
    }
    if (!found && nf) { swap_fmt = formats[0].format; space = formats[0].colorSpace; }
    VkPresentModeKHR mode = VK_PRESENT_MODE_FIFO_KHR;
    if (mailbox_requested) {
        VkPresentModeKHR modes[8];
        uint32_t count = sizeof modes / sizeof *modes;
        VkResult result = V.vkGetPhysicalDeviceSurfacePresentModesKHR(gpu, surface, &count, modes);
        if (result == VK_SUCCESS || result == VK_INCOMPLETE)
            for (uint32_t i = 0; i < count; ++i)
                if (modes[i] == VK_PRESENT_MODE_MAILBOX_KHR) mode = modes[i];
    }
    if (caps.currentExtent.width != 0xFFFFFFFFu) swap_extent = caps.currentExtent;
    else {
        uint32_t w = (uint32_t)ANativeWindow_getWidth((ANativeWindow *)window);
        uint32_t h = (uint32_t)ANativeWindow_getHeight((ANativeWindow *)window);
        if (!w) w = 1280;
        if (!h) h = 720;
        swap_extent.width = w;
        swap_extent.height = h;
    }
    VkExtent2D landscape_extent = swap_extent;
    VkExtent2D rotated_extent = {landscape_extent.height, landscape_extent.width};
    VkSurfaceTransformFlagBitsKHR pre = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR;
    int identity_supported = (caps.supportedTransforms & VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR) != 0;
    swap_pre_rotated = adreno_735 && identity_supported && surface_extent_fits(&caps, rotated_extent) &&
        (caps.supportedTransforms & caps.currentTransform) &&
        (caps.currentTransform == VK_SURFACE_TRANSFORM_ROTATE_90_BIT_KHR ||
         caps.currentTransform == VK_SURFACE_TRANSFORM_ROTATE_270_BIT_KHR);
    rot = 0;
    if (swap_pre_rotated || !identity_supported) {
        pre = caps.currentTransform;
        if (pre & VK_SURFACE_TRANSFORM_ROTATE_90_BIT_KHR) rot = 1;
        else if (pre & VK_SURFACE_TRANSFORM_ROTATE_180_BIT_KHR) rot = 2;
        else if (pre & VK_SURFACE_TRANSFORM_ROTATE_270_BIT_KHR) rot = 3;
    }
    if (swap_pre_rotated) swap_extent = rotated_extent;
    uint32_t count = caps.minImageCount + 1;
    if (caps.maxImageCount && count > caps.maxImageCount) count = caps.maxImageCount;
    if (count > 8) count = 8;
    /* This PanVK Android WSI stores four swapchain images. Asking for more
     * walks off that array. */
    if (kind_opened == 2 && caps.minImageCount <= 4 && count > 4) count = 4;
    VkImageUsageFlags swap_usage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    if (kind_opened == 2 && (caps.supportedUsageFlags & VK_IMAGE_USAGE_TRANSFER_DST_BIT))
        swap_usage |= VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    VkSwapchainCreateInfoKHR sci = {
        .sType = VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR,
        .surface = surface, .minImageCount = count, .imageFormat = swap_fmt, .imageColorSpace = space,
        .imageExtent = swap_extent, .imageArrayLayers = 1,
        .imageUsage = swap_usage,
        .imageSharingMode = VK_SHARING_MODE_EXCLUSIVE, .preTransform = pre,
        .compositeAlpha = VK_COMPOSITE_ALPHA_INHERIT_BIT_KHR, .presentMode = mode, .clipped = VK_TRUE,
    };
    if (caps.supportedCompositeAlpha & VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR)
        sci.compositeAlpha = VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR;
    VkResult created = V.vkCreateSwapchainKHR(device, &sci, NULL, &swapchain);
    if (created != VK_SUCCESS && (swap_pre_rotated || mode == VK_PRESENT_MODE_MAILBOX_KHR)) {
        if (swap_pre_rotated) {
            rot = swap_pre_rotated = 0;
            sci.preTransform = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR;
            sci.imageExtent = swap_extent = landscape_extent;
        }
        sci.presentMode = VK_PRESENT_MODE_FIFO_KHR;
        swapchain = VK_NULL_HANDLE;
        created = V.vkCreateSwapchainKHR(device, &sci, NULL, &swapchain);
    }
    if (created != VK_SUCCESS) return fail("swapchain", (int)created);
    swap_mailbox_requested = mailbox_requested;
    void_log("[vk] swapchain %ux%u mode=%u transform=%u", swap_extent.width, swap_extent.height,
        (unsigned)sci.presentMode, (unsigned)sci.preTransform);
    {
        uint32_t nimg = 0;
        if (V.vkGetSwapchainImagesKHR(device, swapchain, &nimg, NULL) != VK_SUCCESS || !nimg) {
            destroy_swapchain();
            return fail("swapchain images", 0);
        }
        if (nimg > 8) nimg = 8;
        swap_count = nimg;
        VkResult ir = V.vkGetSwapchainImagesKHR(device, swapchain, &swap_count, swap_img);
        if ((ir != VK_SUCCESS && ir != VK_INCOMPLETE) || !swap_count) {
            destroy_swapchain();
            return fail("swapchain images", (int)ir);
        }
        /* VK_INCOMPLETE writes the real count back. Do not walk past the array. */
        if (swap_count > 8) swap_count = 8;
    }
    VkSemaphoreCreateInfo sem = { .sType = VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO };
    for (uint32_t i = 0; i < swap_count; ++i) {
        if (V.vkCreateSemaphore(device, &sem, NULL, &present_sem[i]) != VK_SUCCESS) {
            destroy_swapchain();
            return fail("present semaphore", 0);
        }
    }
    swap_copy = kind_opened == 2 && (swap_usage & VK_IMAGE_USAGE_TRANSFER_DST_BIT);
    if (kind_opened == 2 && !swap_copy) {
        static int noted;
        if (!noted++) void_log("[vk] panvk swapchain usage %08x has no transfer dst", (unsigned)swap_usage);
    }
    if (!present_rp) {
        VkAttachmentDescription att = {
            .format = swap_fmt, .samples = VK_SAMPLE_COUNT_1_BIT,
            .loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR, .storeOp = VK_ATTACHMENT_STORE_OP_STORE,
            .stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE,
            .initialLayout = VK_IMAGE_LAYOUT_UNDEFINED, .finalLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR,
        };
        VkAttachmentReference ref = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
        VkSubpassDescription sub = { .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
            .colorAttachmentCount = 1, .pColorAttachments = &ref };
        VkRenderPassCreateInfo ri = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO,
            .attachmentCount = 1, .pAttachments = &att, .subpassCount = 1, .pSubpasses = &sub };
        if (V.vkCreateRenderPass(device, &ri, NULL, &present_rp) != VK_SUCCESS) {
            destroy_swapchain();
            return 0;
        }
    }
    if (swap_copy && !swap_draw_rp) {
        VkAttachmentDescription att = {
            .format = swap_fmt, .samples = VK_SAMPLE_COUNT_1_BIT,
            .loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR, .storeOp = VK_ATTACHMENT_STORE_OP_STORE,
            .stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE,
            /* End in TRANSFER_SRC so the copy reads this image. UNDEFINED on the
             * next begin discards it; the clear writes the new frame. */
            .initialLayout = VK_IMAGE_LAYOUT_UNDEFINED, .finalLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
        };
        VkAttachmentReference ref = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
        VkSubpassDescription sub = { .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
            .colorAttachmentCount = 1, .pColorAttachments = &ref };
        VkSubpassDependency dep = {
            .srcSubpass = 0, .dstSubpass = VK_SUBPASS_EXTERNAL,
            .srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
            .dstStageMask = VK_PIPELINE_STAGE_TRANSFER_BIT,
            .srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,
            .dstAccessMask = VK_ACCESS_TRANSFER_READ_BIT,
        };
        VkRenderPassCreateInfo ri = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO,
            .attachmentCount = 1, .pAttachments = &att, .subpassCount = 1, .pSubpasses = &sub,
            .dependencyCount = 1, .pDependencies = &dep };
        if (V.vkCreateRenderPass(device, &ri, NULL, &swap_draw_rp) != VK_SUCCESS) {
            destroy_swapchain();
            return 0;
        }
    }
    VkComponentMapping id = { VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY,
        VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY };
    for (uint32_t i = 0; i < swap_count; ++i) {
        swap_layout[i] = VK_IMAGE_LAYOUT_UNDEFINED;
        if (swap_copy) continue;
        swap_view[i] = make_view(swap_img[i], swap_fmt, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1, id);
        if (!swap_view[i]) {
            destroy_swapchain();
            return fail("swapchain view", 0);
        }
        VkFramebufferCreateInfo fi = { .sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO,
            .renderPass = present_rp, .attachmentCount = 1, .pAttachments = &swap_view[i],
            .width = swap_extent.width, .height = swap_extent.height, .layers = 1 };
        if (V.vkCreateFramebuffer(device, &fi, NULL, &swap_fb[i]) != VK_SUCCESS) {
            static int logged;
            if (!logged++) void_log("[vk] vkCreateFramebuffer failed swapchain extent=%ux%u color_samples=1 depth_samples=0",
                fi.width, fi.height);
            swap_fb[i] = VK_NULL_HANDLE;
            destroy_swapchain();
            return fail("swapchain framebuffer", 0);
        }
    }
    if (swap_copy) {
        static int logged;
        if (!logged++) void_log("[vk] panvk present copies through a device image");
        destroy_swap_draw();
        swap_draw = make_image(swap_extent.width ? swap_extent.width : 1, swap_extent.height ? swap_extent.height : 1,
            1, 1, swap_fmt, 1, VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT,
            0, VK_IMAGE_TILING_OPTIMAL, VK_IMAGE_LAYOUT_UNDEFINED);
        swap_draw_mem = swap_draw ? bind_image(swap_draw, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, NULL) : VK_NULL_HANDLE;
        swap_draw_view = swap_draw_mem ? make_view(swap_draw, swap_fmt, VK_IMAGE_VIEW_TYPE_2D,
            VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1, id) : VK_NULL_HANDLE;
        if (swap_draw_view) {
            VkFramebufferCreateInfo fi = { .sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO,
                .renderPass = swap_draw_rp, .attachmentCount = 1, .pAttachments = &swap_draw_view,
                .width = swap_extent.width ? swap_extent.width : 1,
                .height = swap_extent.height ? swap_extent.height : 1, .layers = 1 };
            if (V.vkCreateFramebuffer(device, &fi, NULL, &swap_draw_fb) != VK_SUCCESS) {
                static int logged;
                if (!logged++) void_log("[vk] vkCreateFramebuffer failed present extent=%ux%u color_samples=1 depth_samples=0",
                    fi.width, fi.height);
                swap_draw_fb = VK_NULL_HANDLE;
            }
        }
        if (!swap_draw_fb) {
            destroy_swapchain();
            return fail("panvk present image", 0);
        }
    }
    return 1;
}

static int present_pipeline(void)
{
    if (present_pipe) return 1;
    VkPipelineShaderStageCreateInfo st[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = present_vs_mod, .pName = "main" },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = present_ps_mod, .pName = "main" },
    };
    VkPipelineVertexInputStateCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST };
    VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1 };
    VkPipelineRasterizationStateCreateInfo rsci = { .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = VK_CULL_MODE_NONE, .frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE,
        .lineWidth = 1 };
    VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = VK_SAMPLE_COUNT_1_BIT };
    VkPipelineColorBlendAttachmentState batt = { .colorWriteMask = 0xF };
    VkPipelineColorBlendStateCreateInfo bl = { .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &batt };
    VkDynamicState dyn_states[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dyn = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 2, .pDynamicStates = dyn_states };
    VkGraphicsPipelineCreateInfo pi = {
        .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = st, .pVertexInputState = &vi, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rsci, .pMultisampleState = &ms,
        .pColorBlendState = &bl, .pDynamicState = &dyn, .layout = present_layout,
        .renderPass = swap_draw_rp ? swap_draw_rp : present_rp,
    };
    ++vk_stats.pipes;
    return V.vkCreateGraphicsPipelines(device, pipe_cache, 1, &pi, NULL, &present_pipe) == VK_SUCCESS;
}

void cdr_vk_shutdown(void)
{
    ++up_epoch;
    pred_n = seq_n = 0;
    if (!device) { ready = 0; return; }
    prewarm_stop();
    V.vkDeviceWaitIdle(device);
    end_pass();
    if (cb_open) V.vkResetCommandBuffer(cur_cb, 0);
    if (gpu_time_pool) V.vkDestroyQueryPool(device, gpu_time_pool, NULL);
    gpu_time_pool = VK_NULL_HANDLE;
    memset(gpu_times, 0, sizeof gpu_times);
    gpu_time_active = -1;
    gpu_time_start_cb = VK_NULL_HANDLE;
    gpu_time_submitted = 0;
    gpu_time_skip = 0;
    slow_gpu_us = -1.0;
    slow_gpu_frame = 0;
    gpu_pass_open = slow_record_kind = -1;
    gpu_ui_phase = 0;
    for (unsigned i = 0; i < GPU_PASS_N; ++i) slow_gpu_pass_ms[i] = -1;
    slow_gpu_scene_passes = slow_gpu_pass_overflow = 0;
    slow_gpu_scene_draws = slow_gpu_scene_up = slow_gpu_scene_fan = 0;
    cb_open = 0;
    for (int i = 0; i < slot_n; ++i) {
        slots[i].pending = 0;
        slots[i].epoch++;
    }
    reap_retired();
    cache_save(1);
    for (int i = 0; i < IMG_N; ++i) if (images[i].state == 1) img_free(&images[i]);
    for (int i = 0; i < FB_N; ++i) if (fbs[i].fb) V.vkDestroyFramebuffer(device, fbs[i].fb, NULL);
    memset(fbs, 0, sizeof fbs);
    while (pipe_overflow) {
        pipeline_overflow *extra = pipe_overflow;
        pipe_overflow = extra->next;
        V.vkDestroyPipeline(device, extra->pipe, NULL);
        free(extra);
    }
    scene_dynamic_valid = 0;
    for (int i = 0; i < PIPE_N; ++i) if (pipes[i].pipe) V.vkDestroyPipeline(device, pipes[i].pipe, NULL);
    memset(pipes, 0, sizeof pipes);
    memset(pipe_index, 0, sizeof pipe_index);
    pipe_count = pipe_victim = 0;
    pipe_mru = -1;
    cache_created = 0;
    atomic_store(&cache_saved, 0);
    cache_last_present = presents;
    pipe_keys_n = prewarm_loaded = 0;
    atomic_store(&pipe_keys_saved, 0);
    for (int i = 0; i < paint_n; ++i) {
        if (paint_pipes[i]) V.vkDestroyPipeline(device, paint_pipes[i], NULL);
        int shared = 0;
        for (int j = 0; j < RP_N; ++j)
            if (rps[j].rp && rps[j].rp == paint_rps[i]) shared = 1;
        if (paint_rps[i] && !shared) V.vkDestroyRenderPass(device, paint_rps[i], NULL);
        paint_pipes[i] = VK_NULL_HANDLE;
        paint_rps[i] = VK_NULL_HANDLE;
    }
    paint_n = 0;
    for (int i = 0; i < depth_copy_n; ++i) {
        V.vkDestroyPipeline(device, depth_copies[i].pipe, NULL);
        V.vkDestroyRenderPass(device, depth_copies[i].rp, NULL);
    }
    memset(depth_copies, 0, sizeof depth_copies);
    depth_copy_n = 0;
    for (int i = 0; i < 2; ++i) {
        if (depth_copy_ps[i]) V.vkDestroyShaderModule(device, depth_copy_ps[i], NULL);
        depth_copy_ps[i] = VK_NULL_HANDLE;
    }
    if (depth_copy_layout) V.vkDestroyPipelineLayout(device, depth_copy_layout, NULL);
    depth_copy_layout = VK_NULL_HANDLE;
    memset(&up_batch, 0, sizeof up_batch);
    if (up_fan_map) V.vkUnmapMemory(device, up_fan_memory);
    if (up_fan_buffer) V.vkDestroyBuffer(device, up_fan_buffer, NULL);
    if (up_fan_memory) V.vkFreeMemory(device, up_fan_memory, NULL);
    up_fan_buffer = VK_NULL_HANDLE; up_fan_memory = VK_NULL_HANDLE; up_fan_map = NULL;
    up_fan_failed = 0;
    for (int i = 0; i < promo_n; ++i) V.vkDestroyPipeline(device, promo_pipes[i].pipe, NULL);
    memset(promo_pipes, 0, sizeof promo_pipes);
    promo_n = 0;
    for (int i = 0; i < 3; ++i) {
        if (promo_ps[i]) V.vkDestroyShaderModule(device, promo_ps[i], NULL);
        promo_ps[i] = VK_NULL_HANDLE;
    }
    if (promo_layout) V.vkDestroyPipelineLayout(device, promo_layout, NULL);
    promo_layout = VK_NULL_HANDLE;
    if (promo_set_layout) V.vkDestroyDescriptorSetLayout(device, promo_set_layout, NULL);
    promo_set_layout = VK_NULL_HANDLE;
    ui_depth_key = NULL;
    for (int i = 0; i < blit_ms_n; ++i) {
        V.vkDestroyPipeline(device, blit_ms[i].pipe, NULL);
        V.vkDestroyRenderPass(device, blit_ms[i].rp, NULL);
    }
    memset(blit_ms, 0, sizeof blit_ms);
    blit_ms_n = 0;
    if (blit_vs_mod) V.vkDestroyShaderModule(device, blit_vs_mod, NULL);
    blit_vs_mod = VK_NULL_HANDLE;
    if (blit_layout) V.vkDestroyPipelineLayout(device, blit_layout, NULL);
    blit_layout = VK_NULL_HANDLE;
    if (paint_linear_sampler) V.vkDestroySampler(device, paint_linear_sampler, NULL);
    paint_linear_sampler = VK_NULL_HANDLE;
    if (paint_sampler) V.vkDestroySampler(device, paint_sampler, NULL);
    paint_sampler = VK_NULL_HANDLE;
    for (int i = 0; i < RP_N; ++i) if (rps[i].rp) V.vkDestroyRenderPass(device, rps[i].rp, NULL);
    memset(rps, 0, sizeof rps);
    for (int i = 0; i < mod_n; ++i) if (mods[i].mod) V.vkDestroyShaderModule(device, mods[i].mod, NULL);
    mod_n = 0;
    if (ff_vs_mod) V.vkDestroyShaderModule(device, ff_vs_mod, NULL);
    if (ff_ps_mod) V.vkDestroyShaderModule(device, ff_ps_mod, NULL);
    if (present_vs_mod) V.vkDestroyShaderModule(device, present_vs_mod, NULL);
    if (present_ps_mod) V.vkDestroyShaderModule(device, present_ps_mod, NULL);
    ff_vs_mod = ff_ps_mod = present_vs_mod = present_ps_mod = VK_NULL_HANDLE;
    if (present_pipe) V.vkDestroyPipeline(device, present_pipe, NULL);
    present_pipe = VK_NULL_HANDLE;
    if (present_rp) V.vkDestroyRenderPass(device, present_rp, NULL);
    present_rp = VK_NULL_HANDLE;
    destroy_swapchain();
    if (swap_draw_rp) V.vkDestroyRenderPass(device, swap_draw_rp, NULL);
    swap_draw_rp = VK_NULL_HANDLE;
    if (surface) V.vkDestroySurfaceKHR(instance, surface, NULL);
    surface = VK_NULL_HANDLE;
    if (dummy_view) V.vkDestroyImageView(device, dummy_view, NULL);
    if (dummy_image) V.vkDestroyImage(device, dummy_image, NULL);
    if (dummy_mem) V.vkFreeMemory(device, dummy_mem, NULL);
    dummy_view = VK_NULL_HANDLE; dummy_image = VK_NULL_HANDLE; dummy_mem = VK_NULL_HANDLE;
    destroy_gamma_lut();
    if (dummy_sampler) V.vkDestroySampler(device, dummy_sampler, NULL);
    if (present_sampler) V.vkDestroySampler(device, present_sampler, NULL);
    dummy_sampler = present_sampler = VK_NULL_HANDLE;
    for (int i = 0; i < samp_n; ++i) if (samps[i].samp) V.vkDestroySampler(device, samps[i].samp, NULL);
    samp_n = 0;
    for (int i = 0; i < slot_n; ++i) {
        slot_t *s = &slots[i];
        release_stage_images(s);
        if (s->pool) V.vkDestroyCommandPool(device, s->pool, NULL);
        if (s->fence) V.vkDestroyFence(device, s->fence, NULL);
        if (s->dset) V.vkDestroyDescriptorPool(device, s->dset, NULL);
        if (s->ubo) V.vkDestroyBuffer(device, s->ubo, NULL);
        if (s->vtx) V.vkDestroyBuffer(device, s->vtx, NULL);
        if (s->stg) V.vkDestroyBuffer(device, s->stg, NULL);
        if (s->ubo_mem) V.vkFreeMemory(device, s->ubo_mem, NULL);
        if (s->vtx_mem) V.vkFreeMemory(device, s->vtx_mem, NULL);
        if (s->stg_mem) V.vkFreeMemory(device, s->stg_mem, NULL);
    }
    for (int i = 0; i < 2; ++i) {
        if (acquire_sem[i]) V.vkDestroySemaphore(device, acquire_sem[i], NULL);
        if (present_fence[i]) V.vkDestroyFence(device, present_fence[i], NULL);
        if (chain_sem[i]) V.vkDestroySemaphore(device, chain_sem[i], NULL);
        if (frame_done[i]) V.vkDestroySemaphore(device, frame_done[i], NULL);
    }
    memset(slots, 0, sizeof slots);
    if (acquire_fence) V.vkDestroyFence(device, acquire_fence, NULL);
    acquire_fence = VK_NULL_HANDLE;
    for (int i = 0; i < 2; ++i) if (present_sets[i]) V.vkDestroyDescriptorPool(device, present_sets[i], NULL);
    present_sets[0] = present_sets[1] = VK_NULL_HANDLE;
    if (present_pool) V.vkDestroyCommandPool(device, present_pool, NULL);
    present_pool = VK_NULL_HANDLE;
    if (scene_layout) V.vkDestroyPipelineLayout(device, scene_layout, NULL);
    if (present_layout) V.vkDestroyPipelineLayout(device, present_layout, NULL);
    if (scene_set) V.vkDestroyDescriptorSetLayout(device, scene_set, NULL);
    if (present_set_layout) V.vkDestroyDescriptorSetLayout(device, present_set_layout, NULL);
    scene_layout = present_layout = VK_NULL_HANDLE;
    scene_set = present_set_layout = VK_NULL_HANDLE;
    if (pipe_cache) V.vkDestroyPipelineCache(device, pipe_cache, NULL);
    pipe_cache = VK_NULL_HANDLE;
    V.vkDestroyDevice(device, NULL);
    device = VK_NULL_HANDLE;
    create_render_pass2 = tile_render_pass2 = NULL;
    msrtss_depth_sample_zero = tile_supported = 0;
    if (instance) V.vkDestroyInstance(instance, NULL);
    instance = VK_NULL_HANDLE;
    ready = 0;
    cb_open = 0;
}

int cdr_vk_init(void)
{
    ++up_epoch;
    slow_configure();
    if (ready) return 1;
    const char *eager_env = getenv("CRASHDAY_VK_EAGER_READ");
    eager_read_enabled = !eager_env || strcmp(eager_env, "0");
    static int eager_logged;
    if (!eager_logged++) void_log("[vk] eager read: %s", eager_read_enabled ? "on" : "off");
    ended_color_key = ended_depth_key = NULL;
    const char *up_env = getenv("CRASHDAY_VK_UP_FAST");
    up_fast = !up_env || strcmp(up_env, "0");
    static int up_logged;
    if (!up_logged++) void_log("[vk] UP fast: %s", up_fast ? "on" : "off");
    const char *ff_env = getenv("CRASHDAY_VK_FF_SPEC");
    ff_spec_enabled = !ff_env || strcmp(ff_env, "0");
    static int ff_spec_logged;
    if (!ff_spec_logged++) {
        void_log("[vk] ff spec: %s", ff_spec_enabled ? "on" : "off");
        void_log("[vk] ff vs spec: %s", ff_spec_enabled ? "on" : "off");
    }
    const char *frame_slots = getenv("CRASHDAY_VK_SLOTS");
    slot_n = frame_slots && !strcmp(frame_slots, "2") ? 2 : 3;
    cur_slot = 0;
    void_log("[vk] frame slots %d", slot_n);
    vk_frame = 2; /* new images carry last_frame 0: not "the previous frame" */
    seq_n = pred_n = 0;
    memset(seq_cur, 0, sizeof seq_cur);
    memset(seq_pred, 0, sizeof seq_pred);
    char discard_marker[1200];
    snprintf(discard_marker, sizeof discard_marker, "%s/vk-no-discard", void_data_dir());
    const char *discard_env = getenv("CRASHDAY_VK_PRED_DISCARD");
    predicted_discard = discard_env ? strcmp(discard_env, "0") != 0 : access(discard_marker, F_OK) != 0;
    void_log("[vk] predicted color store discard %s (depth STORE)", predicted_discard ? "on" : "off");
    char tile_marker[1200];
    snprintf(tile_marker, sizeof tile_marker, "%s/vk-tile-resolve", void_data_dir());
    char promo_marker[1024];
    snprintf(promo_marker, sizeof promo_marker, "%s/vk-fuse-promo", void_data_dir());
    fuse_promo = 1;
    FILE *promo_file = fopen(promo_marker, "rb");
    if (promo_file) { fuse_promo = fgetc(promo_file) != '0'; fclose(promo_file); }
    const char *promo_env = getenv("CRASHDAY_VK_FUSE_PROMO");
    if (promo_env) fuse_promo = strcmp(promo_env, "0") != 0;
    const char *blit_redirect_env = getenv("CRASHDAY_VK_BLIT_REDIRECT");
    blit_redirect = !blit_redirect_env || strcmp(blit_redirect_env, "0") != 0;
    if (!ps_mediump_initialized) {
        const char *ps_mediump_env = getenv("CRASHDAY_VK_PS_MEDIUMP");
        ps_mediump = ps_mediump_env && strcmp(ps_mediump_env, "0") != 0;
        ps_mediump_initialized = 1;
        unsigned variants = 0, highp = 0;
        for (unsigned i = 0; i < cdr_shader_total(); ++i) {
            const cdr_lib_shader *s = cdr_shader_at(i);
            if (s->pixel && s->spirv_mediump) {
                ++variants;
                highp += s->mediump_highp_temporaries;
            }
        }
        void_log("[vk] ps mediump: enabled=%d variants=%u highp_temporaries=%u", ps_mediump, variants, highp);
    }
    const char *bb_dc_env = getenv("CRASHDAY_VK_BB_DONTCARE");
    const char *blit_copy_env = getenv("CRASHDAY_VK_BLIT_COPY");
    bb_dontcare = !bb_dc_env || strcmp(bb_dc_env, "0") != 0;
    blit_copy = blit_copy_env && strcmp(blit_copy_env, "0") != 0;
    void_log("[vk] bb-dontcare=%d (%s)", bb_dontcare, bb_dc_env ? "forced" : "default");
    bb_pass_seen = 0;
    bb_dc_count = blit_copy_count = 0;
    const char *p2dc_env = getenv("CRASHDAY_VK_PASS2_DEPTH_DC");
    pass2_depth_dc = p2dc_env ? strcmp(p2dc_env, "0") != 0 : 2;
    if (p2dc_env && strcmp(p2dc_env, "2") == 0) pass2_depth_dc = 2;
    const char *zafter_env = getenv("CRASHDAY_VK_ZAFTER_DIAG");
    zafter_diag = zafter_env && strcmp(zafter_env, "1") == 0;
    zafter_logged = 0;
    zafter_rhw0_funcs = 0;
    void_log("[vk] zafter-diag=%d", zafter_diag);
    p2dc_count = 0;
    p2clr_count = 0;
    pass_after_load = depth_after_logged = 0;
    pass_after_clear = 0;
    memset(&depth_after, 0, sizeof depth_after);
    void_log("[vk] pass2-depth-dc=%d (%s)", pass2_depth_dc, p2dc_env ? "forced" : "default");
    const char *ds_dc_env = getenv("CRASHDAY_VK_DS_STORE_DC");
    ds_store_dc = !ds_dc_env || strcmp(ds_dc_env, "0") != 0;
    memset(&ds_prediction, 0, sizeof ds_prediction);
    ds_dc_count = ds_mis_count = 0;
    void_log("[vk] ds-store-dc=%d (%s)", ds_store_dc, ds_dc_env ? "forced" : "default");
    const char *promo1x_env = getenv("CRASHDAY_VK_PROMO_1X");
    const char *dclear_env = getenv("CRASHDAY_VK_PROMO_DCLEAR");
    const char *scene_dc_env = getenv("CRASHDAY_VK_SCENE_DONTCARE");
    promo_1x = !promo1x_env || strcmp(promo1x_env, "0") != 0;
    promo_dclear = !dclear_env || strcmp(dclear_env, "0") != 0;
    scene_dontcare = scene_dc_env && strcmp(scene_dc_env, "0") != 0;
    void_log("[vk] experiments: promo1x=%d promo_dclear=%d scene_dontcare=%d blit_redirect=%d bb_dontcare=%d blit_copy=%d ps_mediump=%d",
        promo_1x, promo_dclear, scene_dontcare, cdr_vk_blit_redirect_enabled(), bb_dontcare, blit_copy, ps_mediump);
    int tile_default = 1;
    tile_requested = 0;
    FILE *tile_file = fopen(tile_marker, "rb");
    if (tile_file) { tile_default = 0; tile_requested = fgetc(tile_file) != '0'; fclose(tile_file); }
    const char *tile_env = getenv("CRASHDAY_VK_TILE_RESOLVE");
    if (tile_env) { tile_default = 0; tile_requested = strcmp(tile_env, "0") != 0; }
    const char *debug_textures = getenv("VOID_VK_TEXTURE_WORKAROUNDS");
    texture_workarounds = debug_textures && !strcmp(debug_textures, "1");
    const char *clear_switch = getenv("CRASHDAY_VK_CLEAR_ON_LOAD");
    clear_on_load = !(clear_switch && !strcmp(clear_switch, "0"));
    void_log("[vk] whole-target clears %s", clear_on_load ? "open their pass (load operation CLEAR)" : "stay inside the pass");
    int kind = cdr_vulkan_driver_kind();
    char error[256];
    V.vkGetInstanceProcAddr = cdr_vk_open(kind, error, sizeof error);
    if (!V.vkGetInstanceProcAddr) return fail(error[0] ? error : "loader", 0);
    V.vkCreateInstance = (PFN_vkCreateInstance)V.vkGetInstanceProcAddr(NULL, "vkCreateInstance");
    V.vkEnumerateInstanceVersion = (PFN_vkEnumerateInstanceVersion)V.vkGetInstanceProcAddr(NULL, "vkEnumerateInstanceVersion");
    if (!V.vkCreateInstance) return fail("vkCreateInstance", 0);
    uint32_t api = VK_API_VERSION_1_0;
    if (V.vkEnumerateInstanceVersion) {
        uint32_t have = 0;
        if (V.vkEnumerateInstanceVersion(&have) == VK_SUCCESS && have >= VK_API_VERSION_1_1)
            api = have >= VK_API_VERSION_1_2 ? VK_API_VERSION_1_2 : VK_API_VERSION_1_1;
    }
    const char *exts[3] = { "VK_KHR_surface", "VK_KHR_android_surface" };
    unsigned instance_ext_count = 2;
    PFN_vkEnumerateInstanceExtensionProperties enum_ext = (PFN_vkEnumerateInstanceExtensionProperties)
        V.vkGetInstanceProcAddr(NULL, "vkEnumerateInstanceExtensionProperties");
    uint32_t ext_count = 0;
    if (enum_ext && enum_ext(NULL, &ext_count, NULL) == VK_SUCCESS && ext_count < 4096) {
        VkExtensionProperties *available = calloc(ext_count, sizeof *available);
        if (available && enum_ext(NULL, &ext_count, available) == VK_SUCCESS)
            for (unsigned i = 0; i < ext_count; ++i)
                if (!strcmp(available[i].extensionName, VK_KHR_PORTABILITY_ENUMERATION_EXTENSION_NAME))
                    exts[instance_ext_count++] = VK_KHR_PORTABILITY_ENUMERATION_EXTENSION_NAME;
        free(available);
    }
    VkApplicationInfo app = { .sType = VK_STRUCTURE_TYPE_APPLICATION_INFO, .pApplicationName = "crashday",
        .apiVersion = api };
    VkInstanceCreateInfo ii = { .sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO, .pApplicationInfo = &app,
        .flags = instance_ext_count == 3 ? VK_INSTANCE_CREATE_ENUMERATE_PORTABILITY_BIT_KHR : 0,
        .enabledExtensionCount = instance_ext_count, .ppEnabledExtensionNames = exts };
    VkResult ir = V.vkCreateInstance(&ii, NULL, &instance);
    if (ir != VK_SUCCESS) return fail("instance", (int)ir);
    V.vkGetPhysicalDeviceProperties2 = api >= VK_API_VERSION_1_1
        ? (PFN_vkGetPhysicalDeviceProperties2)V.vkGetInstanceProcAddr(instance, "vkGetPhysicalDeviceProperties2") : NULL;
    if (!load_instance_only()) return 0;
    if (!pick_gpu(kind)) { cdr_vk_shutdown(); return 0; }
    VkPhysicalDeviceProperties props;
    V.vkGetPhysicalDeviceProperties(gpu, &props);
    adreno_735 = kind == 0 && props.vendorID == 0x5143 && !strcmp(props.deviceName, "Adreno (TM) 735");
    uint32_t nf = 0;
    V.vkGetPhysicalDeviceQueueFamilyProperties(gpu, &nf, NULL);
    VkQueueFamilyProperties fam[8];
    if (nf > 8) nf = 8;
    V.vkGetPhysicalDeviceQueueFamilyProperties(gpu, &nf, fam);
    qfamily = 0;
    for (uint32_t i = 0; i < nf; ++i) if (fam[i].queueFlags & VK_QUEUE_GRAPHICS_BIT) { qfamily = i; break; }
    gpu_time_bits = fam[qfamily].timestampValidBits;
    gpu_time_period = props.limits.timestampPeriod;
    float pri = 1;
    VkDeviceQueueCreateInfo qi = { .sType = VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO, .queueFamilyIndex = qfamily,
        .queueCount = 1, .pQueuePriorities = &pri };
    VkPhysicalDeviceFeatures feats;
    V.vkGetPhysicalDeviceFeatures(gpu, &feats);
    VkPhysicalDeviceFeatures enable;
    memset(&enable, 0, sizeof enable);
    enable.samplerAnisotropy = feats.samplerAnisotropy;
    enable.textureCompressionBC = feats.textureCompressionBC;
    enable.textureCompressionETC2 = feats.textureCompressionETC2;
    enable.textureCompressionASTC_LDR = feats.textureCompressionASTC_LDR;
    sampled_formats = 0;
    for (VkFormat format = VK_FORMAT_BC1_RGB_UNORM_BLOCK; format <= VK_FORMAT_ASTC_12x12_SRGB_BLOCK; ++format) {
        if (!(format < VK_FORMAT_ETC2_R8G8B8_UNORM_BLOCK ? feats.textureCompressionBC :
             format < VK_FORMAT_ASTC_4x4_UNORM_BLOCK ? feats.textureCompressionETC2 : feats.textureCompressionASTC_LDR)) continue;
        VkFormatProperties fp;
        V.vkGetPhysicalDeviceFormatProperties(gpu, format, &fp);
        const VkFormatFeatureFlags required = VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT;
        if ((fp.optimalTilingFeatures & required) == required)
            sampled_formats |= UINT64_C(1) << (format - VK_FORMAT_BC1_RGB_UNORM_BLOCK);
    }
    d3d_native_probe_vulkan(native_sampled);
    anisotropy = feats.samplerAnisotropy ? 1 : 0;
    uint32_t ne = 0;
    V.vkEnumerateDeviceExtensionProperties(gpu, NULL, &ne, NULL);
    const char *dex[7] = { VK_KHR_SWAPCHAIN_EXTENSION_NAME, VK_KHR_SAMPLER_MIRROR_CLAMP_TO_EDGE_EXTENSION_NAME };
    const char *msrtss_exts[] = { VK_KHR_CREATE_RENDERPASS_2_EXTENSION_NAME,
        VK_KHR_DEPTH_STENCIL_RESOLVE_EXTENSION_NAME, VK_EXT_MULTISAMPLED_RENDER_TO_SINGLE_SAMPLED_EXTENSION_NAME };
    unsigned msrtss_exts_found = 0;
    int have_swap = 0;
    native_fans = 1;
    mirror_clamp = 0;
    if (ne && ne < 256) {
        VkExtensionProperties *eps = (VkExtensionProperties *)calloc(ne, sizeof *eps);
        if (eps) {
            V.vkEnumerateDeviceExtensionProperties(gpu, NULL, &ne, eps);
            for (uint32_t i = 0; i < ne; ++i) {
                if (!strcmp(eps[i].extensionName, "VK_KHR_portability_subset")) native_fans = 0;
                if (!strcmp(eps[i].extensionName, dex[0])) have_swap = 1;
                if (!strcmp(eps[i].extensionName, dex[1])) mirror_clamp = 1;
                for (unsigned j = 0; j < 3; ++j)
                    if (!strcmp(eps[i].extensionName, msrtss_exts[j])) msrtss_exts_found |= 1u << j;
            }
            free(eps);
        }
    }
    if (!have_swap) { cdr_vk_shutdown(); return fail("VK_KHR_swapchain", 0); }
    VkPhysicalDeviceMultisampledRenderToSingleSampledFeaturesEXT msrtss = {
        .sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_MULTISAMPLED_RENDER_TO_SINGLE_SAMPLED_FEATURES_EXT,
    };
    if (adreno_735 && api >= VK_API_VERSION_1_1 && msrtss_exts_found == 7u) {
        PFN_vkGetPhysicalDeviceFeatures2 get_features2 = (PFN_vkGetPhysicalDeviceFeatures2)
            V.vkGetInstanceProcAddr(instance, "vkGetPhysicalDeviceFeatures2");
        if (get_features2) {
            VkPhysicalDeviceFeatures2 features = { .sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, .pNext = &msrtss };
            get_features2(gpu, &features);
        }
    }
    int tile_core = api >= VK_API_VERSION_1_2 && props.apiVersion >= VK_API_VERSION_1_2;
    int tile_ext = api >= VK_API_VERSION_1_1 && props.apiVersion >= VK_API_VERSION_1_1 &&
        (msrtss_exts_found & 3u) == 3u;
    uint32_t base_ext_count = mirror_clamp ? 2u : 1u;
    if (!native_fans) dex[base_ext_count++] = "VK_KHR_portability_subset";
    VkDeviceCreateInfo di = { .sType = VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO, .queueCreateInfoCount = 1, .pQueueCreateInfos = &qi,
        .enabledExtensionCount = base_ext_count, .ppEnabledExtensionNames = dex, .pEnabledFeatures = &enable };
    if (msrtss.multisampledRenderToSingleSampled) {
        di.pNext = &msrtss;
        for (unsigned i = 0; i < 3; ++i) dex[di.enabledExtensionCount++] = msrtss_exts[i];
    } else if (tile_requested && !tile_core && tile_ext) {
        for (unsigned i = 0; i < 2; ++i) dex[di.enabledExtensionCount++] = msrtss_exts[i];
    }
    VkResult created = V.vkCreateDevice(gpu, &di, NULL, &device);
    if (created != VK_SUCCESS && di.pNext) {
        device = VK_NULL_HANDLE;
        di.pNext = NULL;
        di.enabledExtensionCount = base_ext_count;
        if (tile_requested && !tile_core && tile_ext)
            for (unsigned i = 0; i < 2; ++i) dex[di.enabledExtensionCount++] = msrtss_exts[i];
        created = V.vkCreateDevice(gpu, &di, NULL, &device);
    }
    if (created != VK_SUCCESS && di.enabledExtensionCount > base_ext_count) {
        device = VK_NULL_HANDLE;
        di.pNext = NULL;
        di.enabledExtensionCount = base_ext_count;
        created = V.vkCreateDevice(gpu, &di, NULL, &device);
    }
    if (created != VK_SUCCESS) { cdr_vk_shutdown(); return fail("device", (int)created); }
    if (!load_device_only()) { cdr_vk_shutdown(); return 0; }
    create_render_pass2 = di.pNext ? (PFN_vkCreateRenderPass2KHR)V.vkGetDeviceProcAddr(device, "vkCreateRenderPass2KHR") : NULL;
    if (create_render_pass2) {
        if (V.vkGetPhysicalDeviceProperties2) {
            VkPhysicalDeviceDepthStencilResolveProperties resolve = {
                .sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DEPTH_STENCIL_RESOLVE_PROPERTIES,
            };
            VkPhysicalDeviceProperties2 props2 = { .sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, .pNext = &resolve };
            V.vkGetPhysicalDeviceProperties2(gpu, &props2);
            msrtss_depth_sample_zero = (resolve.supportedDepthResolveModes & resolve.supportedStencilResolveModes &
                VK_RESOLVE_MODE_SAMPLE_ZERO_BIT) != 0;
        }
        void_log("[vk] multisampled render to single-sampled attachments enabled");
    }
    if (tile_requested && (tile_core || (tile_ext && di.enabledExtensionCount >= base_ext_count + 2))) {
        tile_render_pass2 = (PFN_vkCreateRenderPass2KHR)V.vkGetDeviceProcAddr(device,
            tile_core ? "vkCreateRenderPass2" : "vkCreateRenderPass2KHR");
        if (tile_render_pass2 && V.vkGetPhysicalDeviceProperties2) {
            VkPhysicalDeviceDepthStencilResolveProperties resolve = {
                .sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DEPTH_STENCIL_RESOLVE_PROPERTIES };
            VkPhysicalDeviceProperties2 p2 = { .sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, .pNext = &resolve };
            V.vkGetPhysicalDeviceProperties2(gpu, &p2);
            tile_supported = tile_depth_modes(&resolve, &tile_stencil_mode);
        }
    }
    tile_resolve_log(tile_supported, tile_supported ? "sample-zero available; scaled scene only" :
        tile_requested ? "sample-zero unsupported" : tile_default ? "default" : "requested");
    V.vkGetDeviceQueue(device, qfamily, 0, &queue);
    V.vkGetPhysicalDeviceMemoryProperties(gpu, &memprops);
    for (unsigned i = 0; i < sizeof native_vertex_supported; ++i) {
        if (native_vertex_format[i] == VK_FORMAT_UNDEFINED) continue;
        VkFormatProperties fp;
        V.vkGetPhysicalDeviceFormatProperties(gpu, native_vertex_format[i], &fp);
        native_vertex_supported[i] = (fp.bufferFeatures & VK_FORMAT_FEATURE_VERTEX_BUFFER_BIT) != 0;
    }
    extern void void_android_gpu_strings(const char *, const char *);
    char driver_version[96];
    snprintf(driver_version, sizeof driver_version, "Vulkan %u.%u.%u (%s)",
        VK_VERSION_MAJOR(props.apiVersion), VK_VERSION_MINOR(props.apiVersion),
        VK_VERSION_PATCH(props.apiVersion), cdr_vk_driver_label(kind));
    void_android_gpu_strings(props.deviceName, driver_version);
    limits = props.limits;
    long pages = sysconf(_SC_PHYS_PAGES), page_bytes = sysconf(_SC_PAGESIZE);
    low_ram = pages > 0 && page_bytes > 0 && (uint64_t)pages * page_bytes <= 3ull * 1024u * 1024u * 1024u;
    ubo_bytes = low_ram ? UBO_BYTES / 4 : UBO_BYTES;
    stg_bytes = low_ram ? STG_BYTES / 2 : STG_BYTES;
    sets_per_slot = low_ram ? SETS_PER_SLOT / 4 : SETS_PER_SLOT;
    if (low_ram) void_log("[vk] reduced memory pools for a device with at most 3 GiB of RAM");
    if (!create_layouts()) { cdr_vk_shutdown(); return fail("layouts", 0); }
    if (kind != 0) {
        VkFenceCreateInfo fi = { .sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO };
        if (V.vkCreateFence(device, &fi, NULL, &acquire_fence) != VK_SUCCESS) {
            cdr_vk_shutdown();
            return fail("acquire fence", 0);
        }
    }
    for (int i = 0; i < slot_n; ++i) {
        if (!create_slot(&slots[i])) { cdr_vk_shutdown(); return fail("slot", 0); }
    }
    for (int i = 0; i < 2; ++i) {
        VkSemaphoreCreateInfo si = { .sType = VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO };
        V.vkCreateSemaphore(device, &si, NULL, &chain_sem[i]);
        V.vkCreateSemaphore(device, &si, NULL, &frame_done[i]);
        if (!acquire_fence) V.vkCreateSemaphore(device, &si, NULL, &acquire_sem[i]);
        VkFenceCreateInfo fi = { .sType = VK_STRUCTURE_TYPE_FENCE_CREATE_INFO, .flags = VK_FENCE_CREATE_SIGNALED_BIT };
        V.vkCreateFence(device, &fi, NULL, &present_fence[i]);
    }
    VkCommandPoolCreateInfo pci = { .sType = VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO, .queueFamilyIndex = qfamily,
        .flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT };
    V.vkCreateCommandPool(device, &pci, NULL, &present_pool);
    VkCommandBufferAllocateInfo bai = { .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO, .commandPool = present_pool,
        .level = VK_COMMAND_BUFFER_LEVEL_PRIMARY, .commandBufferCount = 2 };
    V.vkAllocateCommandBuffers(device, &bai, present_cb);
    for (int i = 0; i < 2; ++i) {
        VkDescriptorPoolSize ps = { VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, 4 };
        VkDescriptorPoolCreateInfo dpi = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO,
            .maxSets = 4, .poolSizeCount = 1, .pPoolSizes = &ps };
        if (V.vkCreateDescriptorPool(device, &dpi, NULL, &present_sets[i]) != VK_SUCCESS) {
            cdr_vk_shutdown();
            return fail("present pool", 0);
        }
    }
    char path[1100];
    cache_path(path, sizeof path);
    void *initial = NULL;
    size_t initial_n = 0;
    if (path[0]) {
        FILE *f = fopen(path, "rb");
        if (f) {
            fseek(f, 0, SEEK_END);
            long sz = ftell(f);
            if (sz > 0 && sz < 32 * 1024 * 1024) {
                initial = malloc((size_t)sz);
                if (initial) { fseek(f, 0, SEEK_SET); initial_n = fread(initial, 1, (size_t)sz, f); }
            }
            fclose(f);
        }
    }
    /* flags = 0: concurrent pipeline creates use the cache's internal lock. */
    VkPipelineCacheCreateInfo ci = { .sType = VK_STRUCTURE_TYPE_PIPELINE_CACHE_CREATE_INFO,
        .initialDataSize = initial_n, .pInitialData = initial };
    V.vkCreatePipelineCache(device, &ci, NULL, &pipe_cache);
    free(initial);
    pipeline_keys_load();
    ff_vs_mod = module_of(cdr_ff_vs_spv, cdr_ff_vs_spv_len);
    ff_ps_mod = module_of(cdr_ff_ps_spv, cdr_ff_ps_spv_len);
    present_vs_mod = module_of(cdr_present_vs_spv, cdr_present_vs_spv_len);
    present_ps_mod = module_of(cdr_present_ps_spv, cdr_present_ps_spv_len);
    if (!ff_vs_mod || !ff_ps_mod || !present_vs_mod || !present_ps_mod) { cdr_vk_shutdown(); return fail("ff modules", 0); }
    VkSamplerCreateInfo psi = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
        .magFilter = VK_FILTER_LINEAR, .minFilter = VK_FILTER_LINEAR,
        .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE, .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE };
    V.vkCreateSampler(device, &psi, NULL, &present_sampler);
    ready = 1;
    kind_opened = kind;
    if (!create_dummy()) { cdr_vk_shutdown(); return fail("dummy", 0); }
    /* Publish the dummy transition before any draw waits on another submission. */
    if (cb_used) {
        end_pass();
        V.vkEndCommandBuffer(cur_cb);
        VkSubmitInfo si = { .sType = VK_STRUCTURE_TYPE_SUBMIT_INFO, .commandBufferCount = 1, .pCommandBuffers = &cur_cb };
        ++vk_stats.submits;
        uint64_t slow_start = slow_enabled ? slow_now() : 0;
        V.vkQueueSubmit(queue, 1, &si, slots[cur_slot].fence);
        slow_driver_end(slow_start, &slow_frame.submit_ns);
        slots[cur_slot].pending = 1;
        cb_open = 0;
        cb_used = 0;
        cur_slot = (cur_slot + 1) % slot_n;
    }
    if (slow_enabled && gpu_time_bits > 0 && gpu_time_bits <= 64 && isfinite(gpu_time_period) && gpu_time_period > 0) {
        VkQueryPoolCreateInfo ti = { .sType = VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO,
            .queryType = VK_QUERY_TYPE_TIMESTAMP, .queryCount = GPU_TIME_N * GPU_TIME_STRIDE };
        if (V.vkCreateQueryPool(device, &ti, NULL, &gpu_time_pool) != VK_SUCCESS)
            gpu_time_pool = VK_NULL_HANDLE;
    }
    if (slow_enabled && !gpu_time_pool) {
        static int once;
        if (!once++) void_log("[vk] GPU timestamps disabled (bits=%u period=%g)", gpu_time_bits, gpu_time_period);
    }
    void_log("[vk] ready %s", cdr_renderer_id());
    (void)kind_opened;
    return 1;
}

/* load_fns was split so instance entry points exist before the device does. */
static int load_instance_only(void)
{
    int missing = 0;
#define X(name) V.name = (PFN_##name)V.vkGetInstanceProcAddr(instance, #name); if (!V.name) { void_log("[vk] missing %s", #name); ++missing; }
    INSTANCE_FNS
#undef X
    return missing == 0;
}

static int load_device_only(void)
{
    int missing = 0;
    PFN_vkGetDeviceProcAddr gdpa = V.vkGetDeviceProcAddr;
#define X(name) V.name = (PFN_##name)gdpa(device, #name); if (!V.name) { void_log("[vk] missing %s", #name); ++missing; }
    DEVICE_FNS
#undef X
    create_graphics_pipelines = V.vkCreateGraphicsPipelines;
    if (create_graphics_pipelines) V.vkCreateGraphicsPipelines = cache_create_pipelines;
    return missing == 0;
}

/* A transition out of PREINITIALIZED can drop texels that were written first.
 * Reach GENERAL, wait until that discard has retired, then write. stage_of
 * would turn the GENERAL hand-off into TOP_OF_PIPE, so HOST is named. */
static int host_begin_write(vimg *im)
{
    ++vk_stats.uploads;
    if (!im || !im->host) return 0;
    if (im->layout == VK_IMAGE_LAYOUT_GENERAL) return 1;
    end_pass();
    if (!ensure_cb()) return 0;
    VkImageLayout old = im->layout;
    if (old != VK_IMAGE_LAYOUT_PREINITIALIZED && old != VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL)
        old = VK_IMAGE_LAYOUT_UNDEFINED;
    int sampled = old == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
    VkImageMemoryBarrier b = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = sampled ? VK_ACCESS_SHADER_READ_BIT : 0,
        .dstAccessMask = VK_ACCESS_HOST_WRITE_BIT,
        .oldLayout = old,
        .newLayout = VK_IMAGE_LAYOUT_GENERAL,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = im->image,
        .subresourceRange = { im->aspect, 0, im->levels, 0, im->layers },
    };
    V.vkCmdPipelineBarrier(cur_cb,
        sampled ? VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT : VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT,
        VK_PIPELINE_STAGE_HOST_BIT, 0, 0, NULL, 0, NULL, 1, &b);
    mark();
    if (!submit_current()) return 0;
    int done = (cur_slot + slot_n - 1) % slot_n;
    if (slots[done].pending) {
        VkResult r = stats_wait_for_fences(device, 1, &slots[done].fence, VK_TRUE, 2000000000ull);
        if (r != VK_SUCCESS) {
            void_log("[vk] host image fence exceeded (%d)", (int)r);
            return 0;
        }
    }
    im->layout = VK_IMAGE_LAYOUT_GENERAL;
    return 1;
}

static void publish_host(vimg *im)
{
    if (!im || !im->host) return;
    if (im->layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL && !im->host_dirty) return;
    if (im->host_dirty && im->mem) {
        VkMappedMemoryRange range = { .sType = VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE,
            .memory = im->mem, .offset = 0, .size = VK_WHOLE_SIZE };
        V.vkFlushMappedMemoryRanges(device, 1, &range);
    }
    end_pass();
    if (!ensure_cb()) return;
    VkImageLayout old = im->layout;
    if (old != VK_IMAGE_LAYOUT_PREINITIALIZED && old != VK_IMAGE_LAYOUT_GENERAL)
        old = VK_IMAGE_LAYOUT_PREINITIALIZED;
    VkImageMemoryBarrier b = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = VK_ACCESS_HOST_WRITE_BIT,
        .dstAccessMask = VK_ACCESS_SHADER_READ_BIT,
        .oldLayout = old,
        .newLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = im->image,
        .subresourceRange = { im->aspect, 0, im->levels, 0, im->layers },
    };
    V.vkCmdPipelineBarrier(cur_cb, VK_PIPELINE_STAGE_HOST_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT,
        0, 0, NULL, 0, NULL, 1, &b);
    im->layout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
    im->host_dirty = 0;
    mark();
}

static int host_write_level(vimg *im, uint32_t face, uint32_t level, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    const void *texels, uint32_t pitch)
{
    ++vk_stats.uploads;
    if (!im->host || face >= im->layers || level >= im->levels || face >= 6 || level >= 16) return 0;
    if (!host_begin_write(im)) return 0;
    VkImageSubresource sub = {
        .aspectMask = im->aspect & ~VK_IMAGE_ASPECT_STENCIL_BIT,
        .mipLevel = level,
        .arrayLayer = face,
    };
    VkSubresourceLayout layout;
    V.vkGetImageSubresourceLayout(device, im->image, &sub, &layout);
    uint32_t bpp = texel_bytes(im->format);
    uint32_t src_pitch = pitch ? pitch : w * bpp;
    if (!bpp || !layout.rowPitch || !src_pitch) return 0;
    size_t row_bytes = (size_t)w * bpp;
    size_t x_off = (size_t)x * bpp;
    /* The last row is not padded out to rowPitch. Asking for that padding
     * rejects a mip that fits in the allocation. */
    if ((VkDeviceSize)x_off + row_bytes > layout.rowPitch) return 0;
    VkDeviceSize last = layout.offset + (VkDeviceSize)(y + h - 1) * layout.rowPitch + (VkDeviceSize)x_off + row_bytes;
    if (last > im->host_bytes) return 0;
    copy_linear_rows(im->host + layout.offset, (size_t)layout.rowPitch, x, y, (const uint8_t *)texels, src_pitch, w, h, bpp);
    im->host_dirty = 1;
    static int noted;
    if (noted < 6) {
        ++noted;
        void_log("[vk] host linear write %ux%u format %u off %u row %u tight %u level %u",
            w, h, (unsigned)im->format, (unsigned)layout.offset, (unsigned)layout.rowPitch, w * bpp, level);
    }
    return 1;
}

static void release_stage_images(slot_t *s)
{
    if (!s || !device) return;
    for (int i = 0; i < s->stage_n; ++i) {
        if (s->stage_view[i]) V.vkDestroyImageView(device, s->stage_view[i], NULL);
        if (s->stage_mem[i]) {
            if (s->stage_mapped[i]) V.vkUnmapMemory(device, s->stage_mem[i]);
            V.vkFreeMemory(device, s->stage_mem[i], NULL);
        }
        if (s->stage_img[i]) V.vkDestroyImage(device, s->stage_img[i], NULL);
        s->stage_img[i] = VK_NULL_HANDLE;
        s->stage_mem[i] = VK_NULL_HANDLE;
        s->stage_view[i] = VK_NULL_HANDLE;
        s->stage_mapped[i] = 0;
    }
    s->stage_n = 0;
    for (int i = 0; i < s->paint_cols; ++i) {
        if (s->paint_view[i]) V.vkDestroyImageView(device, s->paint_view[i], NULL);
        if (s->paint_mem[i]) V.vkFreeMemory(device, s->paint_mem[i], NULL);
        if (s->paint_img[i]) V.vkDestroyImage(device, s->paint_img[i], NULL);
        s->paint_img[i] = VK_NULL_HANDLE;
        s->paint_mem[i] = VK_NULL_HANDLE;
        s->paint_view[i] = VK_NULL_HANDLE;
    }
    s->paint_cols = 0;
}

static int hold_paint_image(VkImage image, VkDeviceMemory mem, VkImageView view)
{
    slot_t *s = &slots[cur_slot];
    if (s->paint_cols >= PAINT_HOLD) return 0;
    s->paint_img[s->paint_cols] = image;
    s->paint_mem[s->paint_cols] = mem;
    s->paint_view[s->paint_cols] = view;
    s->paint_cols++;
    return 1;
}

/* The copy is recorded on the current command buffer. The image has to stay
 * alive until that slot's fence, so a full list submits before the record. */
static int stage_room(void)
{
    if (slots[cur_slot].stage_n < STAGE_HOLD) return 1;
    return submit_current();
}

static int hold_stage_image(VkImage image, VkDeviceMemory mem, VkImageView view, int mapped)
{
    slot_t *s = &slots[cur_slot];
    if (s->stage_n >= STAGE_HOLD) return 0;
    s->stage_img[s->stage_n] = image;
    s->stage_mem[s->stage_n] = mem;
    s->stage_view[s->stage_n] = view;
    s->stage_mapped[s->stage_n] = mapped ? 1 : 0;
    s->stage_n++;
    return 1;
}

/* Buffer copies of a 1024 mip sample black. A linear image is the transfer
 * source only. The sampled image stays optimal. */
static int copy_via_image(vimg *im, uint32_t face, uint32_t level, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    const uint8_t *src, uint32_t src_pitch, uint32_t bpp)
{
    ++vk_stats.uploads;
    if (!im || !src || !w || !h || !bpp || !src_pitch || src_pitch < w * bpp) return 0;
    if (!stage_room() || !ensure_cb()) return 0;
    VkImageFormatProperties props;
    if (V.vkGetPhysicalDeviceImageFormatProperties(gpu, im->format, VK_IMAGE_TYPE_2D, VK_IMAGE_TILING_LINEAR,
            VK_IMAGE_USAGE_TRANSFER_SRC_BIT, 0, &props) != VK_SUCCESS)
        return 0;
    if (props.maxExtent.width < w || props.maxExtent.height < h || props.maxMipLevels < 1) return 0;
    VkImage src_img = make_image(w, h, 1, 1, im->format, 1, VK_IMAGE_USAGE_TRANSFER_SRC_BIT, 0,
        VK_IMAGE_TILING_LINEAR, VK_IMAGE_LAYOUT_PREINITIALIZED);
    if (!src_img) return 0;
    uint8_t *map = NULL;
    VkDeviceSize bytes = 0;
    VkDeviceMemory mem = bind_image_mapped(src_img, &map, &bytes);
    if (!mem || !map) {
        if (mem) V.vkFreeMemory(device, mem, NULL);
        V.vkDestroyImage(device, src_img, NULL);
        return 0;
    }
    VkImageSubresource sub = { .aspectMask = VK_IMAGE_ASPECT_COLOR_BIT, .mipLevel = 0, .arrayLayer = 0 };
    VkSubresourceLayout layout;
    V.vkGetImageSubresourceLayout(device, src_img, &sub, &layout);
    VkDeviceSize last = layout.offset + (h ? (VkDeviceSize)(h - 1) * layout.rowPitch : 0) + (VkDeviceSize)w * bpp;
    if (!layout.rowPitch || last > bytes) {
        V.vkUnmapMemory(device, mem);
        V.vkFreeMemory(device, mem, NULL);
        V.vkDestroyImage(device, src_img, NULL);
        return 0;
    }
    copy_linear_rows(map + layout.offset, (size_t)layout.rowPitch, 0, 0, src, src_pitch, w, h, bpp);
    VkMappedMemoryRange range = { .sType = VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE,
        .memory = mem, .offset = 0, .size = VK_WHOLE_SIZE };
    if (V.vkFlushMappedMemoryRanges(device, 1, &range) != VK_SUCCESS) {
        V.vkUnmapMemory(device, mem);
        V.vkFreeMemory(device, mem, NULL);
        V.vkDestroyImage(device, src_img, NULL);
        return 0;
    }
    VkImageMemoryBarrier b = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = VK_ACCESS_HOST_WRITE_BIT,
        .dstAccessMask = VK_ACCESS_TRANSFER_READ_BIT,
        .oldLayout = VK_IMAGE_LAYOUT_PREINITIALIZED,
        .newLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = src_img,
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 },
    };
    V.vkCmdPipelineBarrier(cur_cb, VK_PIPELINE_STAGE_HOST_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
        0, 0, NULL, 0, NULL, 1, &b);
    VkImageCopy region = {
        .srcSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .dstSubresource = { im->aspect & ~VK_IMAGE_ASPECT_STENCIL_BIT, level, face, 1 },
        .extent = { w, h, 1 },
    };
    region.dstOffset.x = (int32_t)x;
    region.dstOffset.y = (int32_t)y;
    region.dstOffset.z = 0;
    V.vkCmdCopyImage(cur_cb, src_img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, im->image,
        VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
    mark();
    if (!hold_stage_image(src_img, mem, VK_NULL_HANDLE, 1)) return 1;
    return 1;
}

typedef struct {
    VkImageView view;
    VkDescriptorSet set;
    uint32_t vx, vy, vw, vh;
} paint_col_t;

static void barrier_color_keep(vimg *im, uint32_t level, uint32_t layer)
{
    VkImageMemoryBarrier b = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,
        .dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,
        .oldLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
        .newLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = im->image,
        .subresourceRange = { im->aspect, level, 1, layer, 1 },
    };
    V.vkCmdPipelineBarrier(cur_cb, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
        VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, 0, 0, NULL, 0, NULL, 1, &b);
}

static int ensure_paint_sampler(void)
{
    if (paint_sampler) return 1;
    VkSamplerCreateInfo si = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
        .magFilter = VK_FILTER_NEAREST, .minFilter = VK_FILTER_NEAREST,
        .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE };
    return V.vkCreateSampler(device, &si, NULL, &paint_sampler) == VK_SUCCESS;
}

static VkPipeline paint_pipeline(VkRenderPass rp, uint32_t samples)
{
    if (!rp || !present_vs_mod || !present_ps_mod || !present_layout) return VK_NULL_HANDLE;
    VkPipelineShaderStageCreateInfo st[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = present_vs_mod, .pName = "main" },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = present_ps_mod, .pName = "main" },
    };
    VkPipelineVertexInputStateCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST };
    VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1 };
    VkPipelineRasterizationStateCreateInfo rsci = { .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = VK_CULL_MODE_NONE, .frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE,
        .lineWidth = 1 };
    VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = (VkSampleCountFlagBits)samples };
    VkPipelineColorBlendAttachmentState batt = { .colorWriteMask = 0xF };
    VkPipelineColorBlendStateCreateInfo bl = { .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &batt };
    VkDynamicState dyn_states[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dyn = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 2, .pDynamicStates = dyn_states };
    VkGraphicsPipelineCreateInfo pi = {
        .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = st, .pVertexInputState = &vi, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rsci, .pMultisampleState = &ms,
        .pColorBlendState = &bl, .pDynamicState = &dyn, .layout = present_layout, .renderPass = rp,
    };
    VkPipeline pipe = VK_NULL_HANDLE;
    ++vk_stats.pipes;
    if (V.vkCreateGraphicsPipelines(device, pipe_cache, 1, &pi, NULL, &pipe) != VK_SUCCESS || !pipe)
        return VK_NULL_HANDLE;
    return pipe;
}

static VkPipeline blit_pipeline(VkRenderPass rp, uint32_t samples)
{
    if (!rp || !blit_vs_mod || !present_ps_mod || !blit_layout) return VK_NULL_HANDLE;
    VkPipelineShaderStageCreateInfo st[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = blit_vs_mod, .pName = "main" },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = present_ps_mod, .pName = "main" },
    };
    VkPipelineVertexInputStateCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST };
    VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1 };
    VkPipelineRasterizationStateCreateInfo rsci = { .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = VK_CULL_MODE_NONE, .frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE,
        .lineWidth = 1 };
    VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = (VkSampleCountFlagBits)samples };
    VkPipelineColorBlendAttachmentState batt = { .colorWriteMask = 0xF };
    VkPipelineColorBlendStateCreateInfo bl = { .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &batt };
    VkDynamicState dyn_states[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dyn = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 2, .pDynamicStates = dyn_states };
    VkGraphicsPipelineCreateInfo pi = {
        .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = st, .pVertexInputState = &vi, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rsci, .pMultisampleState = &ms,
        .pColorBlendState = &bl, .pDynamicState = &dyn, .layout = blit_layout, .renderPass = rp,
    };
    VkPipeline pipe = VK_NULL_HANDLE;
    ++vk_stats.pipes;
    if (V.vkCreateGraphicsPipelines(device, pipe_cache, 1, &pi, NULL, &pipe) != VK_SUCCESS || !pipe)
        return VK_NULL_HANDLE;
    return pipe;
}

static VkPipeline paint_pipe_for(VkFormat format, VkRenderPass rp)
{
    for (int i = 0; i < paint_n; ++i)
        if (paint_formats[i] == format && paint_rps[i] == rp && paint_pipes[i]) return paint_pipes[i];
    if (paint_n >= 8) return VK_NULL_HANDLE;
    VkPipeline pipe = paint_pipeline(rp, 1);
    if (!pipe) return VK_NULL_HANDLE;
    paint_formats[paint_n] = format;
    paint_rps[paint_n] = rp;
    paint_pipes[paint_n++] = pipe;
    return pipe;
}

/* The scene pass waits only for color output, and its source access is empty.
 * A column copy finished in this same command buffer would not be visible to
 * the sample. This pass waits for that transfer and for the shader-read barrier. */
static VkRenderPass paint_render_pass_load(VkFormat format, uint32_t samples, int overwrite)
{
    VkAttachmentDescription att;
    memset(&att, 0, sizeof att);
    att.format = format;
    att.samples = (VkSampleCountFlagBits)samples;
    /* Later columns must load. DONT_CARE may write the whole subresource, so
     * each column pass dropped the texels outside its render area and the
     * ground sampled black. The draw covers this column. */
    att.loadOp = VK_ATTACHMENT_LOAD_OP_LOAD;
    if (overwrite) att.loadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    att.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    att.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    att.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
    att.initialLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    att.finalLayout = VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL;
    VkAttachmentReference color_ref = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
    VkSubpassDescription sub = {
        .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
        .colorAttachmentCount = 1, .pColorAttachments = &color_ref,
    };
    VkSubpassDependency dep[2];
    memset(dep, 0, sizeof dep);
    dep[0].srcSubpass = VK_SUBPASS_EXTERNAL;
    dep[0].dstSubpass = 0;
    dep[0].srcStageMask = VK_PIPELINE_STAGE_TRANSFER_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT |
        VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    dep[0].dstStageMask = VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    dep[0].srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT | VK_ACCESS_SHADER_READ_BIT |
        VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    dep[0].dstAccessMask = VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_READ_BIT |
        VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    /* The store has to be visible to the next pass and to the sample barrier.
     * An incoming dependency alone does not make this pass's writes available. */
    dep[1].srcSubpass = 0;
    dep[1].dstSubpass = VK_SUBPASS_EXTERNAL;
    dep[1].srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    dep[1].dstStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT |
        VK_PIPELINE_STAGE_TRANSFER_BIT;
    dep[1].srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    dep[1].dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT |
        VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_TRANSFER_READ_BIT;
    VkRenderPassCreateInfo ri = {
        .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &att,
        .subpassCount = 1, .pSubpasses = &sub, .dependencyCount = 2, .pDependencies = dep,
    };
    VkRenderPass rp = VK_NULL_HANDLE;
    if (V.vkCreateRenderPass(device, &ri, NULL, &rp) != VK_SUCCESS) return VK_NULL_HANDLE;
    static int once;
    if (!once++) void_log("[vk] paint pass waits for the upload");
    return rp;
}

static VkRenderPass paint_rp_for(VkFormat format)
{
    for (int i = 0; i < paint_n; ++i)
        if (paint_formats[i] == format && paint_rps[i]) return paint_rps[i];
    VkRenderPass rp = paint_render_pass_load(format, 1, 0);
    if (!rp || !paint_pipe_for(format, rp)) {
        if (rp) V.vkDestroyRenderPass(device, rp, NULL);
        return VK_NULL_HANDLE;
    }
    return rp;
}

/* The shared framebuffer clock drops an entry the open command buffer still
 * names once more than FB_N mips are uploaded. The paint target stays with the image. */
static VkFramebuffer paint_framebuffer(vimg *im, uint32_t face, uint32_t level, VkRenderPass rp,
    uint32_t mip_w, uint32_t mip_h)
{
    if (!im || !rp || !mip_w || !mip_h) return VK_NULL_HANDLE;
    if (face > 5) face = 0;
    if (level > 15) level = 0;
    if (im->face_fb[face][level]) return im->face_fb[face][level];
    VkImageView view = level_view(im, face, level);
    if (!view) return VK_NULL_HANDLE;
    VkFramebufferCreateInfo fi = {
        .sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO,
        .renderPass = rp, .attachmentCount = 1, .pAttachments = &view,
        .width = mip_w, .height = mip_h, .layers = 1,
    };
    VkFramebuffer fb = VK_NULL_HANDLE;
    if (V.vkCreateFramebuffer(device, &fi, NULL, &fb) != VK_SUCCESS) {
        static int logged;
        if (!logged++) void_log("[vk] vkCreateFramebuffer failed paint extent=%ux%u color_samples=%u depth_samples=0",
            mip_w, mip_h, im->samples);
        return VK_NULL_HANDLE;
    }
    im->face_fb[face][level] = fb;
    return fb;
}

static void paint_draw_batch(vimg *im, VkRenderPass rp, VkFramebuffer fb, VkPipeline pipe,
    uint32_t mip_w, uint32_t mip_h, uint32_t level, uint32_t face, const paint_col_t *batch, int n, int timing_kind)
{
    /* Render area is this column only. One pass that scissored 64 columns
     * kept a single strip; each store now covers just the texels it draws. */
    int rotpc[4] = { 0, 0, 0, 0 };
    for (int i = 0; i < n; ++i) {
        uint32_t area_x = batch[i].vx, area_y = batch[i].vy;
        uint32_t area_w = batch[i].vw, area_h = batch[i].vh;
        if (area_x >= mip_w || area_y >= mip_h) continue;
        if (area_x + area_w > mip_w) area_w = mip_w - area_x;
        if (area_y + area_h > mip_h) area_h = mip_h - area_y;
        if (!area_w || !area_h) continue;
        if (i) barrier_color_keep(im, level, face);
        VkRenderPassBeginInfo bi = {
            .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO,
            .renderPass = rp, .framebuffer = fb,
            .renderArea = { { area_x, area_y }, { area_w, area_h } },
        };
        scene_dynamic_valid = 0;
        gpu_pass_begin(cur_cb, timing_kind);
        V.vkCmdBeginRenderPass(cur_cb, &bi, VK_SUBPASS_CONTENTS_INLINE);
        ++vk_stats.paint;
        pass_open = 1;
        pass_color_key = im->key;
        scene_dynamic_valid = 0;
        V.vkCmdBindPipeline(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, pipe);
        V.vkCmdPushConstants(cur_cb, present_layout, VK_SHADER_STAGE_VERTEX_BIT, 0, 16, rotpc);
        VkViewport view = { (float)area_x, (float)area_y, (float)area_w, (float)area_h, 0.f, 1.f };
        VkRect2D scissor = { { (int32_t)area_x, (int32_t)area_y }, { area_w, area_h } };
        V.vkCmdSetViewport(cur_cb, 0, 1, &view);
        V.vkCmdSetScissor(cur_cb, 0, 1, &scissor);
        V.vkCmdBindDescriptorSets(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, present_layout, 0, 1, &batch[i].set, 0, NULL);
        stats_draw();
        V.vkCmdDraw(cur_cb, 3, 1, 0, 0);
        end_pass();
    }
    mark();
}

/* Column images are SAMPLED|TRANSFER_DST and no wider than paint_column_width,
 * so the copy that fills them is the path that already samples. */
static int paint_make_column(vimg *im, const uint8_t *src, uint32_t src_pitch, uint32_t bpp,
    uint32_t sx, uint32_t sy, uint32_t tw, uint32_t th, paint_col_t *out)
{
    if (!im || !src || !out || !tw || !th || !bpp || !paint_sampler) return 0;
    VkDeviceSize bytes = (VkDeviceSize)tw * th * bpp;
    if (slots[cur_slot].paint_cols >= PAINT_HOLD) return 0;
    if (slots[cur_slot].sets + 1 > sets_per_slot * 2) return 0;
    if (!bump_fits(2, bytes, 256)) return 0;
    if ((size_t)sx * bpp + (size_t)tw * bpp > src_pitch) return 0;
    VkImage image = make_image(tw, th, 1, 1, im->format, 1,
        VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT, 0,
        VK_IMAGE_TILING_OPTIMAL, VK_IMAGE_LAYOUT_UNDEFINED);
    if (!image) return 0;
    VkDeviceMemory mem = bind_image(image, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, NULL);
    if (!mem) {
        V.vkDestroyImage(device, image, NULL);
        return 0;
    }
    VkComponentMapping id = { VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY,
        VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY };
    VkImageView view = make_view(image, im->format, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1, id);
    if (!view) {
        V.vkDestroyImage(device, image, NULL);
        V.vkFreeMemory(device, mem, NULL);
        return 0;
    }
    VkDescriptorSet set = VK_NULL_HANDLE;
    VkDescriptorSetAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
        .descriptorPool = slots[cur_slot].dset, .descriptorSetCount = 1, .pSetLayouts = &present_set_layout };
    if (V.vkAllocateDescriptorSets(device, &ai, &set) != VK_SUCCESS || !set) {
        V.vkDestroyImageView(device, view, NULL);
        V.vkDestroyImage(device, image, NULL);
        V.vkFreeMemory(device, mem, NULL);
        return 0;
    }
    slots[cur_slot].sets++;
    stats_set();
    VkDescriptorImageInfo ii = { paint_sampler, view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
    VkWriteDescriptorSet wr = { .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, .dstSet = set, .dstBinding = 0,
        .descriptorCount = 1, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &ii };
    V.vkUpdateDescriptorSets(device, 1, &wr, 0, NULL);
    VkDeviceSize off = 0;
    uint8_t *dst = bump(2, bytes, 256, &off);
    if (!dst || !copy_tile_stage(dst, src, src_pitch, sx, sy, tw, th, bpp)) {
        V.vkDestroyImageView(device, view, NULL);
        V.vkDestroyImage(device, image, NULL);
        V.vkFreeMemory(device, mem, NULL);
        return 0;
    }
    flush_staging();
    VkImageLayout layout = VK_IMAGE_LAYOUT_UNDEFINED;
    barrier_image(image, &layout, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
    VkBufferImageCopy region = {
        .bufferOffset = off,
        .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .imageExtent = { tw, th, 1 },
    };
    V.vkCmdCopyBufferToImage(cur_cb, slots[cur_slot].stg, image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
    barrier_image(image, &layout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
    mark();
    if (!hold_paint_image(image, mem, view)) {
        /* The copy is already recorded. Destroying the image would be a use-after-free. */
        static int once;
        if (!once++) void_log("[vk] paint column leaked");
    }
    out->view = view;
    out->set = set;
    out->vx = out->vy = out->vw = out->vh = 0;
    return 1;
}

/* `rows` of `cols` columns, each at most span by th texels, fit in this slot. */
static int paint_rows_fit(uint32_t rows, uint32_t cols, uint32_t span, uint32_t th, uint32_t bpp)
{
    if (!rows || !cols || !span || !th || !bpp || !cb_open) return 0;
    uint32_t n = rows * cols;
    if (n > PAINT_HOLD) return 0;
    slot_t *s = &slots[cur_slot];
    if (s->paint_cols + n > PAINT_HOLD) return 0;
    if (s->sets + n > sets_per_slot * 2u) return 0;
    VkDeviceSize at = s->stg_at;
    VkDeviceSize bytes = (VkDeviceSize)span * th * bpp;
    for (uint32_t i = 0; i < n; ++i) {
        VkDeviceSize base = (at + 255u) & ~(VkDeviceSize)255u;
        if (bytes > stg_bytes || base + bytes > stg_bytes) return 0;
        at = base + bytes;
    }
    return 1;
}

/* Returns 0 only before the destination becomes a color attachment.
 * After that transition the mip is left in SHADER_READ, even if a column was skipped. */
static int draw_wide_upload(vimg *im, uint32_t face, uint32_t level, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    const uint8_t *src, uint32_t src_pitch, uint32_t bpp)
{
    if (!im || !src || !w || !h || !bpp || !src_pitch || face >= 6 || level >= 16 || face >= im->layers) return 0;
    if (!present_layout || !ensure_cb()) return 0;
    end_pass();
    uint32_t mip_w = im->w >> level; if (!mip_w) mip_w = 1;
    uint32_t mip_h = im->h >> level; if (!mip_h) mip_h = 1;
    if (x >= mip_w || y >= mip_h) return 0;
    if (x + w > mip_w) w = mip_w - x;
    if (y + h > mip_h) h = mip_h - y;
    if (!w || !h) return 0;
    VkRenderPass rp = paint_rp_for(im->format);
    VkPipeline pipe = rp ? paint_pipe_for(im->format, rp) : VK_NULL_HANDLE;
    VkFramebuffer fb = paint_framebuffer(im, face, level, rp, mip_w, mip_h);
    if (!rp || !pipe || !fb || !ensure_paint_sampler()) return 0;
    uint32_t span = paint_column_width();
    if (!span) span = 256u;
    VkDeviceSize span_bytes = (VkDeviceSize)span * bpp;
    /* A 256-wide strip as tall as a 1024 mip is itself past the edge that
     * samples. turnip-27 drew those strips and the ground stayed one color.
     * Every column stays inside paint_column_width on both axes. */
    uint32_t max_rows = span;
    if (span_bytes && (VkDeviceSize)max_rows * span_bytes > stg_bytes / 2) {
        max_rows = (uint32_t)((stg_bytes / 2) / span_bytes);
        if (!max_rows) max_rows = 1;
    }
    int committed = 0;
    int followed = 0;
    int hole = 0;
    int spins = 0;
    uint32_t y_off = 0;
    while (y_off < h && !hole) {
        uint32_t cols = (w + span - 1u) / span;
        uint32_t row_h = max_rows ? max_rows : 1u;
        uint32_t rows_left = (h - y_off + row_h - 1u) / row_h;
        uint32_t use_rows = paint_pass_rows(cols, rows_left);
        if (!cols || !use_rows) { hole = 1; break; }
        uint32_t th0 = h - y_off;
        if (th0 > row_h) th0 = row_h;
        /* A dirty staging bump must not split a 2048. Submit before a short paint pass. */
        if (!paint_rows_fit(use_rows, cols, span, th0, bpp) && cb_used && spins < 3) {
            if (!submit_current()) {
                if (!committed) return 0;
                hole = 1;
                break;
            }
            ++spins;
            if (committed) followed = 1;
            continue;
        }
        while (use_rows > 1 && !paint_rows_fit(use_rows, cols, span, th0, bpp))
            --use_rows;
        if (!paint_rows_fit(use_rows, cols, span, th0, bpp)) {
            if (!committed) return 0;
            hole = 1;
            break;
        }
        spins = 0;
        paint_col_t batch[PAINT_HOLD];
        int n = 0;
        uint32_t y_cursor = y_off;
        for (uint32_t r = 0; r < use_rows && y_cursor < h && !hole; ++r) {
            uint32_t th = h - y_cursor;
            if (th > max_rows) th = max_rows;
            for (uint32_t x_off = 0; x_off < w && !hole; ) {
                uint32_t tw = w - x_off;
                if (tw > span) tw = span;
                paint_col_t col;
                if (!paint_make_column(im, src, src_pitch, bpp, x_off, y_cursor, tw, th, &col)) {
                    hole = 1;
                    break;
                }
                col.vx = x + x_off;
                col.vy = y + y_cursor;
                col.vw = tw;
                col.vh = th;
                batch[n++] = col;
                x_off += tw;
            }
            if (!hole) y_cursor += th;
        }
        if (n) {
            if (!committed) {
                barrier_sub(im, level, face, upload_old_layout(im->sub_read[face][level]),
                    VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
                committed = 1;
            } else if (followed) {
                barrier_color_keep(im, level, face);
            }
            static uint32_t seen_n[8];
            static int nseen;
            int known = 0;
            for (int i = 0; i < nseen; ++i) if (seen_n[i] == (uint32_t)n) known = 1;
            if (!known && nseen < 8) {
                seen_n[nseen++] = (uint32_t)n;
                void_log("[vk] paint pass draws %u columns of %ux%u", (unsigned)n, w, h);
            }
            paint_draw_batch(im, rp, fb, pipe, mip_w, mip_h, level, face, batch, n, -1);
            followed = 1;
            if (!hole) y_off = y_cursor;
        } else if (!committed) {
            return 0;
        } else {
            hole = 1;
        }
    }
    if (!committed) return 0;
    end_pass();
    barrier_sub(im, level, face, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    im->sub_read[face][level] = 1;
    if (hole) {
        static int once;
        if (!once++) void_log("[vk] draw upload failed %ux%u", w, h);
    }
    return 1;
}

#include "cdr_vk_probe.inc"

/* The 512 mip's CPU grid has variance while the close ground stays black.
 * Copy a 16x16 box into this slot's staging and read it when slot_begin
 * waits the fence that already retires the copy. No extra queue wait. */
static int arm_mip_probe(vimg *im, uint32_t level, uint32_t face, uint32_t x, uint32_t y,
    uint32_t w, uint32_t h, const uint8_t *texels, uint32_t src_pitch, uint32_t bpp)
{
    if (!im || !im->paint || im->depth || !texels || bpp < 4 || x || y || face) return 0;
    if (w < 16 || h < 16 || src_pitch < w * bpp) return 0;
    if ((im->usage & VK_IMAGE_USAGE_TRANSFER_SRC_BIT) == 0) return 0;
    uint32_t lod = wide_base_lod(im->w, im->h);
    if (level != 0 && level != lod) return 0;
    static uint32_t seen_w[8], seen_h[8], seen_l[8];
    static int nseen;
    for (int i = 0; i < nseen; ++i)
        if (seen_w[i] == im->w && seen_h[i] == im->h && seen_l[i] == level) return 0;
    if (nseen >= 8) return 0;
    slot_t *s = &slots[cur_slot];
    if (s->probe_n >= 4) return 0;
    uint32_t box = 16;
    uint32_t ox = (w - box) / 2u;
    uint32_t oy = (h - box) / 2u;
    uint64_t sum = 0, sum2 = 0, asum = 0;
    uint32_t n = 0, nzc = 0, anzc = 0;
    for (uint32_t row = 0; row < box; ++row) {
        const uint8_t *line = texels + (size_t)(oy + row) * src_pitch + (size_t)ox * bpp;
        for (uint32_t col = 0; col < box; ++col) {
            uint32_t v = line[(size_t)col * bpp];
            uint32_t a = line[(size_t)col * bpp + 3u];
            sum += v;
            sum2 += (uint64_t)v * v;
            asum += a;
            ++n;
            if (v) ++nzc;
            if (a) ++anzc;
        }
    }
    if (!n) return 0;
    VkDeviceSize bytes = (VkDeviceSize)box * box * 4u;
    VkDeviceSize off = 0;
    if (!bump(2, bytes, 256, &off)) return 0;
    barrier_sub(im, level, face, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
    VkBufferImageCopy region = {
        .bufferOffset = off,
        .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, level, face, 1 },
        .imageOffset = { (int32_t)ox, (int32_t)oy, 0 },
        .imageExtent = { box, box, 1 },
    };
    V.vkCmdCopyImageToBuffer(cur_cb, im->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, s->stg, 1, &region);
    if (eager_read_enabled && (im->usage & VK_IMAGE_USAGE_SAMPLED_BIT))
        barrier_sub(im, level, face, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    mark();
    s->probe[s->probe_n].off = off;
    s->probe[s->probe_n].base_w = im->w;
    s->probe[s->probe_n].base_h = im->h;
    s->probe[s->probe_n].level = level;
    s->probe[s->probe_n].box = box;
    s->probe[s->probe_n].n = n;
    s->probe[s->probe_n].cpu_nz = nzc;
    s->probe[s->probe_n].cpu_mean = (uint32_t)(sum / n);
    s->probe[s->probe_n].cpu_var = (uint32_t)(sum2 / n - (uint64_t)s->probe[s->probe_n].cpu_mean * s->probe[s->probe_n].cpu_mean);
    s->probe[s->probe_n].cpu_a_nz = anzc;
    s->probe[s->probe_n].cpu_a_mean = (uint32_t)(asum / n);
    s->probe[s->probe_n].grid_var = 0;
    s->probe_n++;
    seen_w[nseen] = im->w;
    seen_h[nseen] = im->h;
    seen_l[nseen] = level;
    nseen++;
    return 1;
}

static void upload_image(vimg *im, uint32_t face, uint32_t level, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    const void *texels, uint32_t pitch, size_t bytes, int compressed)
{
    if (!im || !texels || !w || !h || level >= im->levels) return;
    if (im->host) {
        if (compressed) {
            static int once;
            if (!once++) void_log("[vk] host linear skips compressed");
            return;
        }
        host_write_level(im, face, level, x, y, w, h, texels, pitch);
        return;
    }
    if (!ensure_cb()) return;
    end_pass();
    const uint8_t *src = (const uint8_t *)texels;
    size_t left = bytes ? bytes : (size_t)pitch * h;
    uint32_t bpp = compressed ? 0 : texel_bytes(im->format);
    uint32_t tight = bpp ? w * bpp : 0;
    uint32_t src_pitch = pitch ? pitch : tight;
    /* Paint adds COLOR_ATTACHMENT, which makes upload_one_mip return 0.
     * The mip still has to move on its own or the chain barrier drops it. */
    int one = upload_one_mip(im->depth, im->usage) || im->paint;
    /* Smaller mips of a paint image are copied. A level wider than the copy
     * edge samples as black on Turnip, so the sampler starts past it. The wide
     * level is still copied: a view that omits it samples black too.
     * "[vk] wide mips stay unread" */
    int mip_wide = w > copy_tile_edge() || h > copy_tile_edge();
    if (0 && im->paint && mip_wide && !compressed && !im->linear && !im->depth && bpp && tight && src_pitch >= tight &&
        left >= (size_t)h * src_pitch) {
        static int once;
        if (!once++) void_log("[vk] wide uploads are drawn");
        if (draw_wide_upload(im, face, level, x, y, w, h, src, src_pitch, bpp)) {
            im->resolved = 0;
            return;
        }
        static int failed;
        if (!failed++) void_log("[vk] draw upload failed %ux%u", w, h);
    }
    if (one) {
        if (face >= 6 || level >= 16 || face >= im->layers) return;
        static int once;
        if (!once++) void_log("[vk] sampled upload is per mip");
        barrier_sub(im, level, face, upload_old_layout(im->sub_read[face][level]), VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    } else {
        barrier_img(im, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    }
    int row_at_a_time = im->linear && !compressed && bpp && tight && src_pitch >= tight &&
        left >= (size_t)h * src_pitch;
    uint32_t mis_pad = (!compressed && !im->linear && bpp && tight && src_pitch >= tight &&
        left >= (size_t)h * src_pitch) ? copy_misalign_bytes(tight, bpp) : 0;
    /* turnip-23: a 4-byte-unaligned copy of those rows erased the warehouses.
     * The aligned copy is what still shows them. */
    mis_pad = 0;
    /* turnip-24 kept the 512 tiles and the warehouse band stayed black.
     * A linear image is copied into the optimal mip instead of those tiles. */
    int imaged = 0;
    if (texture_workarounds && !mis_pad && !row_at_a_time && !compressed && !im->depth && bpp && tight && src_pitch >= tight &&
        left >= (size_t)h * src_pitch && (w > copy_tile_edge() || h > copy_tile_edge())) {
        static int once;
        if (!once++) void_log("[vk] wide uploads are image copies");
        imaged = copy_via_image(im, face, level, x, y, w, h, src, src_pitch, bpp);
        if (!imaged) {
            static int failed;
            if (!failed++) void_log("[vk] image copy failed %ux%u", w, h);
        }
    }
    int tiled = texture_workarounds && !imaged && !mis_pad && !row_at_a_time && !compressed && bpp && tight && src_pitch >= tight &&
        left >= (size_t)h * src_pitch && (w > copy_tile_edge() || h > copy_tile_edge());
    if (mis_pad) {
        static int once;
        if (!once++) void_log("[vk] wide copies start %u bytes off alignment", mis_pad);
        uint32_t done = 0;
        while (done < h) {
            uint32_t n = h - done;
            VkDeviceSize bytes = mis_pad + (VkDeviceSize)n * tight;
            if (bytes > stg_bytes / 2) {
                n = (uint32_t)((stg_bytes / 2 - mis_pad) / tight);
                if (!n) n = 1;
                bytes = mis_pad + (VkDeviceSize)n * tight;
            }
            VkDeviceSize off = 0;
            uint8_t *dst = bump_retry(2, bytes, 256, &off);
            if (!dst) return;
            if (!copy_misalign_pack(dst, src, src_pitch, tight, n, mis_pad)) return;
            flush_staging();
            VkBufferImageCopy region = {
                .bufferOffset = off + mis_pad,
                .imageSubresource = { im->aspect & ~VK_IMAGE_ASPECT_STENCIL_BIT, level, face, 1 },
                .imageOffset = { (int32_t)x, (int32_t)(y + done), 0 },
                .imageExtent = { w, n, 1 },
            };
            V.vkCmdCopyBufferToImage(cur_cb, slots[cur_slot].stg, im->image,
                VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
            src += (size_t)n * src_pitch;
            done += n;
            mark();
        }
    } else if (row_at_a_time) {
        static int once;
        if (!once++) void_log("[vk] linear rows copied one at a time");
        static int layouts;
        if (layouts < 6) {
            VkImageSubresource sub = {
                .aspectMask = im->aspect & ~VK_IMAGE_ASPECT_STENCIL_BIT,
                .mipLevel = level,
                .arrayLayer = face,
            };
            VkSubresourceLayout layout;
            V.vkGetImageSubresourceLayout(device, im->image, &sub, &layout);
            ++layouts;
            void_log("[vk] linear layout %ux%u level %u row %u tight %u off %u",
                w, h, level, (unsigned)layout.rowPitch, tight, (unsigned)layout.offset);
        }
        uint32_t row = 0;
        while (row < h) {
            uint32_t n = h - row;
            if (n > 32) n = 32;
            VkDeviceSize chunk = (VkDeviceSize)n * tight;
            VkDeviceSize off = 0;
            uint8_t *dst = bump_retry(2, chunk, 256, &off);
            if (!dst) return;
            VkBufferImageCopy regions[32];
            VkImageAspectFlags aspect = im->aspect & ~VK_IMAGE_ASPECT_STENCIL_BIT;
            for (uint32_t i = 0; i < n; ++i) {
                if (!linear_row_stage(dst + (size_t)i * tight, &regions[i], off + (VkDeviceSize)i * tight,
                        aspect, level, face, x, y + row + i, w, src + (size_t)i * src_pitch, bpp))
                    return;
            }
            flush_staging();
            V.vkCmdCopyBufferToImage(cur_cb, slots[cur_slot].stg, im->image,
                VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, n, regions);
            src += (size_t)n * src_pitch;
            left -= (size_t)n * src_pitch;
            row += n;
            mark();
        }
    } else if (tiled) {
        static int once;
        uint32_t edge = copy_tile_edge();
        if (!once++) void_log("[vk] wide uploads are %u tiles", edge);
        uint32_t cols = (w + edge - 1u) / edge;
        uint32_t rows = (h + edge - 1u) / edge;
        for (uint32_t ty = 0; ty < rows; ++ty) {
            for (uint32_t tx = 0; tx < cols; ++tx) {
                uint32_t lx, ly, tw, th;
                if (!copy_tile_box(w, h, edge, tx, ty, &lx, &ly, &tw, &th)) return;
                VkDeviceSize chunk = (VkDeviceSize)tw * th * bpp;
                VkDeviceSize off = 0;
                uint8_t *dst = bump_retry(2, chunk, 256, &off);
                if (!dst) return;
                if (!copy_tile_stage(dst, src, src_pitch, lx, ly, tw, th, bpp)) return;
                flush_staging();
                VkBufferImageCopy region = {
                    .bufferOffset = off,
                    .imageSubresource = { im->aspect & ~VK_IMAGE_ASPECT_STENCIL_BIT, level, face, 1 },
                    .imageOffset = { (int32_t)(x + lx), (int32_t)(y + ly), 0 },
                    .imageExtent = { tw, th, 1 },
                };
                V.vkCmdCopyBufferToImage(cur_cb, slots[cur_slot].stg, im->image,
                    VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
                mark();
            }
        }
    }
    uint32_t row = 0;
    while (!imaged && !mis_pad && !row_at_a_time && !tiled && row < h && left) {
        uint32_t rows = h - row;
        size_t chunk = (size_t)rows * (pitch ? pitch : left);
        if (chunk > left) chunk = left;
        if (compressed) {
            if (!compressed_copy_rows(im->format, stg_bytes / 2, &rows, left, &chunk)) return;
        } else if (chunk > stg_bytes / 2) {
            rows = (uint32_t)((stg_bytes / 2) / (pitch ? pitch : 1));
            if (!rows) rows = 1;
            chunk = (size_t)rows * (pitch ? pitch : chunk);
            if (chunk > left) chunk = left;
        }
        VkDeviceSize off = 0;
        uint8_t *dst = bump_retry(2, chunk, 256, &off);
        if (!dst) return;
        memcpy(dst, src, chunk);
        flush_staging();
        VkBufferImageCopy region = {
            .bufferOffset = off,
            .imageSubresource = { im->aspect & ~VK_IMAGE_ASPECT_STENCIL_BIT, level, face, 1 },
            .imageOffset = { (int32_t)x, (int32_t)(y + row), 0 },
            .imageExtent = { w, rows, 1 },
        };
        {
            uint32_t row_texels = row_length(im->format, w, pitch, compressed);
            if (row_texels) region.bufferRowLength = row_texels;
        }
        V.vkCmdCopyBufferToImage(cur_cb, slots[cur_slot].stg, im->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
        src += chunk;
        left -= chunk;
        row += rows;
        mark();
    }
    /* Same hand-off as the identity LUT: the copy is visible to the next sample.
     * Only this mip. Leaving im->layout untouched keeps prepare_sample from
     * skipping the levels that have not been copied yet. */
    int probed = 0;
    if (texture_workarounds && !compressed && bpp && texels)
        probed = arm_mip_probe(im, level, face, x, y, w, h, (const uint8_t *)texels, src_pitch, bpp);
    if (!im->depth && one)
        barrier_sub(im, level, face,
            probed ? (eager_read_enabled ? VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL : VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL) : VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
            VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    else if (!im->depth)
        barrier_img(im, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
    if (one) im->sub_read[face][level] = 1;
    if (one && im->lod_drop && level == 0 && !compressed && bpp >= 4 && texels)
        sample_mip_probe(im, level, face, w, h, (const uint8_t *)texels, src_pitch, bpp);
    im->resolved = 0;
    eager_read(im, 0);
}

int cdr_vk_surface_create(d3d_surface *s)
{
    ++up_epoch;
    SLOW_SCOPE;
    if (!ready || !s) return 0;
    if (s->container) return img_find(s->container) != NULL;
    int depth = 0;
    VkFormat format;
    VkComponentMapping swizzle;
    if (!luma_rgba_view(s->fmt, NULL, &format, &swizzle)) {
        format = storage_format(s->fmt, NULL, &depth);
        if (depth && format == VK_FORMAT_D24_UNORM_S8_UINT) {
            VkImageFormatProperties props;
            if (V.vkGetPhysicalDeviceImageFormatProperties(gpu, format, VK_IMAGE_TYPE_2D, VK_IMAGE_TILING_OPTIMAL,
                    VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT, 0, &props) != VK_SUCCESS)
                format = VK_FORMAT_D32_SFLOAT_S8_UINT;
        }
        swizzle = swizzle_of(s->fmt, format);
    }
    vimg *im = img_insert(s);
    if (!im) return 0;
    uint32_t samples = s->multisample ? s->multisample : 1;
    int sample_depth = depth && (s->usage & CDR_VK_DEPTH_SOURCE_USAGE);
    if (!img_alloc(im, s->width, s->height, 1, 1, format, samples, depth, 0, swizzle, 1, s->resolve_only, sample_depth)) {
        img_free(im);
        /* Sampling is optional; the ordinary attachment still supports the clear fallback. */
        im = sample_depth ? img_insert(s) : NULL;
        if (!im || !img_alloc(im, s->width, s->height, 1, 1, format, samples, depth, 0, swizzle, 1, s->resolve_only, 0)) {
            img_free(im);
            return 0;
        }
    }
    s->gl = 1;
    return 1;
}

/* Keep guest FSAA metadata for the scaled scene; only UI image storage changes. */
void cdr_vk_configure_ui(d3d_device *d, d3d_surface *scene, uint32_t percent)
{
    experiment_scene_key = scene;
    experiment_scene_seen = 0;
    if (!promo_1x || !d) return;
    d3d_surface *targets[2] = {d->backbuffer, d->auto_depth};
    for (unsigned i = 0; i < 2; ++i) {
        d3d_surface *s = targets[i];
        if (!s) continue;
        uint32_t original = s->multisample;
        uint32_t wanted = percent != 100 ? 1 : original ? original : 1;
        vimg *im = image_of_surface(s);
        if (im && im->samples == wanted) continue;
        end_pass();
        cdr_vk_surface_destroy(s);
        s->multisample = wanted == 1 ? 0 : wanted;
        int ok = cdr_vk_surface_create(s);
        s->multisample = original;
        if (!ok) void_fatal("Cannot allocate experimental UI target");
    }
}

void cdr_vk_surface_destroy(d3d_surface *s)
{
    ++up_epoch;
    SLOW_SCOPE;
    if (!s) return;
    if (ds_prediction.key == s) {
        ds_prediction.key = NULL;
        ds_prediction.stable = ds_prediction.pending = 0;
        ds_prediction.bad = 1;
    }
    if (!s->container) img_free(img_find(s));
    s->gl = 0;
}

int cdr_vk_texture_create(d3d_texture *t)
{
    ++up_epoch;
    SLOW_SCOPE;
    if (!ready || !t) return 0;
    int depth = 0;
    const d3d_native_format *native = t->native ? t->native : TEX_RT(t)->rt_native;
    VkFormat format;
    VkComponentMapping swizzle;
    if (!luma_rgba_view(t->fmt, native, &format, &swizzle)) {
        format = storage_format(t->fmt, native, &depth);
        swizzle = swizzle_of(t->fmt, format);
    }
    int cube = t->rtype == D3DRTYPE_CUBETEXTURE;
    int volume = t->rtype == D3DRTYPE_VOLUMETEXTURE;
    VkFormat bc = bc_format(t->fmt);
    if (!native && !volume && !(t->usage & (D3DUSAGE_RENDERTARGET | D3DUSAGE_DEPTHSTENCIL | D3DUSAGE_AUTOGENMIPMAP)) &&
        sampled_format(bc)) {
        format = bc;
        swizzle = swizzle_of(t->fmt, bc);
    }
    if (volume && !vol_logged) {
        vol_logged = 1;
        void_log("[vk] volume texture stored as its first slice");
    }
    vimg *im = img_insert(t);
    if (!im) return 0;
    uint32_t layers = cube ? 6u : 1u;
    /* Only a render target is a color attachment. Uploaded DXT stays sampled. */
    int attachment = !depth && (t->usage & D3DUSAGE_RENDERTARGET) != 0;
    if (!img_alloc(im, t->width, t->height, t->levels ? t->levels : 1, layers, format, 1, depth, cube,
            swizzle, attachment, 0, 0)) {
        img_free(im);
        return 0;
    }
    t->gl = 1;
    {
        static uint32_t seen_fmt[16];
        static int nseen;
        uint32_t id = t->fmt ? t->fmt->d3d : 0;
        int known = 0;
        for (int i = 0; i < nseen; ++i)
            if (seen_fmt[i] == id) known = 1;
        if (!known && nseen < 16) {
            seen_fmt[nseen++] = id;
            void_log("[vk] tex format d3d %u %ux%u levels %u kind %d pool %u",
                id, t->width, t->height, t->levels ? t->levels : 1u, luma_expand_kind(t->fmt), t->pool);
        }
    }
    return 1;
}

void cdr_vk_texture_destroy(d3d_texture *t)
{
    ++up_epoch;
    SLOW_SCOPE;
    if (!t) return;
    img_free(img_find(t));
    t->gl = 0;
}

int cdr_vk_texture_upload_bc(d3d_texture *t, uint32_t face, uint32_t level, uint32_t x, uint32_t y,
    uint32_t w, uint32_t h, const uint8_t *bytes, uint32_t pitch)
{
    ++up_epoch;
    SLOW_SCOPE;
    vimg *im = img_find(t);
    if (!im || im->format == VK_FORMAT_UNDEFINED || im->format != bc_format(t->fmt)) return 0;
    uint32_t tight = d3d_format_pitch(t->fmt, w), rows = d3d_format_rows(t->fmt, h);
    size_t size = (size_t)tight * rows;
    uint8_t *packed = NULL;
    if (pitch < tight) void_fatal("Invalid BC texture pitch");
    if (pitch != tight) {
        packed = (uint8_t *)malloc(size);
        if (!packed) void_fatal("BC texture staging allocation failed");
        for (uint32_t row = 0; row < rows; ++row)
            memcpy(packed + (size_t)row * tight, bytes + (size_t)row * pitch, tight);
    }
    upload_image(im, face, level, x, y, w, h, packed ? packed : bytes, 0, size, 1);
    free(packed);
    return 1;
}

/* L8 / A8 / A8L8 images are RGBA8. Expand before the lod fold so the box
 * filter sees four-byte texels, matching the image. */
static int take_luma_upload(const d3d_format *fmt, uint32_t w, uint32_t h,
    const void **texels, size_t *bytes, uint8_t **owned)
{
    int kind;
    uint32_t pitch;
    uint64_t need;
    uint8_t *dst;
    if (owned) *owned = NULL;
    kind = luma_expand_kind(fmt);
    if (!kind) return 1;
    if (!texels || !*texels || !bytes || !owned || !w || !h || !*bytes || *bytes < h) return 0;
    pitch = (uint32_t)(*bytes / h);
    need = (uint64_t)w * h * 4u;
    if (!need || need > 64ull * 1024ull * 1024ull) return 0;
    dst = (uint8_t *)malloc((size_t)need);
    if (!dst || !luma_expand(kind, dst, (uint32_t)need, (const uint8_t *)*texels, pitch, w, h)) {
        free(dst);
        return 0;
    }
    *owned = dst;
    *texels = dst;
    *bytes = (size_t)need;
    {
        static int logs;
        if (logs < 4) {
            ++logs;
            void_log("[vk] luma expand kind %d %ux%u", kind, w, h);
        }
    }
    return 1;
}

/* A4R4G4B4 arrives as rotated R4G4B4A4 shorts. The RGBA8 image needs bytes. */
static int take_4444_upload(uint32_t w, uint32_t h, const void **texels, size_t *bytes, uint8_t **owned)
{
    uint32_t pitch;
    uint64_t need;
    uint8_t *dst;
    if (owned) *owned = NULL;
    if (!texels || !*texels || !bytes || !owned || !w || !h || !*bytes || *bytes < h) return 0;
    pitch = (uint32_t)(*bytes / h);
    need = (uint64_t)w * h * 4u;
    if (!need || need > 64ull * 1024ull * 1024ull) return 0;
    dst = (uint8_t *)malloc((size_t)need);
    if (!dst || !packed4444_expand(dst, (uint32_t)need, (const uint8_t *)*texels, pitch, w, h)) {
        free(dst);
        return 0;
    }
    *owned = dst;
    *texels = dst;
    *bytes = (size_t)need;
    {
        static int logs;
        uint32_t i, ink = 0, bare = 0, asum = 0;
        int promoted;
        for (i = 0; i < w * h; ++i) {
            uint8_t *p = dst + (size_t)i * 4u;
            int color = p[0] | p[1] | p[2];
            if (!color) continue;
            ++ink;
            asum += p[3];
            if (!p[3]) ++bare;
        }
        promoted = texture_workarounds ? promote_4444_color_alpha(dst, w * h) : 0;
        if (logs < 4) {
            ++logs;
            void_log("[vk] 4444 expand %ux%u promoted %d ink %u bare %u meanA %u",
                w, h, promoted, ink, bare, ink ? asum / ink : 0u);
        }
    }
    return 1;
}

void cdr_vk_texture_upload(d3d_texture *t, uint32_t face, uint32_t level, uint32_t x, uint32_t y, uint32_t w, uint32_t h,
    const void *texels, size_t bytes, int compressed)
{
    ++up_epoch;
    SLOW_SCOPE;
    vimg *im = img_find(t);
    uint8_t *owned = NULL;
    const void *src = texels;
    size_t nbytes = bytes;
    if (t && im && !compressed && im->format == VK_FORMAT_R8G8B8A8_UNORM && t->fmt && t->fmt->d3d == 26) {
        if (!take_4444_upload(w, h, &src, &nbytes, &owned)) {
            static int fails;
            if (fails < 4) {
                ++fails;
                void_log("[vk] 4444 expand failed %ux%u", w, h);
            }
            free(owned);
            return;
        }
    }
    if (t && im && !compressed && im->format == VK_FORMAT_R8G8B8A8_UNORM && luma_expand_kind(t->fmt)) {
        if (!take_luma_upload(t->fmt, w, h, &src, &nbytes, &owned)) {
            static int fails;
            if (fails < 4) {
                ++fails;
                void_log("[vk] luma expand failed %ux%u", w, h);
            }
            free(owned);
            return;
        }
    }
    if (t && im && !compressed && level == 0 && src && w && h && w == t->width && h == t->height
        && t->fmt && t->fmt->conv == CONV_DXT5 && nbytes / h >= (size_t)w * 4u) {
        static int logs;
        if (logs < 6) {
            rgba_page_info page;
            uint32_t pitch = (uint32_t)(nbytes / h);
            if (rgba_page_sample((const uint8_t *)src, w, h, pitch, 0.f, 0.1875f, &page)) {
                ++logs;
                void_log("[vk] dxt page id %u %ux%u rgb %u a %u meanA %u at %u %u %u %u c %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u arow %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u",
                    im->serial, w, h, page.rgb_ink, page.a_ink, page.mean_a,
                    page.at[0], page.at[1], page.at[2], page.at[3],
                    page.row_c[0], page.row_c[1], page.row_c[2], page.row_c[3],
                    page.row_c[4], page.row_c[5], page.row_c[6], page.row_c[7],
                    page.row_c[8], page.row_c[9], page.row_c[10], page.row_c[11],
                    page.row_c[12], page.row_c[13], page.row_c[14], page.row_c[15],
                    page.row_a[0], page.row_a[1], page.row_a[2], page.row_a[3],
                    page.row_a[4], page.row_a[5], page.row_a[6], page.row_a[7],
                    page.row_a[8], page.row_a[9], page.row_a[10], page.row_a[11],
                    page.row_a[12], page.row_a[13], page.row_a[14], page.row_a[15]);
            }
        }
    }
    if (im && im->lod_drop && level < im->lod_drop) {
        /* The stored 256 is often empty, and a one-level UI image never has
         * a smaller mip. Fold only D3D level 0 into that base. A later real
         * 256 still overwrites it. An empty intermediate must not. */
        if (level == 0 && !compressed && texels && w && h) {
            uint32_t bpp = texel_bytes(im->format);
            uint32_t pitch = nbytes >= h ? (uint32_t)(nbytes / h) : 0;
            uint32_t shift = im->lod_drop;
            uint32_t factor = shift < 16u ? (1u << shift) : 0u;
            uint32_t bound_w = factor ? (w / factor) + 2u : 0u;
            uint32_t bound_h = factor ? (h / factor) + 2u : 0u;
            uint32_t dx = 0, dy = 0, dw = 0, dh = 0;
            uint8_t *buf = NULL;
            size_t cap = 0;
            int ok = 0;
            if (bound_w > im->w) bound_w = im->w;
            if (bound_h > im->h) bound_h = im->h;
            if (bpp && bound_w && bound_h)
                cap = (size_t)bound_w * bound_h * bpp;
            if (cap && cap <= 0xffffffffu)
                buf = (uint8_t *)malloc(cap);
            if (buf)
                ok = lod_drop_downsample(buf, (uint32_t)cap, &dx, &dy, &dw, &dh,
                    (const uint8_t *)src, x, y, w, h, pitch, bpp, shift, im->w, im->h);
            if (ok) {
                static int logs;
                if (logs < 6) {
                    ++logs;
                    void_log("[vk] lod_drop base downsampled %ux%u -> %u,%u %ux%u shift %u",
                        w, h, dx, dy, dw, dh, shift);
                }
                upload_image(im, face, 0, dx, dy, dw, dh, buf, dw * bpp, (size_t)dw * dh * bpp, 0);
                im->folded = 1;
            }
            free(buf);
            if (ok) {
                free(owned);
                return;
            }
        }
        {
            static int skips;
            if (skips < 6) {
                ++skips;
                void_log("[vk] paint drop %u skips %ux%u level %u", im->lod_drop, w, h, level);
            }
        }
        free(owned);
        return;
    }
    if (im && im->lod_drop)
        level -= im->lod_drop;
    if (im && im->folded && level == 0 && !compressed && src && h) {
        uint32_t bpp = texel_bytes(im->format);
        uint32_t pitch0 = (uint32_t)(nbytes / h);
        if (lod_drop_keep_fold(1, x, y, w, h, im->w, im->h, (const uint8_t *)src, pitch0, bpp)) {
            static int keeps;
            if (keeps < 6) {
                ++keeps;
                void_log("[vk] lod_drop keeps folded base, skips empty %ux%u", w, h);
            }
            free(owned);
            return;
        }
        if (!x && !y && w == im->w && h == im->h) im->folded = 0;
    }
    uint32_t pitch = 0;
    if (!compressed && h) pitch = (uint32_t)(nbytes / h);
    upload_image(im, face, level, x, y, w, h, src, pitch, nbytes, compressed);
    static int cpu_logs;
    if (cpu_logs < 12 && im && !compressed && w >= 256 && h >= 64 && src && nbytes) {
        uint32_t samples = 0, nz = 0, mean = 0, var = 0;
        cpu_tex_sample((const uint8_t *)src, w, h, pitch, texel_bytes(im->format), &samples, &nz, &mean, &var);
        ++cpu_logs;
        void_log("[vk] cpu tex %ux%u level %u samples %u nz %u mean %u var %u",
            w, h, level, samples, nz, mean, var);
    }
    static int seen, logged;
    if (!logged && im && !compressed && level == 0 && src && nbytes >= 64 &&
        im->format == VK_FORMAT_R8G8B8A8_UNORM) {
        const uint8_t *p = (const uint8_t *)src;
        size_t n = nbytes < 4096 ? nbytes : 4096;
        size_t nz = 0;
        for (size_t i = 0; i < n; ++i) nz += p[i] != 0;
        ++seen;
        if (nz || seen >= 24) {
            logged = 1;
            void_log("[vk] probe nonzero %u/%u %ux%u levels %u seen %d",
                (unsigned)nz, (unsigned)n, w, h, im->levels, seen);
        }
    }
    free(owned);
}

void cdr_vk_surface_upload(d3d_surface *s, uint32_t x, uint32_t y, uint32_t w, uint32_t h, const void *texels,
    uint32_t pitch, size_t bytes)
{
    ++up_epoch;
    SLOW_SCOPE;
    uint8_t *owned = NULL;
    const void *src = texels;
    size_t nbytes = bytes;
    uint32_t pitch_out = pitch;
    vimg *im;
    if (s && s->container) {
        cdr_vk_texture_upload(s->container, s->face, s->level, x, y, w, h, texels, bytes, 0);
        return;
    }
    im = image_of_surface(s);
    if (s && im && im->format == VK_FORMAT_R8G8B8A8_UNORM && s->fmt && s->fmt->d3d == 26) {
        if (!take_4444_upload(w, h, &src, &nbytes, &owned)) {
            free(owned);
            return;
        }
        if (h) pitch_out = (uint32_t)(nbytes / h);
    }
    if (s && im && im->format == VK_FORMAT_R8G8B8A8_UNORM && luma_expand_kind(s->fmt)) {
        if (!take_luma_upload(s->fmt, w, h, &src, &nbytes, &owned)) {
            free(owned);
            return;
        }
        if (h) pitch_out = (uint32_t)(nbytes / h);
    }
    upload_image(im, 0, 0, x, y, w, h, src, pitch_out, nbytes, 0);
    bb_written(s);
    free(owned);
}

/* One mip, not the whole image. The image tracker stays put until every level
 * is in the same layout: stage_of(GENERAL) is TOP_OF_PIPE, so a later sample
 * barrier would not wait for the blit and the texels read back as zero. */
static void mip_barrier(VkImage image, VkImageLayout old_layout, VkImageLayout new_layout,
    VkAccessFlags src_access, VkAccessFlags dst_access, VkPipelineStageFlags src_stage, VkPipelineStageFlags dst_stage,
    uint32_t base_mip, uint32_t mips, uint32_t base_layer, uint32_t layers)
{
    VkImageMemoryBarrier b = {
        .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
        .srcAccessMask = src_access, .dstAccessMask = dst_access,
        .oldLayout = old_layout, .newLayout = new_layout,
        .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED, .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
        .image = image,
        .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, base_mip, mips, base_layer, layers },
    };
    V.vkCmdPipelineBarrier(cur_cb, src_stage, dst_stage, 0, 0, NULL, 0, NULL, 1, &b);
}

void cdr_vk_generate_mips(d3d_texture *t)
{
    ++up_epoch;
    SLOW_SCOPE;
    vimg *im = img_find(t);
    if (!im || im->levels < 2 || im->depth || !ensure_cb()) return;
    if ((im->usage & VK_IMAGE_USAGE_TRANSFER_SRC_BIT) == 0) {
        static int once;
        if (!once++) void_log("[vk] mip blit skipped, sampled image has no transfer src");
        return;
    }
    if (im->format >= 131 && im->format <= 184) {
        static int once;
        if (!once++) void_log("[vk] mip blit skipped for a compressed image");
        return;
    }
    end_pass();
    static int gen_logs;
    if (gen_logs < 4) {
        ++gen_logs;
        void_log("[vk] generate_mips %ux%u levels %u", im->w, im->h, im->levels);
    }
    /* Uploads left every level in TRANSFER_DST. Promote one source mip at a time. */
    barrier_img(im, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    for (uint32_t face = 0; face < im->layers; ++face) {
        for (uint32_t level = 1; level < im->levels; ++level) {
            mip_barrier(im->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_TRANSFER_READ_BIT,
                VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
                level - 1, 1, face, 1);
            uint32_t sw = im->w >> (level - 1); if (!sw) sw = 1;
            uint32_t sh = im->h >> (level - 1); if (!sh) sh = 1;
            uint32_t dw = im->w >> level; if (!dw) dw = 1;
            uint32_t dh = im->h >> level; if (!dh) dh = 1;
            VkImageBlit blit = {
                .srcSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, level - 1, face, 1 },
                .dstSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, level, face, 1 },
            };
            blit.srcOffsets[1].x = (int32_t)sw; blit.srcOffsets[1].y = (int32_t)sh; blit.srcOffsets[1].z = 1;
            blit.dstOffsets[1].x = (int32_t)dw; blit.dstOffsets[1].y = (int32_t)dh; blit.dstOffsets[1].z = 1;
            V.vkCmdBlitImage(cur_cb, im->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, im->image,
                VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &blit, VK_FILTER_LINEAR);
            mark();
        }
    }
    if (im->levels > 1) {
        mip_barrier(im->image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
            VK_ACCESS_TRANSFER_READ_BIT, VK_ACCESS_SHADER_READ_BIT,
            VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_VERTEX_SHADER_BIT,
            0, im->levels - 1, 0, im->layers);
    }
    mip_barrier(im->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL,
        VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_SHADER_READ_BIT,
        VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_VERTEX_SHADER_BIT,
        im->levels - 1, 1, 0, im->layers);
    im->layout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
}

static int promotion_set(VkDescriptorSetLayout layout, VkDescriptorSet *set)
{
    for (int attempt = 0; attempt < 2; ++attempt) {
        if (!ensure_cb()) return 0;
        VkDescriptorSetAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
            .descriptorPool = slots[cur_slot].dset, .descriptorSetCount = 1, .pSetLayouts = &layout };
        VkResult result = V.vkAllocateDescriptorSets(device, &ai, set);
        if (result == VK_SUCCESS) { ++slots[cur_slot].sets; stats_set(); return 1; }
        if (attempt || (result != VK_ERROR_OUT_OF_POOL_MEMORY && result != VK_ERROR_FRAGMENTED_POOL)) return 0;
        if (!submit_current()) return 0;
    }
    return 0;
}

/* MS destinations need a draw; UV bounds and a 2D subresource view preserve StretchRect semantics. */
static int blit_multisample(d3d_surface *src, d3d_surface *dst, vimg *a, vimg *b, const uint32_t *sr, const uint32_t *dr, uint32_t filter)
{
    uint32_t level = src->level, face = src->face;
    if (level >= a->levels || level >= 32) return 0;
    uint32_t sw = a->w >> level, sh = a->h >> level;
    if (!sw) sw = 1; if (!sh) sh = 1;
    if (level >= a->levels || face >= a->layers || dst->level || dst->face >= b->layers ||
        a->depth || a == b || sr[2] <= sr[0] || sr[3] <= sr[1] || sr[2] > sw || sr[3] > sh ||
        dr[2] <= dr[0] || dr[3] <= dr[1] || dr[2] > b->w || dr[3] > b->h ||
        !(a->usage & VK_IMAGE_USAGE_SAMPLED_BIT)) {
        static int once;
        if (!once++) void_log("[vk] MS blit skipped, unsupported source or rect");
        return 0;
    }
    if (!blit_layout) {
        VkPushConstantRange pc = { VK_SHADER_STAGE_VERTEX_BIT, 0, 32 };
        VkPipelineLayoutCreateInfo li = { .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
            .setLayoutCount = 1, .pSetLayouts = &present_set_layout, .pushConstantRangeCount = 1, .pPushConstantRanges = &pc };
        if (V.vkCreatePipelineLayout(device, &li, NULL, &blit_layout) != VK_SUCCESS) return 0;
    }
    if (!blit_vs_mod) {
        VkShaderModuleCreateInfo mi = { .sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,
            .codeSize = sizeof cdr_blit_vs_spv, .pCode = cdr_blit_vs_spv };
        if (V.vkCreateShaderModule(device, &mi, NULL, &blit_vs_mod) != VK_SUCCESS) return 0;
    }
    int overwrite = full_target(dr, b->w, b->h);
    int i;
    for (i = 0; i < blit_ms_n; ++i)
        if (blit_ms[i].format == b->format && blit_ms[i].samples == b->samples && blit_ms[i].overwrite == overwrite) break;
    if (i == blit_ms_n) {
        if (blit_ms_n >= 8) return 0;
        VkRenderPass rp = paint_render_pass_load(b->format, b->samples, overwrite);
        VkPipeline pipe = rp ? blit_pipeline(rp, b->samples) : VK_NULL_HANDLE;
        if (!pipe) {
            if (rp) V.vkDestroyRenderPass(device, rp, NULL);
            return 0;
        }
        blit_ms[i].format = b->format;
        blit_ms[i].samples = b->samples;
        blit_ms[i].overwrite = overwrite;
        blit_ms[i].rp = rp;
        blit_ms[i].pipe = pipe;
        ++blit_ms_n;
    }
    if (!ensure_paint_sampler()) return 0;
    if (filter >= 2 && !paint_linear_sampler) {
        VkSamplerCreateInfo si = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
            .magFilter = VK_FILTER_LINEAR, .minFilter = VK_FILTER_LINEAR,
            .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
            .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
            .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE };
        if (V.vkCreateSampler(device, &si, NULL, &paint_linear_sampler) != VK_SUCCESS) return 0;
    }
    VkRenderPass rp = blit_ms[i].rp;
    VkFramebuffer fb = paint_framebuffer(b, dst->face, 0, rp, b->w, b->h);
    if (!fb) return 0;
    VkImageView view = sample_view_of(a);
    if (a->samples == 1 || a->msrtss) view = level_view(a, face, level);
    if (!view || view == dummy_view) return 0;
    VkDescriptorSet set = VK_NULL_HANDLE;
    if (!promotion_set(present_set_layout, &set)) return 0;
    VkDescriptorImageInfo ii = { filter >= 2 ? paint_linear_sampler : paint_sampler,
        view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
    VkWriteDescriptorSet wr = { .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, .dstSet = set, .dstBinding = 0,
        .descriptorCount = 1, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &ii };
    V.vkUpdateDescriptorSets(device, 1, &wr, 0, NULL);
    barrier_img(b, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
    VkRenderPassBeginInfo bi = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO,
        .renderPass = rp, .framebuffer = fb,
        .renderArea = {{dr[0], dr[1]}, {dr[2] - dr[0], dr[3] - dr[1]}} };
    gpu_pass_begin(cur_cb, GPU_PASS_MSR);
    V.vkCmdBeginRenderPass(cur_cb, &bi, VK_SUBPASS_CONTENTS_INLINE);
    ++vk_stats.paint; pass_open = 1; pass_color_key = b->key; scene_dynamic_valid = 0;
    V.vkCmdBindPipeline(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, blit_ms[i].pipe);
    float uv[8] = {0, 0, 0, 0, (float)sr[0] / sw, (float)sr[1] / sh,
        (float)(sr[2] - sr[0]) / sw, (float)(sr[3] - sr[1]) / sh};
    V.vkCmdPushConstants(cur_cb, blit_layout, VK_SHADER_STAGE_VERTEX_BIT, 0, sizeof uv, uv);
    VkViewport vp = {(float)dr[0], (float)dr[1], (float)(dr[2]-dr[0]), (float)(dr[3]-dr[1]), 0, 1};
    VkRect2D sc = {{dr[0], dr[1]}, {dr[2]-dr[0], dr[3]-dr[1]}};
    V.vkCmdSetViewport(cur_cb, 0, 1, &vp); V.vkCmdSetScissor(cur_cb, 0, 1, &sc);
    V.vkCmdBindDescriptorSets(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, blit_layout, 0, 1, &set, 0, NULL);
    stats_draw(); V.vkCmdDraw(cur_cb, 3, 1, 0, 0);
    end_pass(); mark();
    b->resolved = 0;
    static int once;
    if (!once++) void_log("[vk] blit into %ux MS target drawn", b->samples);
    return 1;
}

static int depth_promotion_result(int drawn, const char *reason)
{
    static unsigned logged;
    unsigned bit = drawn ? 1u : 2u;
    if (!(logged & bit)) {
        void_log("[vk] ui depth promotion: %s (%s)", drawn ? "draw" : "clear", reason);
        logged |= bit;
    }
    return drawn;
}

static VkRenderPass depth_copy_render_pass(VkFormat format, uint32_t samples, int overwrite)
{
    VkAttachmentDescription att;
    memset(&att, 0, sizeof att);
    att.format = format;
    att.samples = (VkSampleCountFlagBits)samples;
    att.loadOp = VK_ATTACHMENT_LOAD_OP_LOAD;
    if (overwrite) att.loadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    att.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    att.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_LOAD;
    att.stencilStoreOp = VK_ATTACHMENT_STORE_OP_STORE;
    att.initialLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
    att.finalLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
    VkAttachmentReference depth_ref = { 0, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL };
    VkSubpassDescription sub = {
        .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
        .pDepthStencilAttachment = &depth_ref,
    };
    VkSubpassDependency dep[2];
    memset(dep, 0, sizeof dep);
    dep[0].srcSubpass = VK_SUBPASS_EXTERNAL;
    dep[0].dstSubpass = 0;
    dep[0].srcStageMask = VK_PIPELINE_STAGE_TRANSFER_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT |
        VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    dep[0].dstStageMask = VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT |
        VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    dep[0].srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT | VK_ACCESS_SHADER_READ_BIT |
        VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    dep[0].dstAccessMask = VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT |
        VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    /* The store has to be visible to the next pass and to the sample barrier.
     * An incoming dependency alone does not make this pass's writes available. */
    dep[1].srcSubpass = 0;
    dep[1].dstSubpass = VK_SUBPASS_EXTERNAL;
    dep[1].srcStageMask = VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT;
    dep[1].dstStageMask = VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT | VK_PIPELINE_STAGE_LATE_FRAGMENT_TESTS_BIT |
        VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_TRANSFER_BIT;
    dep[1].srcAccessMask = VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    dep[1].dstAccessMask = VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT |
        VK_ACCESS_SHADER_READ_BIT | VK_ACCESS_TRANSFER_READ_BIT;
    VkRenderPassCreateInfo ri = {
        .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &att,
        .subpassCount = 1, .pSubpasses = &sub, .dependencyCount = 2, .pDependencies = dep,
    };
    VkRenderPass rp = VK_NULL_HANDLE;
    if (V.vkCreateRenderPass(device, &ri, NULL, &rp) != VK_SUCCESS) return VK_NULL_HANDLE;
    return rp;
}

static VkPipeline depth_copy_pipeline(VkRenderPass rp, uint32_t samples, int source_ms)
{
    if (!rp || !present_vs_mod || !depth_copy_ps[source_ms] || !depth_copy_layout) return VK_NULL_HANDLE;
    VkPipelineShaderStageCreateInfo st[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = present_vs_mod, .pName = "main" },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = depth_copy_ps[source_ms], .pName = "main" },
    };
    VkPipelineVertexInputStateCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST };
    VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1 };
    VkPipelineRasterizationStateCreateInfo rsci = { .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = VK_CULL_MODE_NONE, .frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE,
        .lineWidth = 1 };
    VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = (VkSampleCountFlagBits)samples };
    VkPipelineDepthStencilStateCreateInfo ds = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO,
        .depthTestEnable = VK_TRUE, .depthWriteEnable = VK_TRUE, .depthCompareOp = VK_COMPARE_OP_ALWAYS,
        .stencilTestEnable = VK_FALSE };
    VkPipelineColorBlendStateCreateInfo bl = { .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO };
    VkDynamicState dyn_states[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dyn = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 2, .pDynamicStates = dyn_states };
    VkGraphicsPipelineCreateInfo pi = {
        .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = st, .pVertexInputState = &vi, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rsci, .pMultisampleState = &ms,
        .pDepthStencilState = &ds, .pColorBlendState = &bl, .pDynamicState = &dyn, .layout = depth_copy_layout, .renderPass = rp,
    };
    VkPipeline pipe = VK_NULL_HANDLE;
    ++vk_stats.pipes;
    if (V.vkCreateGraphicsPipelines(device, pipe_cache, 1, &pi, NULL, &pipe) != VK_SUCCESS || !pipe)
        return VK_NULL_HANDLE;
    return pipe;
}

static int depth_copy_resources(int source_ms)
{
    if (!depth_copy_layout) {
        VkPushConstantRange pc[2] = { { VK_SHADER_STAGE_VERTEX_BIT, 0, 16 },
            { VK_SHADER_STAGE_FRAGMENT_BIT, 16, 32 } };
        VkPipelineLayoutCreateInfo li = { .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
            .setLayoutCount = 1, .pSetLayouts = &present_set_layout,
            .pushConstantRangeCount = 2, .pPushConstantRanges = pc };
        if (V.vkCreatePipelineLayout(device, &li, NULL, &depth_copy_layout) != VK_SUCCESS) return 0;
    }
    if (!depth_copy_ps[source_ms]) {
        const uint32_t *words = source_ms ? cdr_ui_depth_1_spv : cdr_ui_depth_0_spv;
        unsigned count = source_ms ? cdr_ui_depth_1_spv_len : cdr_ui_depth_0_spv_len;
        VkShaderModuleCreateInfo mi = { .sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,
            .codeSize = (size_t)count * 4, .pCode = words };
        if (V.vkCreateShaderModule(device, &mi, NULL, &depth_copy_ps[source_ms]) != VK_SUCCESS) return 0;
    }
    return ensure_paint_sampler();
}

static VkPipeline promotion_pipeline(VkRenderPass rp, uint32_t samples, int source_ms)
{
    if (!rp || !present_vs_mod || !promo_ps[source_ms] || !promo_layout) return VK_NULL_HANDLE;
    VkPipelineShaderStageCreateInfo st[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = present_vs_mod, .pName = "main" },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = promo_ps[source_ms], .pName = "main" },
    };
    VkPipelineVertexInputStateCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST };
    VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1 };
    VkPipelineRasterizationStateCreateInfo rsci = { .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = VK_CULL_MODE_NONE, .frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE,
        .lineWidth = 1 };
    VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = (VkSampleCountFlagBits)samples };
    VkPipelineDepthStencilStateCreateInfo ds = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO,
        .depthTestEnable = source_ms != 2, .depthWriteEnable = source_ms != 2, .depthCompareOp = VK_COMPARE_OP_ALWAYS,
        .stencilTestEnable = VK_FALSE };
    VkPipelineColorBlendAttachmentState blend = { .colorWriteMask = 15 };
    VkPipelineColorBlendStateCreateInfo bl = { .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &blend };
    VkDynamicState dyn_states[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dyn = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 2, .pDynamicStates = dyn_states };
    VkGraphicsPipelineCreateInfo pi = {
        .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = st, .pVertexInputState = &vi, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rsci, .pMultisampleState = &ms,
        .pDepthStencilState = &ds, .pColorBlendState = &bl, .pDynamicState = &dyn, .layout = promo_layout, .renderPass = rp,
    };
    VkPipeline pipe = VK_NULL_HANDLE;
    ++vk_stats.pipes;
    if (V.vkCreateGraphicsPipelines(device, pipe_cache, 1, &pi, NULL, &pipe) != VK_SUCCESS || !pipe)
        return VK_NULL_HANDLE;
    return pipe;
}

static int promotion_result(int fused, const char *reason)
{
    static unsigned logged;
    unsigned bit = fused ? 1u : 2u;
    if (!(logged & bit)) {
        void_log("[vk] promotion: %s (%s)", fused ? "fused" : "separate", reason);
        logged |= bit;
    }
    return fused;
}

static int promotion_resources(int source_ms)
{
    if (!promo_set_layout) {
        VkDescriptorSetLayoutBinding bindings[2] = {
            { .binding = 0, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,
              .descriptorCount = 1, .stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT },
            { .binding = 1, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER,
              .descriptorCount = 1, .stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT },
        };
        VkDescriptorSetLayoutCreateInfo si = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO,
            .bindingCount = 2, .pBindings = bindings };
        if (V.vkCreateDescriptorSetLayout(device, &si, NULL, &promo_set_layout) != VK_SUCCESS) return 0;
    }
    if (!promo_layout) {
        VkPushConstantRange pc[2] = { { VK_SHADER_STAGE_VERTEX_BIT, 0, 16 },
            { VK_SHADER_STAGE_FRAGMENT_BIT, 16, 32 } };
        VkPipelineLayoutCreateInfo li = { .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
            .setLayoutCount = 1, .pSetLayouts = &promo_set_layout,
            .pushConstantRangeCount = 2, .pPushConstantRanges = pc };
        if (V.vkCreatePipelineLayout(device, &li, NULL, &promo_layout) != VK_SUCCESS) return 0;
    }
    if (!promo_ps[source_ms]) {
        const uint32_t *words = source_ms ? cdr_ui_promotion_1_spv : cdr_ui_promotion_0_spv;
        unsigned count = source_ms ? cdr_ui_promotion_1_spv_len : cdr_ui_promotion_0_spv_len;
        if (source_ms == 2) { words = cdr_ui_promotion_2_spv; count = cdr_ui_promotion_2_spv_len; }
        VkShaderModuleCreateInfo mi = { .sType = VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO,
            .codeSize = (size_t)count * 4, .pCode = words };
        if (V.vkCreateShaderModule(device, &mi, NULL, &promo_ps[source_ms]) != VK_SUCCESS) return 0;
    }
    if (!ensure_paint_sampler()) return 0;
    if (!paint_linear_sampler) {
        VkSamplerCreateInfo si = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
            .magFilter = VK_FILTER_LINEAR, .minFilter = VK_FILTER_LINEAR,
            .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
            .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
            .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE };
        if (V.vkCreateSampler(device, &si, NULL, &paint_linear_sampler) != VK_SUCCESS) return 0;
    }
    return 1;
}

/* The full overwrite starts the ordinary UI pass and leaves its attachments in tile memory. */
int cdr_vk_promote_ui(d3d_surface *src, d3d_surface *src_depth, d3d_surface *dst,
    d3d_surface *dst_depth, const uint32_t *sr, const uint32_t *dr, int copy_depth)
{
    if (copy_depth && !promo_dclear) ds_depth_read(src_depth);
    ++up_epoch;
    SLOW_SCOPE;
    vimg *stencil_source = image_of_surface(src_depth);
    if (copy_depth && stencil_source && (stencil_source->aspect & VK_IMAGE_ASPECT_STENCIL_BIT) && stencil_source->stencil_used) {
        if (promo_dclear) {
            static int logged;
            ++dclear_fallback_count;
            if (!logged++) void_log("[vk] promo depth-clear fallback: scene stencil used; retain scene targets");
        }
        promotion_result(0, "scene-stencil; retain scene targets");
        return -1;
    }
    if (!fuse_promo) return promotion_result(0, "disabled");
    if (!copy_depth && !promo_dclear) return promotion_result(0, "depth-clear");
    vimg *a = image_of_surface(src), *z = image_of_surface(src_depth);
    vimg *b = image_of_surface(dst), *d = image_of_surface(dst_depth);
    if (!a || !z || !b || !d || a == b || z == d || a->depth || b->depth || !z->depth || !d->depth ||
        a->w != z->w || a->h != z->h || b->w != d->w || b->h != d->h || b->samples != d->samples ||
        !full_target(sr, a->w, a->h) || !full_target(dr, b->w, b->h))
        return promotion_result(0, "targets");
    if (!(a->usage & VK_IMAGE_USAGE_SAMPLED_BIT)) return promotion_result(0, "colour-not-sampled");
    end_pass();
    int resolved_depth = z->tile_resolve && z->resolved;
    if (!promo_dclear && !resolved_depth && !(z->usage & VK_IMAGE_USAGE_SAMPLED_BIT))
        return promotion_result(0, "depth-not-sampled");
    int source_ms = promo_dclear ? 2 : z->samples > 1 && !z->msrtss && !resolved_depth;
    if (!promotion_resources(source_ms)) return promotion_result(0, "resources");
    uint32_t mode = target_msrtss(b, d);
    VkRenderPass rp = render_pass_clearing(b->format, d->format, b->samples, mode, promo_dclear ? RP_CLEAR_DEPTH : 0);
    if (!rp) return promotion_result(0, "renderpass");
    int i;
    for (i = 0; i < promo_n; ++i)
        if (promo_pipes[i].rp == rp && promo_pipes[i].source_ms == source_ms) break;
    if (i == promo_n) {
        if (i == 8) return promotion_result(0, "cache-full");
        VkPipeline pipe = promotion_pipeline(rp, b->samples, source_ms);
        if (!pipe) return promotion_result(0, "pipeline");
        promo_pipes[i].rp = rp;
        promo_pipes[i].source_ms = source_ms;
        promo_pipes[i].pipe = pipe;
        ++promo_n;
    }
    VkImageView colour_view = sample_view_of(a);
    if (!colour_view || colour_view == dummy_view) return promotion_result(0, "colour-view");
    if (!promo_dclear && !resolved_depth && !z->depth_view)
        z->depth_view = make_view(z->image, z->format, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_DEPTH_BIT,
            0, 1, 0, 1, (VkComponentMapping){0});
    VkImageView depth_view = promo_dclear ? colour_view : resolved_depth ? z->resolve_view : z->depth_view;
    if (!depth_view || !ensure_cb()) return promotion_result(0, "depth-view-command");
    VkDescriptorSet set = VK_NULL_HANDLE;
    if (!promotion_set(promo_set_layout, &set)) return promotion_result(0, "descriptor");
    VkDescriptorImageInfo images[2] = {
        { paint_linear_sampler, colour_view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL },
        { paint_sampler, depth_view, VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL },
    };
    VkWriteDescriptorSet writes[2];
    for (int j = 0; j < 2; ++j)
        writes[j] = (VkWriteDescriptorSet){ .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET,
            .dstSet = set, .dstBinding = (uint32_t)j, .descriptorCount = 1,
            .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &images[j] };
    V.vkUpdateDescriptorSets(device, promo_dclear ? 1 : 2, writes, 0, NULL);
    if (!promo_dclear && resolved_depth)
        barrier_image(z->resolve, &z->rlayout, VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL, z->aspect, 0, 1, 0, 1);
    else if (!promo_dclear) barrier_img(z, VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
    begin_clear.w = b->w;
    begin_clear.h = b->h;
    begin_clear.clears = RP_OVERWRITE_COLOR | (promo_dclear ? RP_CLEAR_DEPTH : RP_OVERWRITE_DEPTH);
    if (promo_dclear) begin_clear.depth = (VkClearDepthStencilValue){1.0f, 0};
    end_pass();
    gpu_fused_pass = 1;
    int begun = begin_targets(dst, b, d);
    begin_clear.clears = begin_cleared = 0;
    if (!begun) { gpu_fused_pass = 0; return promotion_result(0, "framebuffer-pass"); }
    /* uid covers promotion plus UI until the outer render-pass end. */
    V.vkCmdBindPipeline(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, promo_pipes[i].pipe);
    int rot[4] = {0};
    float rects[8] = { 0, 0, (float)a->w, (float)a->h, 0, 0, (float)b->w, (float)b->h };
    V.vkCmdPushConstants(cur_cb, promo_layout, VK_SHADER_STAGE_VERTEX_BIT, 0, 16, rot);
    V.vkCmdPushConstants(cur_cb, promo_layout, VK_SHADER_STAGE_FRAGMENT_BIT, 16, 32, rects);
    VkViewport vp = { 0, 0, (float)b->w, (float)b->h, 0, 1 };
    VkRect2D sc = { {0, 0}, {b->w, b->h} };
    V.vkCmdSetViewport(cur_cb, 0, 1, &vp);
    V.vkCmdSetScissor(cur_cb, 0, 1, &sc);
    V.vkCmdBindDescriptorSets(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, promo_layout, 0, 1, &set, 0, NULL);
    stats_draw();
    V.vkCmdDraw(cur_cb, 3, 1, 0, 0);
    scene_dynamic_valid = 0;
    ui_depth_key = d->key;
    ui_depth_frame = vk_frame;
    mark();
    return promotion_result(1, resolved_depth ? "tile-resolved" : source_ms ? "sample-zero" : "single-sample");
}

int cdr_vk_promote_depth(d3d_surface *src, const uint32_t *sr, d3d_surface *dst, const uint32_t *dr, int copy)
{
    if (copy) ds_depth_read(src);
    ++up_epoch;
    SLOW_SCOPE;
    if (!copy) return depth_promotion_result(0, "requested");
    vimg *a = image_of_surface(src), *b = image_of_surface(dst);
    if (!a || !b || !a->depth || !b->depth || a == b)
        return depth_promotion_result(0, "missing-depth");
    if (!(a->usage & VK_IMAGE_USAGE_SAMPLED_BIT) && !(a->tile_resolve && a->resolved))
        return depth_promotion_result(0, "source-not-sampled");
    if (!sr || !dr || sr[2] <= sr[0] || sr[3] <= sr[1] || sr[2] > a->w || sr[3] > a->h ||
        dr[2] <= dr[0] || dr[3] <= dr[1] || dr[2] > b->w || dr[3] > b->h)
        return depth_promotion_result(0, "rect");
    int resolved_depth = a->tile_resolve && a->resolved;
    int source_ms = a->samples > 1 && !a->msrtss && !resolved_depth;
    uint32_t samples = b->msrtss ? 1 : b->samples;
    int overwrite = full_target(dr, b->w, b->h);
    if (!depth_copy_resources(source_ms)) return depth_promotion_result(0, "shader-layout-sampler");
    int i;
    for (i = 0; i < depth_copy_n; ++i)
        if (depth_copies[i].format == b->format && depth_copies[i].samples == samples &&
            depth_copies[i].source_ms == source_ms && depth_copies[i].overwrite == overwrite) break;
    if (i == depth_copy_n) {
        if (i >= 8) return depth_promotion_result(0, "cache-full");
        VkRenderPass rp = depth_copy_render_pass(b->format, samples, overwrite);
        VkPipeline pipe = rp ? depth_copy_pipeline(rp, samples, source_ms) : VK_NULL_HANDLE;
        if (!pipe) {
            if (rp) V.vkDestroyRenderPass(device, rp, NULL);
            return depth_promotion_result(0, "renderpass-pipeline");
        }
        depth_copies[i].format = b->format;
        depth_copies[i].samples = samples;
        depth_copies[i].source_ms = source_ms;
        depth_copies[i].overwrite = overwrite;
        depth_copies[i].rp = rp;
        depth_copies[i].pipe = pipe;
        ++depth_copy_n;
    }
    if (!resolved_depth && !a->depth_view)
        a->depth_view = make_view(a->image, a->format, VK_IMAGE_VIEW_TYPE_2D, VK_IMAGE_ASPECT_DEPTH_BIT,
            0, 1, 0, 1, (VkComponentMapping){0});
    VkImageView source_view = resolved_depth ? a->resolve_view : a->depth_view;
    if (!source_view) return depth_promotion_result(0, "depth-view");
    VkRenderPass rp = depth_copies[i].rp;
    VkFramebuffer fb = paint_framebuffer(b, 0, 0, rp, b->w, b->h);
    if (!fb) return depth_promotion_result(0, "framebuffer");
    if (!ensure_cb()) return depth_promotion_result(0, "command-buffer");
    end_pass();
    VkDescriptorSet set = VK_NULL_HANDLE;
    if (!promotion_set(present_set_layout, &set)) return depth_promotion_result(0, "descriptor");
    VkDescriptorImageInfo ii = { paint_sampler, source_view, VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL };
    VkWriteDescriptorSet wr = { .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, .dstSet = set, .dstBinding = 0,
        .descriptorCount = 1, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &ii };
    V.vkUpdateDescriptorSets(device, 1, &wr, 0, NULL);
    /* Without separate depth/stencil layouts both aspects transition together; the view samples depth only. */
    gpu_pass_begin(cur_cb, GPU_PASS_UID);
    if (resolved_depth)
        barrier_image(a->resolve, &a->rlayout, VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL, a->aspect, 0, 1, 0, 1);
    else barrier_img(a, VK_IMAGE_LAYOUT_DEPTH_STENCIL_READ_ONLY_OPTIMAL);
    barrier_img(b, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
    VkRenderPassBeginInfo bi = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO,
        .renderPass = rp, .framebuffer = fb,
        .renderArea = { { dr[0], dr[1] }, { dr[2] - dr[0], dr[3] - dr[1] } } };
    V.vkCmdBeginRenderPass(cur_cb, &bi, VK_SUBPASS_CONTENTS_INLINE);
    pass_open = 1;
    pass_depth_key = b->key;
    scene_dynamic_valid = 0;
    ++vk_stats.other;
    V.vkCmdBindPipeline(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, depth_copies[i].pipe);
    int rot[4] = {0};
    float rects[8] = { (float)sr[0], (float)sr[1], (float)(sr[2] - sr[0]), (float)(sr[3] - sr[1]),
        (float)dr[0], (float)dr[1], (float)(dr[2] - dr[0]), (float)(dr[3] - dr[1]) };
    V.vkCmdPushConstants(cur_cb, depth_copy_layout, VK_SHADER_STAGE_VERTEX_BIT, 0, 16, rot);
    V.vkCmdPushConstants(cur_cb, depth_copy_layout, VK_SHADER_STAGE_FRAGMENT_BIT, 16, 32, rects);
    VkViewport vp = { (float)dr[0], (float)dr[1], (float)(dr[2] - dr[0]), (float)(dr[3] - dr[1]), 0, 1 };
    VkRect2D sc = { { dr[0], dr[1] }, { dr[2] - dr[0], dr[3] - dr[1] } };
    V.vkCmdSetViewport(cur_cb, 0, 1, &vp);
    V.vkCmdSetScissor(cur_cb, 0, 1, &sc);
    V.vkCmdBindDescriptorSets(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, depth_copy_layout, 0, 1, &set, 0, NULL);
    stats_draw();
    V.vkCmdDraw(cur_cb, 3, 1, 0, 0);
    end_pass();
    if (!resolved_depth) barrier_img(a, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL);
    b->resolved = 0;
    ui_depth_key = b->key;
    ui_depth_frame = vk_frame;
    mark();
    return depth_promotion_result(1, resolved_depth ? "tile-resolved" : source_ms ? "sample-zero" : "single-sample");
}

int cdr_vk_blit_redirect_enabled(void)
{
    return blit_redirect;
}

void cdr_vk_note_blit_redirect(d3d_surface *src, d3d_surface *source,
    d3d_surface *dst, d3d_surface *target)
{
    if (src == source && dst == target) return;
    ++blit_redirect_count;
    if (blit_redirect_logs < 20) {
        ++blit_redirect_logs;
        void_log("[vk] blit redirect src %ux%u->%ux%u dst %ux%u->%ux%u",
            src->width, src->height, source->width, source->height,
            dst->width, dst->height, target->width, target->height);
    }
}

static void clip_blit_rect(const uint32_t *rect, uint32_t w, uint32_t h, uint32_t out[4])
{
    for (unsigned i = 0; i < 4; ++i) {
        int64_t v = (int32_t)rect[i];
        uint32_t limit = i & 1 ? h : w;
        out[i] = v < 0 ? 0 : v > limit ? limit : (uint32_t)v;
    }
}

int cdr_vk_blit(d3d_surface *src, const uint32_t *sr, d3d_surface *dst, const uint32_t *dr, uint32_t filter)
{
    ds_depth_read(src);
    ++up_epoch;
    SLOW_SCOPE;
    vimg *a = image_of_surface(src), *b = image_of_surface(dst);
    if (!a || !b || !sr || !dr || !ensure_cb()) return 0;
    uint32_t clipped_src[4], clipped_dst[4];
    /* Preserve the legacy path with the experiment off. */
    if (blit_copy) {
        clip_blit_rect(sr, a->w, a->h, clipped_src);
        clip_blit_rect(dr, b->w, b->h, clipped_dst);
        sr = clipped_src;
        dr = clipped_dst;
    }
    if ((a->usage & VK_IMAGE_USAGE_TRANSFER_SRC_BIT) == 0 || (b->usage & VK_IMAGE_USAGE_TRANSFER_DST_BIT) == 0) {
        static int once;
        if (!once++) void_log("[vk] blit skipped, image is sampled only");
        return 0;
    }
    end_pass();
    /* MSRTSS images have single-sample storage and keep the transfer path. */
    if (b->samples > 1 && !b->msrtss) {
        if (b->depth) {
            static int once;
            if (!once++) void_log("[vk] blit into MS depth target skipped");
            return 0;
        }
        int copied = blit_multisample(src, dst, a, b, sr, dr, filter);
        if (copied) bb_written(dst);
        if (copied) eager_read(b, dst->container != NULL);
        return copied;
    }
    if (a->samples > 1) ensure_resolved(a);
    gpu_pass_begin(cur_cb, GPU_PASS_MSR);
    VkImage src_img = a->samples > 1 && a->resolve ? a->resolve : a->image;
    VkImageLayout *src_layout = a->samples > 1 && a->resolve ? &a->rlayout : &a->layout;
    /* Uploaded mips have independent layouts; restore the base without changing the image tracker. */
    int source_subresource = src_img == a->image && !a->host &&
        (a->paint || upload_one_mip(a->depth, a->usage));
    VkImageLayout base_layout = a->layout == VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL ? a->layout :
        upload_old_layout(a->sub_read[0][0]);
    VkImageLayout *source_track = source_subresource ? &base_layout : src_layout;
    uint32_t source_mips = upload_level_count(source_subresource);
    uint32_t source_layers = source_subresource ? 1u : VK_REMAINING_ARRAY_LAYERS;
    barrier_image(src_img, source_track, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, a->aspect,
        0, source_mips, 0, source_layers);
    barrier_img(b, b->depth ? VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL : VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    VkImageBlit blit = {
        .srcSubresource = { a->depth ? VK_IMAGE_ASPECT_DEPTH_BIT : VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .dstSubresource = { b->depth ? VK_IMAGE_ASPECT_DEPTH_BIT : VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
    };
    blit.srcOffsets[0].x = (int32_t)sr[0]; blit.srcOffsets[0].y = (int32_t)sr[1];
    blit.srcOffsets[1].x = (int32_t)sr[2]; blit.srcOffsets[1].y = (int32_t)sr[3]; blit.srcOffsets[1].z = 1;
    blit.dstOffsets[0].x = (int32_t)dr[0]; blit.dstOffsets[0].y = (int32_t)dr[1];
    blit.dstOffsets[1].x = (int32_t)dr[2]; blit.dstOffsets[1].y = (int32_t)dr[3]; blit.dstOffsets[1].z = 1;
    /* The gamma StretchRect is a 1:1 full-frame copy into the scene texture.
     * That blit is in the command buffer whose fence never signals. The splash
     * present's vkCmdCopyImage of the same size does signal, so use a copy
     * when the rectangles match. A scaled blit stays a blit. */
    int tw = (int)sr[2] - (int)sr[0], th = (int)sr[3] - (int)sr[1];
    int dw = (int)dr[2] - (int)dr[0], dh = (int)dr[3] - (int)dr[1];
    int panvk_copy = kind_opened == 2 && !a->depth && !b->depth && a->image != b->image
        && tw > 0 && th > 0 && tw == dw && th == dh
        && !block_compressed(a->format) && !block_compressed(b->format);
    /* Check storage samples, including the 1x resolve selected above. Identical
     * formats are the conservative copy-compatible subset; positive equal
     * extents need neither scaling nor filtering, even for a LINEAR request. */
    uint32_t src_samples = a->samples > 1 && (a->resolve || a->msrtss) ? 1 : a->samples;
    uint32_t dst_samples = b->msrtss ? 1 : b->samples;
    int experiment_copy = blit_copy && !a->depth && !b->depth && src_img != b->image
        && tw > 0 && th > 0 && tw == dw && th == dh
        && a->format == b->format && src_samples == 1 && dst_samples == 1
        && !block_compressed(a->format) && !block_compressed(b->format);
    if (panvk_copy || experiment_copy) {
        static int once;
        if (panvk_copy && !once++) void_log("[vk] panvk 1:1 blit is a copy");
        VkImageCopy region = {
            .srcSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
            .dstSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
            .extent = { (uint32_t)tw, (uint32_t)th, 1 },
        };
        region.srcOffset.x = (int32_t)sr[0];
        region.srcOffset.y = (int32_t)sr[1];
        region.dstOffset.x = (int32_t)dr[0];
        region.dstOffset.y = (int32_t)dr[1];
        V.vkCmdCopyImage(cur_cb, src_img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, b->image,
            VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
        if (experiment_copy) ++blit_copy_count;
    } else {
        V.vkCmdBlitImage(cur_cb, src_img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, b->image, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
            1, &blit, filter >= 2 && !a->depth ? VK_FILTER_LINEAR : VK_FILTER_NEAREST);
    }
    gpu_pass_end(cur_cb);
    b->resolved = 0;
    bb_written(dst);
    if (source_subresource || (eager_read_enabled && (a->usage & VK_IMAGE_USAGE_SAMPLED_BIT)))
        barrier_image(src_img, source_track, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, a->aspect,
            0, source_mips, 0, source_layers);
    if (source_subresource) a->sub_read[0][0] = 1;
    eager_read(b, 0);
    mark();
    return 1;
}

static int readback(vimg *im, uint32_t x, uint32_t y, uint32_t w, uint32_t h, uint8_t *dst, uint32_t pitch)
{
    if (!im || im->depth || !w || !h) return 0;
    /* A full-frame copy on this PanVK build does not retire. Waiting it out
     * and then submitting the next frame resets the tablet. The caller already
     * treats failure as a black readback. */
    if (kind_opened == 2 && (uint64_t)w * h > 1024ull * 1024ull) {
        static int once;
        if (!once++) void_log("[vk] panvk skips %ux%u readback", w, h);
        return 0;
    }
    VkDeviceSize bytes = (VkDeviceSize)w * h * 4u;
    if (bytes > stg_bytes) {
        uint32_t rows = (uint32_t)(stg_bytes / ((VkDeviceSize)w * 4u));
        if (!rows) return 0;
        for (uint32_t row = 0; row < h; row += rows) {
            uint32_t count = h - row < rows ? h - row : rows;
            if (!readback(im, x, y + row, w, count, dst + (size_t)row * pitch, pitch)) return 0;
        }
        return 1;
    }
    if (!ensure_cb()) return 0;
    end_pass();
    if (im->samples > 1) ensure_resolved(im);
    VkImage image = im->samples > 1 && im->resolve ? im->resolve : im->image;
    VkImageLayout *layout = im->samples > 1 && im->resolve ? &im->rlayout : &im->layout;
    int subresource = !eager_read_enabled || im->paint || upload_one_mip(im->depth, im->usage);
    uint32_t mips = upload_level_count(subresource);
    uint32_t layers = subresource ? 1u : VK_REMAINING_ARRAY_LAYERS;
    barrier_image(image, layout, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, mips, 0, layers);
    VkDeviceSize off = 0;
    if (!bump_retry(2, bytes, 256, &off)) return 0;
    VkBufferImageCopy region = { .bufferOffset = off, .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .imageOffset = { (int32_t)x, (int32_t)y, 0 }, .imageExtent = { w, h, 1 } };
    V.vkCmdCopyImageToBuffer(cur_cb, image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, slots[cur_slot].stg, 1, &region);
    if (eager_read_enabled && (im->usage & VK_IMAGE_USAGE_SAMPLED_BIT))
        barrier_image(image, layout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, mips, 0, layers);
    mark();
    int slot = cur_slot;
    if (!submit_current()) return 0;
    /* submit_current switched slots; the copy's fence is the previous slot. */
    int src = slot;
    VkResult r = stats_wait_for_fences(device, 1, &slots[src].fence, VK_TRUE, 2000000000ull);
    if (r != VK_SUCCESS) {
        void_log("[vk] readback fence exceeded (%d)", (int)r);
        return 0;
    }
    uint8_t *map = slots[src].stg_map + off;
    int bgra = im->format == VK_FORMAT_B8G8R8A8_UNORM;
    for (uint32_t row = 0; row < h; ++row) {
        uint8_t *out = dst + row * pitch;
        const uint8_t *in = map + (size_t)row * w * 4u;
        if (!bgra) memcpy(out, in, w * 4u);
        else for (uint32_t col = 0; col < w; ++col) {
            out[col * 4] = in[col * 4 + 2];
            out[col * 4 + 1] = in[col * 4 + 1];
            out[col * 4 + 2] = in[col * 4];
            out[col * 4 + 3] = in[col * 4 + 3];
        }
    }
    return 1;
}

void cdr_vk_read_surface(d3d_surface *src, uint32_t dst_mem, uint32_t dst_pitch)
{
    ds_depth_read(src);
    ++up_epoch;
    SLOW_SCOPE;
    vimg *im = image_of_surface(src);
    if (!src || !im) return;
    uint8_t *tmp = (uint8_t *)malloc((size_t)src->width * src->height * 4u);
    if (!tmp) return;
    if (!readback(im, 0, 0, src->width, src->height, tmp, src->width * 4u)) {
        for (uint32_t y = 0; y < src->height; ++y) memset(GPTR(dst_mem + y * dst_pitch), 0, dst_pitch);
    } else {
        for (uint32_t y = 0; y < src->height; ++y) {
            float *px = (float *)malloc((size_t)src->width * 16u);
            if (!px) break;
            for (uint32_t x = 0; x < src->width; ++x) {
                px[x * 4] = tmp[((size_t)y * src->width + x) * 4] / 255.0f;
                px[x * 4 + 1] = tmp[((size_t)y * src->width + x) * 4 + 1] / 255.0f;
                px[x * 4 + 2] = tmp[((size_t)y * src->width + x) * 4 + 2] / 255.0f;
                px[x * 4 + 3] = tmp[((size_t)y * src->width + x) * 4 + 3] / 255.0f;
            }
            d3d_format_encode(src->format, px, src->width, (uint8_t *)GPTR(dst_mem + y * dst_pitch));
            free(px);
        }
    }
    free(tmp);
}

int cdr_vk_read_rgba(d3d_surface *src, const uint32_t *rect, float *out)
{
    ds_depth_read(src);
    ++up_epoch;
    SLOW_SCOPE;
    vimg *im = image_of_surface(src);
    if (!src || !im || !rect || !out) return 0;
    uint32_t w = rect[2] - rect[0], h = rect[3] - rect[1];
    uint8_t *tmp = (uint8_t *)malloc((size_t)w * h * 4u);
    if (!tmp) return 0;
    int ok = readback(im, rect[0], rect[1], w, h, tmp, w * 4u);
    if (ok) for (uint32_t i = 0; i < w * h; ++i) {
        out[i * 4] = tmp[i * 4] / 255.0f;
        out[i * 4 + 1] = tmp[i * 4 + 1] / 255.0f;
        out[i * 4 + 2] = tmp[i * 4 + 2] / 255.0f;
        out[i * 4 + 3] = tmp[i * 4 + 3] / 255.0f;
    }
    free(tmp);
    return ok;
}

void cdr_vk_fill(d3d_surface *dst, const uint32_t *rect, uint32_t color)
{
    ++up_epoch;
    SLOW_SCOPE;
    vimg *im = image_of_surface(dst);
    if (!ready || !im || im->depth) return;
    d3d_device *d = dst && dst->dev ? dst->dev : NULL;
    if (!d) return;
    uint32_t x = rect ? rect[0] : 0, y = rect ? rect[1] : 0, w = rect ? rect[2] - rect[0] : im->w, h = rect ? rect[3] - rect[1] : im->h;
    /* Fill is an offscreen clear. Point the pass at this surface by drawing through a temporary target pair. */
    vimg *saved_key_color = NULL;
    (void)saved_key_color;
    if (!ensure_cb()) return;
    end_pass();
    barrier_img(im, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL);
    VkImageView cv = level_view(im, dst->container ? dst->face : 0, dst->container ? dst->level : 0);
    VkRenderPass rp = render_pass(im->format, VK_FORMAT_UNDEFINED, im->samples, target_msrtss(im, NULL));
    VkFramebuffer fb = cv && rp ? framebuffer_for(rp, cv, VK_NULL_HANDLE, im->resolve_target, VK_NULL_HANDLE, im->w, im->h) : VK_NULL_HANDLE;
    if (!fb) return;
    VkRenderPassBeginInfo bi = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO, .renderPass = rp, .framebuffer = fb,
        .renderArea = {{0, 0}, {im->w, im->h}} };
    if (im->resolve_target) {
        barrier_image(im->resolve, &im->rlayout, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL,
            VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
        im->resolved = 1;
    }
    scene_dynamic_valid = 0;
    gpu_pass_begin(cur_cb, gpu_ui_phase ? GPU_PASS_UI : GPU_PASS_SCENE);
    V.vkCmdBeginRenderPass(cur_cb, &bi, VK_SUBPASS_CONTENTS_INLINE);
    ++vk_stats.other;
    pass_open = 1;
    pass_color_key = im->key;
    VkClearAttachment att = { .aspectMask = VK_IMAGE_ASPECT_COLOR_BIT, .colorAttachment = 0 };
    att.clearValue.color.float32[0] = ((color >> 16) & 255) / 255.0f;
    att.clearValue.color.float32[1] = ((color >> 8) & 255) / 255.0f;
    att.clearValue.color.float32[2] = (color & 255) / 255.0f;
    att.clearValue.color.float32[3] = (color >> 24) / 255.0f;
    VkClearRect cr = { { { (int32_t)x, (int32_t)y }, { w ? w : 1, h ? h : 1 } }, 0, 1 };
    V.vkCmdClearAttachments(cur_cb, 1, &att, 1, &cr);
    bb_written(dst);
    mark();
    (void)d;
}

static int ensure_surface(int mailbox_requested)
{
    uint32_t serial = 0;
    void *window = void_android_window_acquire(&serial, 0);
    if (!window) {
        d3d_rt_wait_begin();
        window = void_android_window_acquire(&serial, 1);
        d3d_rt_wait_end();
    }
    if (!window) { d3d_pace_arm(0); return 0; }
    if (surface && serial == win_serial && swapchain && mailbox_requested == swap_mailbox_requested) {
        void_android_window_release(window);
        return 1;
    }
    if (cb_open && cb_used) submit_current();
    else if (cb_open) { gpu_time_abandon(cur_cb); V.vkEndCommandBuffer(cur_cb); cb_open = 0; }
    if (swapchain) {
        VkResult idle = V.vkDeviceWaitIdle(device);
        lost_if(idle, "vkDeviceWaitIdle (swapchain recreation)");
        if (idle != VK_SUCCESS) void_fatal("Vulkan swapchain recreation failed (%d)", (int)idle);
    }
    destroy_swapchain();
    if (surface) { V.vkDestroySurfaceKHR(instance, surface, NULL); surface = VK_NULL_HANDLE; }
    VkAndroidSurfaceCreateInfoKHR sci = { .sType = VK_STRUCTURE_TYPE_ANDROID_SURFACE_CREATE_INFO_KHR,
        .window = (ANativeWindow *)window };
    VkResult r = V.vkCreateAndroidSurfaceKHR(instance, &sci, NULL, &surface);
    win_serial = serial;
    void_android_window_ack(serial);
    int ok = r == VK_SUCCESS && create_swapchain(window, mailbox_requested);
    void_android_window_release(window);
    if (!ok) {
        d3d_pace_arm(0);
        /* Refused before the first presented frame: the renderer did not start (renderer failure policy). A surface
           that went away meanwhile (Home during the start) is no failure; the next window tries again. */
        lost_if(r, "vkCreateAndroidSurfaceKHR");
        if (!cdr_renderer_has_presented() && r != VK_ERROR_SURFACE_LOST_KHR && r != VK_ERROR_NATIVE_WINDOW_IN_USE_KHR) {
            char reason[160];
            if (r != VK_SUCCESS) snprintf(reason, sizeof reason, "vkCreateAndroidSurfaceKHR: %d", (int)r);
            else snprintf(reason, sizeof reason, "%s", cdr_start_error_text()[0] ? cdr_start_error_text() : "the Vulkan swap chain could not be created");
            cdr_renderer_failed(0, reason);
        }
        return 0;
    }
    d3d_pace_arm(1);
    return present_pipeline();
}

static void stats_present_frame(void)
{
    struct timespec now;
    clock_gettime(CLOCK_MONOTONIC, &now);
    slow_present_frame((uint64_t)now.tv_sec * 1000000000ull + (uint64_t)now.tv_nsec);
    if (!vk_stats.started_valid) {
        vk_stats.started = now;
        vk_stats.started_valid = 1;
    }
    ++vk_stats.frames;
    double elapsed = (now.tv_sec - vk_stats.started.tv_sec) + (now.tv_nsec - vk_stats.started.tv_nsec) / 1000000000.0;
    if (elapsed < 5.0) return;
    double frames = (double)vk_stats.frames;
    unsigned ff_specialized = 0;
    for (unsigned i = 0; i < PIPE_N; ++i)
        if (pipes[i].live && pipes[i].ps == (const void *)ff_ps_mod && pipes[i].ff_spec[0] != UINT32_MAX)
            ++ff_specialized;
    char line[2048];
    int n = snprintf(line, sizeof line,
        "[vk] stats fps=%.2f frames=%llu blit_redir=%llu dclear_fb=%llu fb_mismatch=%llu bb_dc=%llu blit_copy=%llu ds_dc=%llu ds_mis=%llu z_after=%llu zw_after=%llu d_after=%llu p2dc=%llu p2clr=%llu s_after=%llu s_after2=%llu z_after2=%llu z2_rhw0=%llu z2_rhw_other=%llu z2_ff3d=%llu z2_vs=%llu z2_rhw_unknown=%llu z_rhw0=%llu z_rhw_other=%llu z_ff3d=%llu z_vs=%llu z_rhw_unknown=%llu passes scene=%.2f paint=%.2f other=%.2f "
        "load_c=%.2f load_d=%.2f clear_c=%.2f clear_d=%.2f px_load=%.3fMP "
        "scene_dc=%.2f disc_d=%.2f disc_c=%.2f mispred=%llu uploads=%.2f submits=%.2f waits=%.2f wait_ms=%.3f pipes=%llu sets=%.2f draws=%.2f max_gap_ms=%.3f acquire_us=%.3f gpu_avg_ms=%.3f gpu_max_ms=%.3f ff_spec_pipelines=%u "
        "pass_avg_ms=scene:%.3f,msr:%.3f,uid:%.3f,ui:%.3f,pres:%.3f "
        "pass_max_ms=scene:%.3f,msr:%.3f,uid:%.3f,ui:%.3f,pres:%.3f split_sample=%.2f split_sample_sites=L%u:%.2f,L%u:%.2f,L%u:%.2f,L%u:%.2f breaks=",
        vk_stats.frames / elapsed, (unsigned long long)vk_stats.frames, blit_redirect_count,
        dclear_fallback_count, fb_mismatch_count, bb_dc_count, blit_copy_count,
        ds_dc_count, ds_mis_count,
        (unsigned long long)vk_stats.z_after, (unsigned long long)vk_stats.zw_after,
        (unsigned long long)vk_stats.d_after, p2dc_count, p2clr_count,
        (unsigned long long)vk_stats.s_after, (unsigned long long)vk_stats.s_after2,
        (unsigned long long)vk_stats.z_after2,
        (unsigned long long)vk_stats.z2_rhw0, (unsigned long long)vk_stats.z2_rhw_other,
        (unsigned long long)vk_stats.z2_ff3d, (unsigned long long)vk_stats.z2_vs,
        (unsigned long long)vk_stats.z2_rhw_unknown,
        (unsigned long long)vk_stats.z_rhw0, (unsigned long long)vk_stats.z_rhw_other,
        (unsigned long long)vk_stats.z_ff3d, (unsigned long long)vk_stats.z_vs,
        (unsigned long long)vk_stats.z_rhw_unknown,
        vk_stats.scene / frames, vk_stats.paint / frames, vk_stats.other / frames,
        vk_stats.load_c / frames, vk_stats.load_d / frames, vk_stats.clear_c / frames,
        vk_stats.clear_d / frames, vk_stats.px_load / frames / 1000000.0,
        vk_stats.scene_dc / frames, vk_stats.disc_d / frames, vk_stats.disc_c / frames, (unsigned long long)vk_stats.mispred,
        vk_stats.uploads / frames, vk_stats.submits / frames, vk_stats.waits / frames,
        vk_stats.wait_ms / frames, (unsigned long long)vk_stats.pipes,
        vk_stats.sets / frames, vk_stats.draws / frames, slow_max_gap / 1e6,
        slow_acquires ? slow_acquire_ns / 1e3 / slow_acquires : 0.0,
        slow_gpu_count ? slow_gpu_sum_us / slow_gpu_count / 1e3 : -1.0,
        slow_gpu_count ? slow_gpu_max_us / 1e3 : -1.0, ff_specialized,
        slow_pass_frames ? slow_pass_sum_ms[0] / slow_pass_frames : -1.0,
        slow_pass_frames ? slow_pass_sum_ms[1] / slow_pass_frames : -1.0,
        slow_pass_frames ? slow_pass_sum_ms[2] / slow_pass_frames : -1.0,
        slow_pass_frames ? slow_pass_sum_ms[3] / slow_pass_frames : -1.0,
        slow_pass_frames ? slow_pass_sum_ms[4] / slow_pass_frames : -1.0,
        slow_pass_frames ? slow_pass_max_ms[0] : -1.0, slow_pass_frames ? slow_pass_max_ms[1] : -1.0,
        slow_pass_frames ? slow_pass_max_ms[2] : -1.0, slow_pass_frames ? slow_pass_max_ms[3] : -1.0,
        slow_pass_frames ? slow_pass_max_ms[4] : -1.0,
        (vk_stats.split_sample[0] + vk_stats.split_sample[1] + vk_stats.split_sample[2] + vk_stats.split_sample[3]) / frames,
        sample_split_site[0], vk_stats.split_sample[0] / frames,
        sample_split_site[1], vk_stats.split_sample[1] / frames,
        sample_split_site[2], vk_stats.split_sample[2] / frames,
        sample_split_site[3], vk_stats.split_sample[3] / frames);
    blit_redirect_count = 0;
    bb_dc_count = blit_copy_count = 0;
    ds_dc_count = ds_mis_count = 0;
    p2dc_count = 0;
    p2clr_count = 0;
    dclear_fallback_count = fb_mismatch_count = 0;
    if (n < 0) n = 0;
    if ((size_t)n >= sizeof line) n = sizeof line - 1;
    int used[32] = {0};
    for (unsigned rank = 0; rank < 6 && rank < vk_stats.break_n; ++rank) {
        int best = -1;
        for (unsigned i = 0; i < vk_stats.break_n; ++i)
            if (!used[i] && (best < 0 || vk_stats.breaks[i].count > vk_stats.breaks[best].count)) best = (int)i;
        if (best < 0) break;
        used[best] = 1;
        n += snprintf(line + n, sizeof line - (size_t)n, "L%d=%.2f%s",
            vk_stats.breaks[best].line, vk_stats.breaks[best].count / frames, rank == 5 ? "" : ",");
        if ((size_t)n >= sizeof line) { n = sizeof line - 1; break; }
    }
    void_log("%s", line);
    memset(&vk_stats, 0, sizeof vk_stats);
    slow_max_gap = slow_acquire_ns = slow_acquires = 0;
    slow_gpu_count = 0;
    slow_gpu_sum_us = slow_gpu_max_us = 0;
    memset(slow_pass_sum_ms, 0, sizeof slow_pass_sum_ms);
    memset(slow_pass_max_ms, 0, sizeof slow_pass_max_ms);
    slow_pass_frames = 0;
    vk_stats.started = now;
    vk_stats.started_valid = 1;
}

void cdr_vk_present(d3d_device *dev)
{
    ++up_epoch;
    SLOW_SCOPE;
    if (cover_armed) ++cover_frames;
    cover_draw_in_frame = 0;
    if (!ready || !dev) return;
    gpu_time_poll();
    prewarm_present();
    /* D3DPRESENT_INTERVAL_IMMEDIATE is the game's VSync-off setting. */
    if (!ensure_surface(adreno_735 && dev->pp[13] == 0x80000000u)) return;
    vimg *bb = image_of_surface(d3d_gl_ui_target(dev, dev->backbuffer));
    if (bb) {
        if (!ensure_cb()) return;
        /* A layout transition is illegal inside the open pass. End it first so
         * the UI draws already recorded in this buffer are stored. */
        end_pass();
        if (bb->samples > 1) ensure_resolved(bb);
        VkImage image = bb->samples > 1 && bb->resolve ? bb->resolve : bb->image;
        VkImageLayout *layout = bb->samples > 1 && bb->resolve ? &bb->rlayout : &bb->layout;
        barrier_image(image, layout, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1);
        mark();
    }
    end_pass();
    pred_n = seq_n < 64 ? seq_n : 64;
    memcpy(seq_pred, seq_cur, sizeof seq_pred);
    memset(seq_cur, 0, sizeof seq_cur);
    seq_n = 0;
    ++vk_frame;
    if (cb_used) {
        if (!submit_current()) return;
    }
    if (cb_open && !cb_used) {
        gpu_time_abandon(cur_cb);
        V.vkEndCommandBuffer(cur_cb);
        cb_open = 0;
    }
    VkResult wr = stats_wait_for_fences(device, 1, &present_fence[present_i], VK_TRUE, 2000000000ull);
    lost_if(wr, "vkWaitForFences (present)");
    if (wr != VK_SUCCESS) {
        void_log("[vk] fence exceeded (%d)", (int)wr);
        return;
    }
    uint32_t image_index = 0;
    VkSemaphore image_acquired = acquire_fence ? VK_NULL_HANDLE : acquire_sem[present_i];
    uint64_t acquire_start = slow_enabled ? slow_now() : 0;
    uint64_t acquire_before = slow_frame.acquire_ns;
    VkResult ar = V.vkAcquireNextImageKHR(device, swapchain, 1000000000ull, image_acquired, acquire_fence, &image_index);
    slow_driver_end(acquire_start, &slow_frame.acquire_ns);
    if (slow_enabled) {
        slow_acquire_ns += slow_frame.acquire_ns - acquire_before;
        ++slow_acquires;
    }
    lost_if(ar, "vkAcquireNextImageKHR");
    if (ar == VK_ERROR_OUT_OF_DATE_KHR) {
        win_serial = 0;
        return;
    }
    /* Mesa on Android returns a temporary sync payload for a reused image.
     * Consume it through a fence before recording writes to the image. */
    if (acquire_fence) {
        VkResult aw = stats_wait_for_fences(device, 1, &acquire_fence, VK_TRUE, 2000000000ull);
        lost_if(aw, "vkWaitForFences (acquire)");
        if (aw != VK_SUCCESS || V.vkResetFences(device, 1, &acquire_fence) != VK_SUCCESS)
            void_fatal("Vulkan swapchain image could not be acquired");
    }
    if (ar != VK_SUCCESS && ar != VK_SUBOPTIMAL_KHR) {
        void_log("[vk] acquire failed (%d)", (int)ar);
        return;
    }
    gpu_time_poll();
    V.vkResetFences(device, 1, &present_fence[present_i]);
    VkCommandBuffer pcb = present_cb[present_i];
    V.vkResetCommandBuffer(pcb, 0);
    VkCommandBufferBeginInfo bi = { .sType = VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO,
        .flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT };
    scene_dynamic_valid = 0;
    V.vkBeginCommandBuffer(pcb, &bi);
    if (!gpu_time_submitted) gpu_time_start_cb = VK_NULL_HANDLE;
    gpu_time_begin(pcb);
    /* PanVK swapchain framebuffers are not vk_framebuffer objects. Beginning a
     * pass on one faults inside the driver. Without a copy target, drop the
     * acquire instead of taking that fault. */
    int present_bad = image_index >= swap_count || image_index >= 8 || (kind_opened == 2 && !swap_copy);
    VkFramebuffer present_fb = present_bad ? VK_NULL_HANDLE : (swap_copy ? swap_draw_fb : swap_fb[image_index]);
    VkRenderPass present_begin_rp = present_bad ? VK_NULL_HANDLE : (swap_copy ? swap_draw_rp : present_rp);
    if (present_bad || !present_fb || !present_begin_rp) {
        if (image_index >= swap_count || image_index >= 8)
            void_log("[vk] acquire index %u of %u", image_index, swap_count);
        else
            void_log("[vk] present target missing copy %d", swap_copy);
        gpu_time_end(pcb);
        V.vkEndCommandBuffer(pcb);
        VkCommandBuffer saved_cb = cur_cb;
        int saved_open = cb_open;
        cur_cb = pcb;
        queue_submit(pcb, present_fence[present_i], image_acquired,
            VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, NULL, 0);
        gpu_time_commit(present_fence[present_i]);
        cur_cb = saved_cb;
        cb_open = saved_open;
        stats_wait_for_fences(device, 1, &present_fence[present_i], VK_TRUE, 2000000000ull);
        win_serial = 0;
        destroy_swapchain();
        return;
    }
    VkClearValue clear = {{{0, 0, 0, 1}}};
    VkRenderPassBeginInfo rp = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO, .renderPass = present_begin_rp,
        .framebuffer = present_fb, .renderArea = {{0, 0}, swap_extent}, .clearValueCount = 1, .pClearValues = &clear };
    scene_dynamic_valid = 0;
    gpu_pass_begin(pcb, GPU_PASS_PRES);
    V.vkCmdBeginRenderPass(pcb, &rp, VK_SUBPASS_CONTENTS_INLINE);
    ++vk_stats.other;
    if (present_pipe && bb && present_sets[present_i]) {
        V.vkResetDescriptorPool(device, present_sets[present_i], 0);
        VkDescriptorSetAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
            .descriptorPool = present_sets[present_i], .descriptorSetCount = 1, .pSetLayouts = &present_set_layout };
        VkDescriptorSet set = VK_NULL_HANDLE;
        if (V.vkAllocateDescriptorSets(device, &ai, &set) != VK_SUCCESS) set = VK_NULL_HANDLE;
        else stats_set();
        VkDescriptorImageInfo ii = { present_sampler, bb->samples > 1 && bb->resolve_view ? bb->resolve_view : bb->sample_view,
            VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
        VkWriteDescriptorSet wr = { .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET, .dstSet = set, .dstBinding = 0,
            .descriptorCount = 1, .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &ii };
        if (set) {
        V.vkUpdateDescriptorSets(device, 1, &wr, 0, NULL);
        scene_dynamic_valid = 0;
        V.vkCmdBindPipeline(pcb, VK_PIPELINE_BIND_POINT_GRAPHICS, present_pipe);
        V.vkCmdBindDescriptorSets(pcb, VK_PIPELINE_BIND_POINT_GRAPHICS, present_layout, 0, 1, &set, 0, NULL);
        int rot_push[4] = { rot, 0, 0, 0 };
        V.vkCmdPushConstants(pcb, present_layout, VK_SHADER_STAGE_VERTEX_BIT, 0, 16, rot_push);
        float bw = (float)(swap_pre_rotated ? bb->h : bb->w);
        float bh = (float)(swap_pre_rotated ? bb->w : bb->h);
        float sw = (float)swap_extent.width, sh = (float)swap_extent.height;
        float scale = bw > 0 && bh > 0 ? (sw / bw < sh / bh ? sw / bw : sh / bh) : 1;
        float dw = bw * scale, dh = bh * scale;
        float dx = (sw - dw) * 0.5f, dy = (sh - dh) * 0.5f;
        VkViewport viewport = { dx, dy, dw > 1 ? dw : 1, dh > 1 ? dh : 1, 0, 1 };
        VkRect2D scissor = { {0, 0}, swap_extent };
        V.vkCmdSetViewport(pcb, 0, 1, &viewport);
        V.vkCmdSetScissor(pcb, 0, 1, &scissor);
        stats_draw();
        V.vkCmdDraw(pcb, 3, 1, 0, 0);
        }
    }
    V.vkCmdEndRenderPass(pcb);
    if (swap_copy) {
        /* The draw pass already left swap_draw in TRANSFER_SRC and published
         * the color writes to transfer. Only the swapchain image still needs a
         * transition before the copy. */
        VkImageMemoryBarrier to_dst = {
            .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
            .srcAccessMask = swap_layout[image_index] == VK_IMAGE_LAYOUT_UNDEFINED ? 0 : VK_ACCESS_MEMORY_READ_BIT,
            .dstAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT,
            .oldLayout = swap_layout[image_index],
            .newLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
            .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
            .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
            .image = swap_img[image_index],
            .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 },
        };
        V.vkCmdPipelineBarrier(pcb, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
            0, 0, NULL, 0, NULL, 1, &to_dst);
        VkImageCopy region = {
            .srcSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
            .dstSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
            .extent = { swap_extent.width ? swap_extent.width : 1, swap_extent.height ? swap_extent.height : 1, 1 },
        };
        V.vkCmdCopyImage(pcb, swap_draw, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, swap_img[image_index],
            VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &region);
        VkImageMemoryBarrier to_present = {
            .sType = VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
            .srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT,
            .dstAccessMask = VK_ACCESS_MEMORY_READ_BIT,
            .oldLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
            .newLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR,
            .srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
            .dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED,
            .image = swap_img[image_index],
            .subresourceRange = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1 },
        };
        V.vkCmdPipelineBarrier(pcb, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT,
            0, 0, NULL, 0, NULL, 1, &to_present);
        swap_layout[image_index] = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR;
    }
    gpu_time_end(pcb);
    V.vkEndCommandBuffer(pcb);
    /* Acquiring this image guarantees that the previous presentation has consumed its semaphore. */
    VkSemaphore signals[2] = { present_sem[image_index], frame_done[frame_done_next] };
    /* Present records into its own buffer, so swap cur_cb around the shared submit helper. */
    VkCommandBuffer saved = cur_cb;
    int saved_open = cb_open;
    cur_cb = pcb;
    int submitted = queue_submit(pcb, present_fence[present_i], image_acquired,
        swap_copy ? (VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_TRANSFER_BIT)
                  : VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT, signals, 2);
    cur_cb = saved;
    cb_open = saved_open;
    if (!submitted) void_fatal("Cannot queue the Vulkan presentation");
    gpu_time_commit(present_fence[present_i]);
    frame_done_cur = frame_done_next;
    frame_done_has = 1;
    frame_done_next ^= 1;
    VkPresentInfoKHR pri = { .sType = VK_STRUCTURE_TYPE_PRESENT_INFO_KHR, .waitSemaphoreCount = 1,
        .pWaitSemaphores = &present_sem[image_index], .swapchainCount = 1, .pSwapchains = &swapchain, .pImageIndices = &image_index };
    uint64_t present_start = slow_enabled ? slow_now() : 0;
    VkResult pr = V.vkQueuePresentKHR(queue, &pri);
    if (pr == VK_SUCCESS || pr == VK_SUBOPTIMAL_KHR) ds_presented();
    if (pr == VK_SUCCESS || pr == VK_SUBOPTIMAL_KHR) ++bb_frame;
    slow_driver_end(present_start, &slow_frame.present_ns);
    if ((pr == VK_SUCCESS || pr == VK_SUBOPTIMAL_KHR) && bb) {
        extern void void_android_frame_presented(void);
        void_android_frame_presented();
    }
    lost_if(pr, "vkQueuePresentKHR");
    /* An identity prerotation can remain SUBOPTIMAL while Android composes
     * it in landscape. A new window serial or OUT_OF_DATE requires a rebuild. */
    if (pr == VK_ERROR_OUT_OF_DATE_KHR) win_serial = 0;
    else if (pr != VK_SUCCESS && pr != VK_SUBOPTIMAL_KHR) void_log("[vk] present failed (%d)", (int)pr);
    present_i ^= 1;
    gpu_time_poll();
    slow_end(&slow_scope);
    if (pr == VK_SUCCESS || pr == VK_SUBOPTIMAL_KHR) stats_present_frame();
    ++presents;
    if ((cache_created != atomic_load(&cache_saved) || pipe_keys_n != atomic_load(&pipe_keys_saved)) &&
        (uint32_t)(presents - cache_last_present) >= 300u)
        cache_save(0);
    /* Guest Present paces after the render thread returns. Pacing here sleeps
     * off the guest machine and would apply the cap a second time. */
}

void cdr_vk_query_event(d3d_query *q)
{
    ++up_epoch;
    SLOW_SCOPE;
    qside_t *slot = NULL;
    for (int i = 0; i < 64; ++i) if (qside[i].q == q || !qside[i].q) { slot = &qside[i]; break; }
    if (!slot) slot = &qside[0];
    slot->q = q;
    slot->live = 0;
    if (!ready || !cb_open || !cb_used) return;
    end_pass();
    gpu_submission_end(cur_cb);
    if (V.vkEndCommandBuffer(cur_cb) != VK_SUCCESS) return;
    int s = cur_slot;
    VkSemaphore signal = chain_sem[chain_next];
    if (!queue_submit(cur_cb, slots[s].fence, VK_NULL_HANDLE, 0, &signal, 1)) return;
    chain_cur = chain_next;
    chain_has = 1;
    chain_next ^= 1;
    slots[s].pending = 1;
    cb_open = 0;
    cb_used = 0;
    slot->fence = slots[s].fence;
    slot->epoch = slots[s].epoch;
    slot->slot = s;
    slot->live = 1;
    slot_begin((s + 1) % slot_n);
}

int cdr_vk_query_ready(d3d_query *q)
{
    ++up_epoch;
    SLOW_SCOPE;
    for (int i = 0; i < 64; ++i) {
        if (qside[i].q != q || !qside[i].live) continue;
        if (slots[qside[i].slot].epoch != qside[i].epoch) { qside[i].live = 0; return 1; }
        if (V.vkGetFenceStatus(device, qside[i].fence) == VK_SUCCESS) { qside[i].live = 0; return 1; }
        return 0;
    }
    return 1;
}

void cdr_vk_flush(void)
{
    ++up_epoch;
    SLOW_SCOPE;
    if (ready && cb_open && cb_used) submit_current();
}
