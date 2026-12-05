"""Run the Vulkan frame timer with a deterministic clock; no GPU or device."""
from pathlib import Path
import subprocess
import unittest

from tests.host_environment import CLANG, environment

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / "build/tests/vk-slowlog"

HARNESS = r'''
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <time.h>
static uint64_t fake_ns;
static unsigned clocks, logs;
static const char *option;
static char last_log[2048];
static int fake_clock(int id, struct timespec *t) {
    (void)id; ++clocks;
    t->tv_sec = (long)(fake_ns / 1000000000ull);
    t->tv_nsec = (long)(fake_ns % 1000000000ull);
    return 0;
}
#define CLOCK_MONOTONIC 1
#define clock_gettime fake_clock
#define getenv(x) option
static int gettid(void) { return 42; }
static int d3d_rt_render_tid(void) { return 42; }
static struct { uint64_t draws, sets; } vk_stats;
static unsigned sample_split_site[4];
static void void_log(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt);
    vsnprintf(last_log, sizeof last_log, fmt, ap);
    va_end(ap); ++logs;
}
/* ACTUAL */
static void early_return(void) { SLOW_SCOPE; fake_ns += 1000; }
int main(void) {
    slow_configure();
    assert(slow_enabled);
    fake_ns = 1000000000ull;
    slow_present_frame(fake_ns);
    assert(logs == 0);
    slow_scope_t outer = slow_begin();
    fake_ns += 1000000;
    slow_scope_t inner = slow_begin();
    uint64_t start = fake_ns;
    fake_ns += 5000000;
    slow_driver_end(start, &slow_frame.acquire_ns);
    slow_end(&inner);
    fake_ns += 2000000;
    slow_end(&outer);
    slow_end(&outer); /* Explicit present close followed by cleanup is harmless. */
    assert(!slow_depth && slow_frame.backend_ns == 3000000);
    early_return();
    assert(!slow_depth && slow_frame.backend_ns == 3001000);
    slow_record_kind = GPU_PASS_SCENE;
    stats_draw(); stats_set();
    slow_vertex(0, 100, 12, 0, 0, 0);
    slow_vertex(1, 200, 24, 0, 0, 0);
    slow_vertex(2, 300, 0, 1, 1, 1);
    slow_vertex(2, 400, 0, 0, 0, 0);
    assert(slow_frame.scene_draws == 1 && slow_frame.scene_up == 1 && slow_frame.scene_fan == 1);
    slow_gpu_us = 1234.5; slow_gpu_frame = 1;
    slow_gpu_scene_passes = 2;
    slow_gpu_pass_ms[0] = 12.5; slow_gpu_pass_ms[1] = 1.25; slow_gpu_pass_ms[2] = .5;
    slow_gpu_pass_ms[3] = 2; slow_gpu_pass_ms[4] = .25;
    slow_gpu_scene_draws = 430; slow_gpu_scene_up = 184; slow_gpu_scene_fan = 184;
    assert(gpu_tick_delta(250, 5, 8) == 11);
    assert(gpu_tick_delta(UINT64_MAX - 2, 3, 64) == 6);
    slow_frame.vb_bytes = 128; slow_frame.ubo_bytes = 256;
    fake_ns = 1040000000ull;
    slow_present_frame(fake_ns);
    assert(logs == 1 && slow_max_gap == 40000000);
    assert(strstr(last_log, "gap_ms=40.000 draws=1 sets=1 vb_bytes=128 ubo_bytes=256"));
    assert(strstr(last_log, "acquire_us=5000.000"));
    assert(strstr(last_log, "backend_us=3001.000 other_us=31999.000 thread=render tid=42"));
    assert(strstr(last_log, "submit_us=0.000 present_us=0.000"));
    assert(strstr(last_log, "frame=2 gpu_frame=1 gpu_us=1234.500"));
    assert(strstr(last_log, "raw_bytes=100 raw_draws=1 raw_up=0 raw_fan=0 raw_instanced=0"));
    assert(strstr(last_log, "gather_bytes=200 gather_draws=1 gather_up=0 gather_fan=0 gather_instanced=0"));
    assert(strstr(last_log, "packed_bytes=700 packed_draws=2 packed_up=1 packed_fan=1 packed_instanced=1 index_bytes=36"));
    assert(strstr(last_log, "passes=scene:2/12.500,msr:1.250,uid:0.500,ui:2.000,pres:0.250"));
    assert(strstr(last_log, "scene_draws=430 scene_up=184 scene_fan=184 pass_overflow=0"));
    assert(!slow_frame.scene_draws && !slow_frame.scene_up && !slow_frame.scene_fan);
    assert(!slow_frame.draws && !slow_frame.acquire_ns && !slow_frame.backend_ns && !slow_frame.vertex[2].draws);
    fake_ns += 30000000; slow_present_frame(fake_ns);
    assert(logs == 1); /* Strictly greater than 30 ms. */
    for (int i = 0; i < 250; ++i) { fake_ns += 31000000; slow_present_frame(fake_ns); }
    assert(logs == 200 && slow_lines == 200);
    slow_configured = 0; option = "0"; slow_configure();
    unsigned before = clocks;
    early_return();
    slow_driver_end(0, &slow_frame.submit_ns);
    fake_ns += 40000000; slow_present_frame(fake_ns);
    assert(!slow_enabled && clocks == before && logs == 200 && !slow_depth);
    puts("PASS Vulkan slowlog: exclusive nested timing, early returns, frame reset, threshold, 200-line cap, disabled clock gate");
    return 0;
}
'''


GPU_HARNESS = r'''
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
typedef uint64_t VkQueryPool, VkCommandBuffer, VkFence;
typedef int VkResult;
#define VK_NULL_HANDLE 0
#define VK_SUCCESS 0
#define VK_NOT_READY 1
static void void_log(const char *fmt, ...) { (void)fmt; }
#define VK_QUERY_RESULT_64_BIT 1
#define VK_QUERY_RESULT_WITH_AVAILABILITY_BIT 4
#define VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT 1
#define VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT 8192
static int device;
static uint64_t up_epoch;
static uint64_t slow_gpu_frame, slow_frame_id = 1, slow_gpu_count;
static double slow_gpu_us = -1, slow_gpu_sum_us, slow_gpu_max_us;
enum { GPU_PASS_SCENE, GPU_PASS_MSR, GPU_PASS_UID, GPU_PASS_UI, GPU_PASS_PRES, GPU_PASS_N };
static int slow_record_kind = -1;
static double slow_gpu_pass_ms[GPU_PASS_N] = {-1, -1, -1, -1, -1};
static double slow_pass_sum_ms[GPU_PASS_N], slow_pass_max_ms[GPU_PASS_N];
static uint64_t slow_pass_frames, slow_gpu_scene_draws, slow_gpu_scene_up, slow_gpu_scene_fan;
static unsigned slow_gpu_scene_passes, slow_gpu_pass_overflow;
static struct { uint64_t scene_draws, scene_up, scene_fan; } slow_frame;
static unsigned resets, tops, bottoms, reads, flags_seen;
static int complete[32], available;
static VkResult fence_status(int dev, VkFence fence) { (void)dev; return complete[fence] ? 0 : 1; }
static VkResult query_results(int dev, VkQueryPool pool, unsigned first, unsigned count,
    size_t size, void *data, size_t stride, unsigned flags) {
    (void)dev; (void)pool; (void)first;
    assert(count >= 2 && size == count * 16 && stride == 16);
    ++reads; flags_seen = flags;
    const uint64_t values[] = {250, 5, 250, 5, 0, 2, 2, 4, 4, 6, 6, 7, 8, 9, 10, 11, 100, 103};
    uint64_t *p = data;
    for (unsigned i = 0; i < count; ++i) {
        p[i * 2] = i < 18 ? values[i] : (250 + i) & 255;
        p[i * 2 + 1] = available;
    }
    return available ? 0 : 1;
}
static void reset_queries(VkCommandBuffer cb, VkQueryPool pool, unsigned first, unsigned count) {
    (void)cb; (void)pool; assert(!(first & 1) && count == 130); ++resets;
}
static void timestamp(VkCommandBuffer cb, unsigned stage, VkQueryPool pool, unsigned query) {
    (void)cb; (void)pool;
    if (stage == VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT) { assert(!(query & 1)); ++tops; }
    else { assert(stage == VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT); ++bottoms; }
}
static struct {
    VkResult (*vkGetFenceStatus)(int, VkFence);
    VkResult (*vkGetQueryPoolResults)(int, VkQueryPool, unsigned, unsigned, size_t, void *, size_t, unsigned);
    void (*vkCmdResetQueryPool)(VkCommandBuffer, VkQueryPool, unsigned, unsigned);
    void (*vkCmdWriteTimestamp)(VkCommandBuffer, unsigned, VkQueryPool, unsigned);
} V = {fence_status, query_results, reset_queries, timestamp};
/* TICKS */
/* ACTUAL */
int main(void) {
    gpu_time_begin(10); assert(!resets);
    gpu_time_pool = 1; gpu_time_bits = 8; gpu_time_period = 1000;
    cdr_vk_ui_phase(1); assert(gpu_ui_phase == 1 && !resets);
    cdr_vk_ui_phase(0); assert(gpu_ui_phase == 0 && !resets);
    gpu_time_begin(10); gpu_time_begin(10);
    assert(resets == 1 && tops == 2);
    gpu_pass_begin(10, GPU_PASS_SCENE); gpu_pass_begin(10, GPU_PASS_SCENE); gpu_pass_end(10);
    gpu_pass_begin(10, GPU_PASS_SCENE); gpu_pass_end(10);
    for (int k = GPU_PASS_MSR; k < GPU_PASS_N; ++k) { gpu_pass_begin(10, k); gpu_pass_end(10); }
    assert(gpu_times[0].intervals == 7 && gpu_times[0].scene_passes == 2);
    slow_frame.scene_draws = 430; slow_frame.scene_up = 184; slow_frame.scene_fan = 184;
    gpu_submission_end(10);
    gpu_time_submitted = 1;
    gpu_time_begin(11); assert(resets == 1);
    gpu_time_abandon(11); assert(gpu_times[0].intervals == 7);
    gpu_time_begin(12);
    gpu_time_end(12); gpu_time_commit(7);
    assert(bottoms == 15 && gpu_times[0].pending && gpu_time_active == -1);
    gpu_time_poll(); assert(!reads && slow_gpu_us == -1);
    complete[7] = 1;
    gpu_time_poll(); assert(reads == 1 && gpu_times[0].pending);
    available = 1; gpu_time_poll();
    assert(reads == 2 && !gpu_times[0].pending && slow_gpu_frame == 1 && slow_gpu_us == 14);
    assert(slow_gpu_count == 1 && slow_gpu_sum_us == 14 && slow_gpu_max_us == 14);
    assert(slow_gpu_scene_passes == 2 && slow_gpu_scene_draws == 430 && slow_gpu_scene_up == 184 && slow_gpu_scene_fan == 184);
    assert(slow_gpu_pass_ms[GPU_PASS_SCENE] == .004 && slow_gpu_pass_ms[GPU_PASS_MSR] == .002);
    assert(slow_gpu_pass_ms[GPU_PASS_UID] == .001 && slow_gpu_pass_ms[GPU_PASS_UI] == .001);
    assert(slow_gpu_pass_ms[GPU_PASS_PRES] == .001 && slow_pass_frames == 1);
    assert(slow_pass_sum_ms[GPU_PASS_SCENE] == .004 && slow_pass_max_ms[GPU_PASS_SCENE] == .004);
    assert(flags_seen == (VK_QUERY_RESULT_64_BIT | VK_QUERY_RESULT_WITH_AVAILABILITY_BIT));
    slow_frame_id = 2;
    gpu_time_begin(20); assert(resets == 2);
    /* An abandoned, unsubmitted command buffer must restart the pair. */
    gpu_time_begin(21); assert(resets == 3 && tops == 8);
    gpu_time_end(21); gpu_time_commit(8);
    for (int i = 0; i < GPU_TIME_N; ++i) gpu_times[i].pending = 1;
    gpu_time_begin(30); assert(gpu_time_active == -1 && gpu_time_skip && resets == 3);
    gpu_times[3].pending = 0;
    gpu_time_begin(30); assert(resets == 3); /* Do not time a partial frame. */
    gpu_time_commit(9); gpu_time_begin(31);
    assert(gpu_time_active == 3 && resets == 4);
    for (int i = 0; i < GPU_TIME_N; ++i) gpu_times[i].pending = 0;
    for (unsigned i = 0; i < GPU_PASS_INTERVALS + 1; ++i) {
        gpu_pass_begin(31, GPU_PASS_SCENE); gpu_pass_end(31);
    }
    assert(gpu_times[3].intervals == GPU_PASS_INTERVALS && gpu_times[3].overflow == 2);
    slow_frame_id = 3; gpu_time_end(31); gpu_time_commit(9); complete[9] = 1; gpu_time_poll();
    assert(slow_gpu_frame == 3 && slow_gpu_pass_overflow == 2 && slow_gpu_scene_passes == 65);
    assert(slow_pass_frames == 1); /* Truncated pass sums do not bias interval averages. */
    gpu_time_pool = 0;
    unsigned writes = tops + bottoms;
    gpu_pass_begin(31, GPU_PASS_SCENE); gpu_pass_end(31);
    assert(writes == tops + bottoms);
    puts("PASS Vulkan GPU timer: signalled fences only, availability, nonblocking flags, timestamp wrap, safe query reuse, full-ring frame skip");
    return 0;
}
'''


class VkSlowlogTest(unittest.TestCase):
    def test_frame_accounting(self):
        source = (ROOT / "android/host/cdr_vk.c").read_text(encoding="utf-8")
        actual = source[source.index("static int slow_enabled"):source.index("/* Query pairs stay owned")]
        OUT.mkdir(parents=True, exist_ok=True)
        fixture = OUT / "timer.c"
        fixture.write_text(HARNESS.replace("/* ACTUAL */", actual), encoding="utf-8")
        env, linker = environment("x64")
        exe = OUT / "timer.exe"
        obj = OUT / "timer.obj"
        commands = [
            [str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
             "/c", str(fixture), "/Fo" + str(obj)],
            [str(linker), "/nologo", str(obj), "/OUT:" + str(exe)],
            [str(exe)],
        ]
        for command in commands:
            result = subprocess.run(command, env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            if result.stdout.strip():
                print(result.stdout.strip())

    def test_gpu_query_lifetime(self):
        source = (ROOT / "android/host/cdr_vk.c").read_text(encoding="utf-8")
        actual = source[source.index("#define GPU_TIME_N"):source.index("static VkSurfaceKHR surface;")]
        ticks = source[source.index("static uint64_t gpu_tick_delta"):source.index("static void slow_vertex")]
        OUT.mkdir(parents=True, exist_ok=True)
        fixture = OUT / "gpu_timer.c"
        fixture.write_text(GPU_HARNESS.replace("/* ACTUAL */", actual).replace("/* TICKS */", ticks), encoding="utf-8")
        env, linker = environment("x64")
        exe, obj = OUT / "gpu_timer.exe", OUT / "gpu_timer.obj"
        commands = [
            [str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
             "/c", str(fixture), "/Fo" + str(obj)],
            [str(linker), "/nologo", str(obj), "/OUT:" + str(exe)],
            [str(exe)],
        ]
        for command in commands:
            result = subprocess.run(command, env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            if result.stdout.strip():
                print(result.stdout.strip())
