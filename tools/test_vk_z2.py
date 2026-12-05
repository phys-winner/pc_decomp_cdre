"""Reproduce the unused-slot timestamp hole and exercise colour-discard recovery."""
import subprocess
import unittest

from test_vk_slowlog import GPU_HARNESS
from test_vk_ui_depth import ROOT, NDK_INCLUDE
from tests.host_environment import CLANG, environment

OUT = ROOT / 'build/tests/vk-z2'


class VkZ2Test(unittest.TestCase):
    def compile(self, name, fixture):
        OUT.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = (OUT / (name + suffix) for suffix in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        for command in ([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                         '/clang:-idirafter' + str(NDK_INCLUDE), '/c', cfile, '/Fo' + str(obj)],
                        [linker, '/nologo', obj, '/OUT:' + str(exe)]):
            self.checked(command, env)
        return exe, env

    def checked(self, command, env=None):
        p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
        self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
        if p.stdout.strip():
            print(p.stdout.strip())
        return p.stdout

    def test_submitted_queries_across_presents(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        actual = source[source.index('#define GPU_TIME_N'):source.index('static VkSurfaceKHR surface;')]
        ticks = source[source.index('static uint64_t gpu_tick_delta'):source.index('static void slow_vertex')]
        start = source.index('    if (cb_used) {', source.index('void cdr_vk_present('))
        prelude = source[start:source.index('    VkResult wr = stats_wait_for_fences', start)]
        self.assertIn('if (cb_open && !cb_used)', prelude)
        legacy = prelude.replace('    }\n    if (cb_open && !cb_used)', '    } else if (cb_open)')
        fixture = GPU_HARNESS.split('int main(void) {', 1)[0]
        a = fixture.index('static VkResult query_results(')
        b = fixture.index('static struct {\n    VkResult (*vkGetFenceStatus)', a)
        fixture = fixture[:a] + r'''
static struct { unsigned query, count, stage; } ops[32][512];
static unsigned nops[32], ready[4096];
static uint64_t values[4096], origin;
static void record_begin(VkCommandBuffer cb) { nops[cb] = 0; }
static void execute(VkCommandBuffer cb) {
    uint64_t tick = origin += 10000; /* Deliberately different submission-local origins. */
    for (unsigned j = 0; j < nops[cb]; ++j) {
        unsigned q = ops[cb][j].query;
        if (!ops[cb][j].stage) {
            for (unsigned k = 0; k < ops[cb][j].count; ++k) ready[q+k] = 0;
        } else { ready[q] = 1; values[q] = tick += 10; }
    }
}
static VkResult query_results(int dev, VkQueryPool pool, unsigned first, unsigned count,
    size_t size, void *data, size_t stride, unsigned flags) {
    assert(!(flags & 2)); /* WAIT is forbidden. */
    uint64_t *out = data; int all = 1;
    for (unsigned j = 0; j < count; ++j) {
        out[2*j] = values[first+j]; out[2*j+1] = ready[first+j]; all &= ready[first+j];
    }
    return all ? VK_SUCCESS : VK_NOT_READY;
}
static void reset_queries(VkCommandBuffer cb, VkQueryPool pool, unsigned first, unsigned count) {
    unsigned n = nops[cb]++; ops[cb][n].query = first; ops[cb][n].count = count; ops[cb][n].stage = 0;
}
static void timestamp(VkCommandBuffer cb, unsigned stage, VkQueryPool pool, unsigned query) {
    unsigned n = nops[cb]++; assert(n < 512);
    ops[cb][n].query = query; ops[cb][n].stage = stage;
}
static int end_command(VkCommandBuffer cb) { return VK_SUCCESS; }
''' + fixture[b:]
        fixture = fixture.replace('    void (*vkCmdWriteTimestamp)', '    int (*vkEndCommandBuffer)(VkCommandBuffer);\n    void (*vkCmdWriteTimestamp)')
        fixture = fixture.replace('V = {fence_status, query_results, reset_queries, timestamp}',
                                  'V = {fence_status, query_results, reset_queries, end_command, timestamp}')
        fixture = fixture.replace('/* ACTUAL */', actual).replace('/* TICKS */', ticks)
        fixture += r'''
static VkCommandBuffer cur_cb;
static int cb_open, cb_used;
static int submit_current(void) {
    gpu_submission_end(cur_cb); execute(cur_cb); gpu_time_submitted = 1;
    cur_cb = cur_cb == 3 ? 4 : 3;
    record_begin(cur_cb); gpu_time_begin(cur_cb); cb_open = 1; cb_used = 0;
    return 1;
}
static void present_prelude(void) {
''' + prelude + r'''
}
static void legacy_prelude(void) {
''' + legacy + r'''
}
int main(int argc, char **argv) {
    gpu_time_pool = 1; gpu_time_bits = 64; gpu_time_period = 1000;
    for (unsigned frame = 1; frame <= 40; ++frame) {
        slow_frame_id = frame; cur_cb = 3; cb_open = cb_used = 1;
        record_begin(cur_cb); gpu_time_begin(cur_cb);
        unsigned passes = frame == 1 ? GPU_PASS_INTERVALS + 12 : 1;
        for (unsigned p = 0; p < passes; ++p) { gpu_pass_begin(cur_cb, GPU_PASS_SCENE); gpu_pass_end(cur_cb); }
        if (argc > 1) legacy_prelude(); else present_prelude();
        VkCommandBuffer pcb = frame & 1 ? 10 : 11;
        record_begin(pcb); gpu_time_begin(pcb);
        gpu_pass_begin(pcb, GPU_PASS_PRES); gpu_pass_end(pcb); gpu_time_end(pcb);
        gpu_time_commit(7); execute(pcb); complete[7] = 1;
        gpu_time_poll();
        if (argc == 1) {
            assert(slow_gpu_frame == frame);
            if (frame > 1) {
                assert(slow_gpu_us == 60 && !slow_gpu_pass_overflow);
                assert(slow_gpu_pass_ms[GPU_PASS_SCENE] == .01 && slow_gpu_pass_ms[GPU_PASS_PRES] == .01);
            }
        }
    }
    if (argc > 1) {
        assert(slow_gpu_frame == 1 && slow_gpu_count == 0);
        unsigned pending = 0;
        for (unsigned i = 0; i < GPU_TIME_N; ++i) pending += !!gpu_times[i].pending;
        assert(pending < GPU_TIME_N); /* Incomplete records cannot permanently fill the ring. */
        puts("PASS reproduction: legacy else-if leaves unexecuted query endpoints; GPU frame stays at loading frame 1");
    } else {
        assert(slow_gpu_count == 39 && slow_pass_frames == 39);
        puts("PASS recovery: 40 executed-query frames advance after loading overflow; local submission sums exclude origin offsets");
    }
}
'''
        exe, env = self.compile('presents', fixture)
        self.checked([exe, 'legacy'], env)
        self.checked([exe], env)

    def test_colour_discard_cooldown(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        stores = source[source.index('static uint32_t current_store_flags('):source.index('static rp_t rps[')]
        policy = source[source.index('#define READ_HOLD'):source.index('static void barrier_image(')]
        fixture = r'''
#include <stdint.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
#include <assert.h>
#define RP_DISCARD_DEPTH 8
#define RP_DISCARD_COLOR 16
#define RP_CLEAR_COLOR 1
#define RP_OVERWRITE_COLOR 32
typedef struct {
    void *key; unsigned read_seen, read_frame, depth, no_discard, last_discarded, last_frame,
        mispred_logged, load_discard_logged;
} vimg;
static unsigned vk_frame, load_logs, disable_logs;
static struct { unsigned mispred; } vk_stats;
static void void_log(const char *fmt, ...) {
    if (strstr(fmt, "load after discard")) ++load_logs;
    if (strstr(fmt, "color discard disabled")) ++disable_logs;
}
''' + stores + policy + r'''
int main(void) {
    assert(current_store_flags(RP_DISCARD_COLOR|RP_DISCARD_DEPTH) == RP_DISCARD_COLOR);
    vimg color = {.key=(void *)1, .last_discarded=1, .last_frame=100}; vk_frame = 100;
    assert(color_discard_load(&color, 0) == RP_OVERWRITE_COLOR);
    assert(!color.no_discard && read_held(&color) && load_logs == 1 && disable_logs == 1 && vk_stats.mispred == 1);
    color.last_discarded = 0; vk_frame = 101;
    assert(color_discard_load(&color, 0) == 0);
    vk_frame = 100 + READ_HOLD - 1; assert(read_held(&color));
    ++vk_frame; assert(!read_held(&color));
    color.last_frame = vk_frame - 1; color.last_discarded = 1;
    assert(color_discard_load(&color, RP_CLEAR_COLOR) == RP_CLEAR_COLOR);
    assert(!read_held(&color));
    assert(color_discard_load(&color, 0) == RP_OVERWRITE_COLOR && read_held(&color));
    assert(load_logs == 1 && disable_logs == 1 && vk_stats.mispred == 2);
    vimg depth = {.depth=1, .last_discarded=1, .last_frame=vk_frame};
    discard_disable(&depth); assert(depth.no_discard);
    puts("PASS colour prediction: depth STORE, undefined colour LOAD becomes DONT_CARE, 600-frame cooldown and one-time target logs");
}
'''
        exe, env = self.compile('discard', fixture)
        self.checked([exe], env)
        switch = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        self.assertIn('{ "vk-pred-discard", "CRASHDAY_VK_PRED_DISCARD" }', switch)
