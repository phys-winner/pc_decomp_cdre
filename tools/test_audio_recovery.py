"""The production AAudio output (low-latency data callback and low-load writer), prefetched waveOut ring,
buffer tuner, route recovery and the launcher option that picks the output."""
import json

import subprocess
import unittest

from test_render_thread_cores import ROOT, function
from tests.host_environment import CLANG, environment

HARNESS = r'''
#include <assert.h>
#include <math.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <io.h>
#include <errno.h>
#define unlink _unlink
#define memory_order_relaxed __ATOMIC_RELAXED
#define memory_order_acquire __ATOMIC_ACQUIRE
#define memory_order_release __ATOMIC_RELEASE
#define atomic_load_explicit __c11_atomic_load
#define atomic_store_explicit __c11_atomic_store
#define atomic_fetch_add_explicit __c11_atomic_fetch_add
#define atomic_exchange_explicit __c11_atomic_exchange
#define atomic_compare_exchange_strong_explicit __c11_atomic_compare_exchange_strong
#define atomic_load(ptr) __c11_atomic_load(ptr, __ATOMIC_SEQ_CST)
#define atomic_store(ptr, value) __c11_atomic_store(ptr, value, __ATOMIC_SEQ_CST)

typedef int pthread_mutex_t, pthread_cond_t, pthread_once_t, pthread_t;
#define PTHREAD_MUTEX_INITIALIZER 0
#define PTHREAD_COND_INITIALIZER 0
#define PTHREAD_ONCE_INIT 0
#ifndef CLOCK_REALTIME
#define CLOCK_REALTIME 0
#endif
static void pthread_mutex_lock(pthread_mutex_t *m) { (void)m; }
static void pthread_mutex_unlock(pthread_mutex_t *m) { (void)m; }
static void pthread_cond_signal(pthread_cond_t *c) { (void)c; }
static void pthread_cond_timedwait(pthread_cond_t *c, pthread_mutex_t *m, struct timespec *t)
{ (void)c; (void)m; (void)t; abort(); }
static int pthread_create(pthread_t *t, void *a, void *(*fn)(void *), void *arg)
{ (void)t; (void)a; (void)fn; (void)arg; abort(); }
static void pthread_detach(pthread_t t) { (void)t; }
static void pthread_once(pthread_once_t *once, void (*init)(void)) { (void)once; (void)init; }
static int pthread_self(void) { return 0; }
static void pthread_setname_np(int self, const char *name) { (void)self; (void)name; }
static int clock_gettime(int clock, struct timespec *t) { (void)clock; (void)t; abort(); }
typedef struct { unsigned posts; } sem_t;
static int sem_init(sem_t *s, int shared, unsigned value) { assert(!shared); s->posts = value; return 0; }
static int sem_post(sem_t *s) { ++s->posts; return 0; }
static int sem_trywait(sem_t *s) { if (!s->posts) return -1; --s->posts; return 0; }
static int sem_timedwait(sem_t *s, const struct timespec *t) { (void)s; (void)t; abort(); }
#define CPU_SETSIZE 1024
typedef struct { unsigned long long bits; } cpu_set_t;
#define CPU_ZERO(set) ((set)->bits = 0)
#define CPU_SET(cpu, set) ((set)->bits |= 1ull << (cpu))
static unsigned long long affinity_mask;
static unsigned affinity_calls;
static int sched_setaffinity(int pid, size_t size, const cpu_set_t *set)
{ assert(!pid && size == sizeof *set); affinity_mask = set->bits; ++affinity_calls; return 0; }

typedef struct { int held; } audio_gate;
#define AUDIO_GATE_INITIALIZER {0}
static unsigned gate_tries, release_after;
static int audio_gate_try(audio_gate *g) {
    if (g->held) { ++gate_tries; if (release_after && gate_tries == release_after) g->held = 0; }
    if (g->held) return 0;
    g->held = 1; return 1;
}
static void audio_gate_release(audio_gate *g) { g->held = 0; }
static void audio_gate_lock(audio_gate *g) {
    unsigned attempts = 0;
    while (!audio_gate_try(g)) assert(++attempts < 64);
}
static void audio_gate_unlock(audio_gate *g) { audio_gate_release(g); }

enum {
    AAUDIO_OK = 0, AAUDIO_DIRECTION_OUTPUT, AAUDIO_SHARING_MODE_SHARED,
    AAUDIO_FORMAT_PCM_I16, AAUDIO_PERFORMANCE_MODE_LOW_LATENCY, AAUDIO_PERFORMANCE_MODE_NONE,
    AAUDIO_STREAM_STATE_DISCONNECTED, AAUDIO_CALLBACK_RESULT_CONTINUE,
    AAUDIO_ERROR_INVALID_FORMAT = -1, AAUDIO_ERROR_DISCONNECTED = -2, AAUDIO_ERROR_TIMEOUT = -3,
    AAUDIO_ERROR_UNAVAILABLE = -4,
};
typedef int aaudio_result_t, aaudio_data_callback_result_t, aaudio_performance_mode_t;
typedef struct { int performance, buffer; } AAudioStreamBuilder, AAudioStream;
typedef aaudio_data_callback_result_t (*render_callback)(AAudioStream *, void *, void *, int32_t);
typedef void (*error_callback)(AAudioStream *, void *, aaudio_result_t);
typedef void (*void_audio_notice)(const uint32_t *);

static render_callback render;
static error_callback disconnect_notice;
static AAudioStreamBuilder builder;
static AAudioStream stream;
static uint64_t lifecycle;
static int opens, closes, starts, stream_open, refuse_low_latency, refuse_normal, grant_normal, bad_format;
static int fixture_state, start_error, builder_callback, opened_with_callback;
static int32_t fixture_burst = 192, fixture_capacity = 4800, fixture_xruns, requested_size;

static int AAudio_createStreamBuilder(AAudioStreamBuilder **out)
{ builder.performance = -1; builder_callback = 0; *out = &builder; return AAUDIO_OK; }
static void AAudioStreamBuilder_delete(AAudioStreamBuilder *b) { assert(b == &builder); }
static void AAudioStreamBuilder_setDirection(AAudioStreamBuilder *b, int v) { assert(b == &builder && v == AAUDIO_DIRECTION_OUTPUT); }
static void AAudioStreamBuilder_setSharingMode(AAudioStreamBuilder *b, int v) { assert(b == &builder && v == AAUDIO_SHARING_MODE_SHARED); }
static void AAudioStreamBuilder_setPerformanceMode(AAudioStreamBuilder *b, int v) { assert(b == &builder); b->performance = v; }
static void AAudioStreamBuilder_setFormat(AAudioStreamBuilder *b, int v) { assert(b == &builder && v == AAUDIO_FORMAT_PCM_I16); }
static void AAudioStreamBuilder_setChannelCount(AAudioStreamBuilder *b, int v) { assert(b == &builder && v == 2); }
static void AAudioStreamBuilder_setSampleRate(AAudioStreamBuilder *b, int v) { assert(b == &builder && v == 48000); }
static void AAudioStreamBuilder_setBufferCapacityInFrames(AAudioStreamBuilder *b, int v) { assert(b == &builder && v == 4800); }
static void AAudioStreamBuilder_setDataCallback(AAudioStreamBuilder *b, render_callback cb, void *u)
{ assert(b == &builder && cb && !u); render = cb; builder_callback = 1; }
static void AAudioStreamBuilder_setErrorCallback(AAudioStreamBuilder *b, error_callback cb, void *u)
{ assert(b == &builder && cb && !u); disconnect_notice = cb; }
static int AAudioStreamBuilder_openStream(AAudioStreamBuilder *b, AAudioStream **out)
{
    assert(b == &builder && disconnect_notice && !stream_open);
    assert(b->performance == AAUDIO_PERFORMANCE_MODE_LOW_LATENCY || b->performance == AAUDIO_PERFORMANCE_MODE_NONE);
    if (refuse_low_latency && b->performance == AAUDIO_PERFORMANCE_MODE_LOW_LATENCY) return AAUDIO_ERROR_INVALID_FORMAT;
    if (refuse_normal && b->performance == AAUDIO_PERFORMANCE_MODE_NONE) return AAUDIO_ERROR_INVALID_FORMAT;
    stream.performance = grant_normal ? AAUDIO_PERFORMANCE_MODE_NONE : b->performance;
    stream.buffer = fixture_capacity;
    stream_open = 1;
    opened_with_callback = builder_callback;
    ++opens;
    *out = &stream;
    return AAUDIO_OK;
}
static int AAudioStream_close(AAudioStream *s) { assert(s == &stream && stream_open); stream_open = 0; ++closes; return AAUDIO_OK; }
static int AAudioStream_requestStart(AAudioStream *s) { assert(s == &stream && stream_open); ++starts; return start_error; }
static int AAudioStream_getFormat(AAudioStream *s) { assert(s == &stream); return bad_format ? 0 : AAUDIO_FORMAT_PCM_I16; }
static int AAudioStream_getChannelCount(AAudioStream *s) { (void)s; return 2; }
static int AAudioStream_getSampleRate(AAudioStream *s) { (void)s; return 48000; }
static int AAudioStream_getFramesPerBurst(AAudioStream *s) { assert(s == &stream && stream_open); return fixture_burst; }
static int AAudioStream_getFramesPerDataCallback(AAudioStream *s) { (void)s; return 0; }
static int AAudioStream_getBufferCapacityInFrames(AAudioStream *s) { (void)s; return fixture_capacity; }
static int AAudioStream_setBufferSizeInFrames(AAudioStream *s, int n)
{ assert(s == &stream && stream_open && n > 0 && n <= fixture_capacity); requested_size = n; s->buffer = n; return n; }
static int AAudioStream_getBufferSizeInFrames(AAudioStream *s) { assert(s == &stream); return s->buffer; }
static int AAudioStream_getDeviceId(AAudioStream *s) { (void)s; return 5; }
static int AAudioStream_getSharingMode(AAudioStream *s) { (void)s; return AAUDIO_SHARING_MODE_SHARED; }
static int AAudioStream_getPerformanceMode(AAudioStream *s) { assert(s == &stream && stream_open); return s->performance; }
static int AAudioStream_getXRunCount(AAudioStream *s) { assert(s == &stream && stream_open); return fixture_xruns; }
static int AAudioStream_getState(AAudioStream *s) { assert(s == &stream && stream_open); return fixture_state; }
static const char *AAudio_convertResultToText(int result) { (void)result; return "fixture"; }
/* Writer stream: records the PCM, can cut writes short, fail or stall (0 frames). */
static int write_calls, write_limit, write_error, write_zero;
static int32_t written_frames, write_left;
static const int16_t *write_next;
static int16_t written_pcm[4800 * 2];
static int AAudioStream_write(AAudioStream *s, const void *buffer, int32_t frames, int64_t timeout)
{
    assert(s == &stream && stream_open && !opened_with_callback && buffer && frames > 0 && timeout == 100000000);
    if (write_next) assert(buffer == write_next && frames == write_left); /* a short write resumes in place */
    ++write_calls;
    write_next = NULL;
    if (write_error) return write_error;
    if (write_zero) return 0;
    int32_t count = write_limit && frames > write_limit ? write_limit : frames;
    assert(written_frames + count <= 4800);
    memcpy(written_pcm + 2 * written_frames, buffer, (size_t)count * 4);
    written_frames += count;
    if (count < frames) { write_next = (const int16_t *)buffer + 2 * count; write_left = frames - count; }
    return count;
}
static uint64_t void_audio_pause_state(void) { return lifecycle; }
static uint64_t void_perf_now_ns(void) { return 0; }
static const char *void_data_dir(void) { return "."; }
static char started_line[512];
static unsigned raised_logs, open_failed_logs, reopened_logs, fault_logs;
static void void_log(const char *format, ...)
{
    char line[512];
    va_list args;
    va_start(args, format);
    vsnprintf(line, sizeof line, format, args);
    va_end(args);
    if (strstr(line, "[audio] direct AAudio callback 48000 Hz stereo PCM16 started:") ||
        strstr(line, "[audio] AAudio producer 48000 Hz stereo PCM16 started:"))
        snprintf(started_line, sizeof started_line, "%s", line);
    if (strstr(line, "[audio] buffer raised after xruns=")) ++raised_logs;
    if (strstr(line, "[audio] AAudio open failed")) ++open_failed_logs;
    if (strstr(line, "[audio] stream reopened")) ++reopened_logs;
    if (strstr(line, "[audio] AAudio callback fault injected")) ++fault_logs;
}
void void_native_worker_affinity_begin(void) { }
void void_native_worker_affinity_end(void) { }

static unsigned char guest[8192];
#define MEM8(a) (*(uint8_t *)(guest + (a)))
#define MEM16(a) (*(uint16_t *)(guest + (a)))
#define MEM32(a) (*(uint32_t *)(guest + (a)))
#define WHDR_DONE 1u
#define WHDR_INQUEUE 16u
#define WOM_DONE 0x3BDu
#define DSBCAPS_CTRL3D 0x10u
#define MIX_RATE 48000
#define MIX_CHUNK 480
typedef struct { int unused; } void_com_object;
static unsigned event_count, wave_count;
static void signal_event(uint32_t handle) { assert(handle == 40); ++event_count; }
/* TYPES */
static audio_gate wave_lock = AUDIO_GATE_INITIALIZER;
static wave_device *wave_devices;
static unsigned wave_header_total;
static _Atomic uint64_t wave_starved;
static uint32_t wave_expect = 64;
/* WOM_DONE leaves the waveOut lock first: the guest refills from its callback. */
static void wave_notify(const wave_notification *n)
{ assert(!wave_lock.held && n->header == wave_expect && n->message == WOM_DONE); ++wave_count; }
static void void_dsound_render(int16_t *, uint32_t, int, uint64_t *, unsigned *);
uint64_t void_wave_starved_take(void);
void void_wave_prefetch(void);
/* AUDIO */
/* MIXERS */

static void render_frames(unsigned frames)
{
    int16_t scratch[1024 * 2];
    while (frames) {
        unsigned count = frames < 1024 ? frames : 1024;
        assert(render(&stream, NULL, scratch, (int32_t)count) == AAUDIO_CALLBACK_RESULT_CONTINUE);
        frames -= count;
    }
    audio_dispatch();
}

/* Ring frame f of the looping test header holds sample f % 8 = 256 * (f % 8 + 1). */
static int music_at(uint64_t frame) { return 1000 + 256 * (int)(frame % 8 + 1); }

int main(void)
{
    audio_wake_control();
    assert(control_wake.posts == 0); /* before the control thread exists */
    assert(!sem_init(&control_wake, 0, 0));
    atomic_store_explicit(&control_ready, 1, memory_order_release);
    void_audio_wake();
    void_audio_lifecycle_changed();
    assert(control_wake.posts == 2);
    control_wake.posts = 0;

    /* QA placement switch: absent or zero leaves the inherited mask alone. */
    audio_qa_affinity();
    assert(!affinity_calls);
    assert(!_putenv("CRASHDAY_AUDIO_CPUS=0"));
    audio_qa_affinity();
    assert(!affinity_calls);
    assert(!_putenv("CRASHDAY_AUDIO_CPUS=120"));
    audio_qa_affinity();
    assert(affinity_calls == 1 && affinity_mask == 0x78);
    assert(!_putenv("CRASHDAY_AUDIO_CPUS=128"));
    audio_qa_affinity();
    assert(affinity_calls == 2 && affinity_mask == 0x80);

    for (int volume = -10000; volume <= 0; volume += 137) {
        for (int pan_value = -10000; pan_value <= 10000; pan_value += 223) {
            dsbuf_t source = { .volume = volume, .pan = pan_value };
            float left, right;
            float vol = volume <= -10000 ? 0.0f : powf(10.0f, (float)volume / 2000.0f);
            float pan = (float)pan_value / 10000.0f;
            float expected_left = vol * (pan > 0 ? powf(10.0f, -pan * 5.0f) : 1.0f);
            float expected_right = vol * (pan < 0 ? powf(10.0f, pan * 5.0f) : 1.0f);
            buffer_gains(&source, &left, &right);
            assert(left == expected_left && right == expected_right);
            source.volume = 0;
            source.pan = 0;
            buffer_gains(&source, &left, &right);
            assert(left == 1 && right == 1);
        }
    }
    uint64_t limited = 0;
    float loud[] = {2, -1, -2, 1};
    int16_t pcm[1024 * 2];
    float gain = pcm_mixdown(loud, pcm, 2, 1, &limited);
    assert(limited == 1 && gain < 1 && pcm[0] == 32767 && pcm[2] == -32767);

    /* Device buffer: two bursts (at least 10 ms) in the low-latency mode, 60 ms otherwise,
     * plus one burst per tuner step, within 4 bursts (at least 40 ms) and the capacity.
     * The writer starts at 60 ms whatever the burst (the measured 056 route: 2880 of 4800). */
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 192, 4800, 0) == 480);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 192, 4800, 1) == 672);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 192, 4800, 7) == 1824);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 192, 4800, 8) == 1920);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 480, 4800, 0) == 960);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 480, 4800, 3) == 1920);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 960, 4800, 1) == 2880);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 192, 400, 0) == 400);
    assert(audio_buffer_frames(OUTPUT_LOW_LATENCY, 0, 4800, 5) == 480);
    assert(audio_buffer_frames(OUTPUT_CALLBACK, 192, 4800, 0) == 2880);
    assert(audio_buffer_frames(OUTPUT_CALLBACK, 2400, 4800, 0) == 4800);
    assert(audio_buffer_frames(OUTPUT_CALLBACK, 192, 4800, 8) == 4416);
    assert(audio_buffer_frames(OUTPUT_CALLBACK, 192, 4800, 100) == 4800);
    assert(audio_buffer_frames(OUTPUT_WRITER, 2400, 4800, 0) == 2880);
    assert(audio_buffer_frames(OUTPUT_WRITER, 2400, 4800, 1) == 4800);
    assert(audio_buffer_frames(OUTPUT_WRITER, 192, 4800, 2) == 3264);
    assert(audio_buffer_frames(OUTPUT_WRITER, 0, 4800, 3) == 2880);
    assert(audio_buffer_frames(OUTPUT_WRITER, 192, 2000, 0) == 2000);

    for (unsigned i = 0; i < 480; ++i) {
        MEM16(256 + i * 4) = 1000;
        MEM16(258 + i * 4) = (uint16_t)-3000;
    }
    dsbuf_t ds = { .data = 256, .size = 480 * 4, .channels = 2, .rate = 48000, .bits = 16,
        .block = 4, .frequency = 48000, .playing = 1, .looping = 1, .notify_count = 1 };
    ds.notify_event[0] = 40;
    ds.notify_offset[0] = 12;
    buffers = &ds;
    MEM32(64) = 2400;
    MEM32(68) = 16;
    MEM32(80) = WHDR_INQUEUE;
    for (unsigned i = 0; i < 8; ++i) MEM16(2400 + 2 * i) = 2000;
    wave_ring *ring = wave_ring_claim(0);
    assert(ring == &wave_rings[0] && atomic_load(&ring->used) && atomic_load(&ring->volume) == 0xFFFFFFFFu);
    wave_header header = { .guest = 64, .loops = 1, .queued = 1 };
    wave_device wave = { .headers = &header, .channels = 1, .rate = 48000, .bits = 16, .block = 2,
        .volume_left = 65535, .volume_right = 65535, .queue = &header, .ring = ring };
    wave_devices = &wave;
    wave_header_total = 1;

    /* Low-latency callback stream first, two bursts of device buffer. */
    audio_control control = {0};
    control.xruns = -1;
    audio_update(&control, ".", 1000);
    assert(audio_stream == &stream && opens == 1 && starts == 1 && !closes);
    assert(render == audio_render && disconnect_notice == audio_failed && opened_with_callback);
    assert(stream.performance == AAUDIO_PERFORMANCE_MODE_LOW_LATENCY && requested_size == 480 && stream.buffer == 480);
    assert(strstr(started_line, "buffer=480 capacity=4800 burst=192 callback=0 mode=4 sharing=2 device=5"));
    assert(control.opened && control.xruns == -1 && control.tune_at == 1000 + 500000000ull && !reopened_logs);

    /* Effects render in the callback; music plays only once the control thread copied it. */
    assert(render(&stream, NULL, pcm, 17) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    assert(pcm[0] == 1000 && pcm[1] == -3000 && pcm[33] == -3000);
    assert(!void_wave_starved_take() && !wave_count && header.queued);
    assert(event_count == 0 && control_wake.posts == 1); /* the passed position wakes the control thread */
    audio_dispatch();
    assert(event_count == 1 && void_audio_notice_room() == NOTICE_COUNT);

    void_wave_prefetch();
    assert(wave_count == 1 && !header.queued && MEM32(80) == WHDR_DONE && !wave.queue);
    assert(atomic_load(&ring->written) == 8 && wave_ring_fill(ring) == 8 && wave.played_frames == 8);
    assert(atomic_load(&ring->streaming));
    wave_lock.held = 1;
    gate_tries = 0;
    assert(render(&stream, NULL, pcm, 17) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    wave_lock.held = 0;
    assert(!gate_tries); /* the callback never takes the waveOut lock */
    assert(pcm[0] == 3000 && pcm[1] == -1000 && pcm[14] == 3000 && pcm[15] == -1000);
    assert(pcm[16] == 1000 && pcm[17] == -3000);
    assert(void_wave_starved_take() == 9 && atomic_load(&ring->read) == 8 && !wave_ring_fill(ring));

    /* A long looping header: the ring stays WAVE_RING_AHEAD frames ahead across two wraps,
     * device volume applies per channel, WOM_DONE comes once the last frame is copied. */
    for (unsigned i = 0; i < 8; ++i) MEM16(2400 + 2 * i) = (uint16_t)(256 * (i + 1));
    header.queued = 1; header.position = 0; header.loops = 4000; MEM32(80) = WHDR_INQUEUE;
    wave.queue = &header;
    void_wave_prefetch();
    assert(wave_ring_fill(ring) == WAVE_RING_AHEAD && wave.queue == &header && header.queued);
    assert(header.loops == 4000 - 600 && header.position == 0 && wave_count == 1 && wave.played_frames == 8 + 4800);
    atomic_store_explicit(&ring->volume, 0x0000FFFFu, memory_order_relaxed);
    uint64_t at = atomic_load(&ring->read);
    for (unsigned round = 0; round < 16; ++round) {
        void_wave_prefetch();
        assert(wave_ring_fill(ring) == WAVE_RING_AHEAD);
        assert(render(&stream, NULL, pcm, 1024) == AAUDIO_CALLBACK_RESULT_CONTINUE);
        for (unsigned i = 0; i < 1024; ++i) assert(pcm[2 * i] == music_at(at + i) && pcm[2 * i + 1] == -3000);
        at += 1024;
        audio_dispatch();
    }
    assert(atomic_load(&ring->written) > 2 * WAVE_RING_FRAMES && !void_wave_starved_take());
    header.loops = 1;
    void_wave_prefetch();
    assert(wave_count == 2 && !header.queued && MEM32(80) == WHDR_DONE && !wave.queue);
    assert(wave_ring_fill(ring) == WAVE_RING_AHEAD - 1024 + 8);
    for (unsigned i = 0; i < 3; ++i) render_frames(1024);
    assert(!void_wave_starved_take());
    assert(render(&stream, NULL, pcm, 1024) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    assert(void_wave_starved_take() == 1024 - 712);
    assert(pcm[2 * 711] != 1000 && pcm[2 * 712] == 1000 && pcm[2 * 1023] == 1000 && pcm[2 * 1023 + 1] == -3000);
    atomic_store_explicit(&ring->volume, 0xFFFFFFFFu, memory_order_relaxed);

    /* Pause keeps the prefetched music and counts no starvation; restart resumes in place. */
    header.queued = 1; header.position = 0; header.loops = 4000; MEM32(80) = WHDR_INQUEUE;
    wave.queue = &header;
    void_wave_prefetch();
    assert(wave_ring_fill(ring) == WAVE_RING_AHEAD);
    uint64_t written = atomic_load(&ring->written);
    wave.paused = 1;
    atomic_store_explicit(&ring->paused, 1, memory_order_relaxed);
    assert(render(&stream, NULL, pcm, 1024) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    assert(pcm[0] == 1000 && pcm[2 * 1023] == 1000 && wave_ring_fill(ring) == WAVE_RING_AHEAD);
    void_wave_prefetch();
    assert(atomic_load(&ring->written) == written && !void_wave_starved_take());
    wave.paused = 0;
    atomic_store_explicit(&ring->paused, 0, memory_order_relaxed);
    at = atomic_load(&ring->read);
    assert(render(&stream, NULL, pcm, 1024) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    for (unsigned i = 0; i < 1024; ++i) assert(pcm[2 * i] == music_at(at + i) &&pcm[2 * i + 1] == music_at(at + i) - 4000);

    /* Reset drops the prefetched PCM; a reclaimed ring never replays the previous device. */
    wave_ring_discard(ring);
    wave.played_frames = 0; wave.queue = NULL; header.queued = 0;
    assert(!wave_ring_fill(ring) && !atomic_load(&ring->streaming));
    assert(render(&stream, NULL, pcm, 64) == AAUDIO_CALLBACK_RESULT_CONTINUE && pcm[0] == 1000 && pcm[127] == -3000);
    assert(!void_wave_starved_take());
    atomic_store(&ring->used, 0);
    header.queued = 1; header.position = 0; header.loops = 4000; wave.queue = &header;
    void_wave_prefetch(); /* the device's PCM lands in the ring, then the device closes */
    assert(wave_ring_fill(ring) == WAVE_RING_AHEAD);
    wave_devices = NULL;
    assert(wave_ring_claim(0) == ring && !wave_ring_fill(ring) && !atomic_load(&ring->streaming));
    assert(render(&stream, NULL, pcm, 64) == AAUDIO_CALLBACK_RESULT_CONTINUE && pcm[0] == 1000);
    wave_devices = &wave;
    wave.queue = NULL; header.queued = 0; wave.played_frames = 0;

    /* The selftest's manual ring is invisible to the control thread and to the callback. */
    wave_ring *manual = wave_ring_claim(1);
    assert(manual == &wave_rings[1]);
    MEM32(128) = 3000;
    MEM32(132) = 8;
    MEM32(144) = WHDR_INQUEUE;
    for (unsigned i = 0; i < 4; ++i) MEM16(3000 + 2 * i) = 4096;
    wave_header selftest_header = { .guest = 128, .loops = 1, .queued = 1 };
    wave_device selftest = { .headers = &selftest_header, .channels = 1, .rate = 48000, .bits = 16, .block = 2,
        .volume_left = 65535, .volume_right = 65535, .queue = &selftest_header, .ring = manual };
    wave.next = &selftest;
    void_wave_prefetch();
    assert(selftest.queue == &selftest_header && !wave_ring_fill(manual) && wave_count == 2);
    wave_expect = 128;
    wave_prefetch(4, 1);
    assert(wave_count == 3 && !selftest.queue && MEM32(144) == WHDR_DONE && wave_ring_fill(manual) == 4);
    assert(render(&stream, NULL, pcm, 16) == AAUDIO_CALLBACK_RESULT_CONTINUE && pcm[0] == 1000);
    assert(wave_ring_fill(manual) == 4);
    float mixed[8] = {0};
    void_wave_mix(mixed, 4);
    assert(mixed[0] == 0.125f && mixed[1] == 0.125f && mixed[7] == 0.125f && !wave_ring_fill(manual));
    assert(!void_wave_starved_take());
    wave.next = NULL;
    atomic_store(&manual->used, 0);
    wave_expect = 64;

    /* A guest holding the DirectSound lock briefly delays the block; a stuck holder costs
     * the effects of one block, never the callback. */
    assert(!atomic_load(&skipped_sources));
    mix_lock.held = 1;
    gate_tries = 0; release_after = 2;
    assert(render(&stream, NULL, pcm, 13) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    assert(gate_tries == 2 && !mix_lock.held);
    assert(!atomic_load(&skipped_sources) && pcm[0] == 1000 && pcm[25] == -3000);
    mix_lock.held = 1;
    gate_tries = 0; release_after = 0;
    assert(render(&stream, NULL, pcm, 13) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    assert(gate_tries == 4096 && mix_lock.held && atomic_load(&skipped_sources) == 1 && !pcm[0] && !pcm[25]);
    mix_lock.held = 0;
    atomic_store(&skipped_sources, 0);
    audio_dispatch();

    /* Tuner: start-up xruns are the baseline; each later rise adds one burst, up to the cap. */
    fixture_xruns = 3;
    audio_update(&control, ".", 400000000ull);
    assert(control.xruns == -1 && stream.buffer == 480);
    audio_update(&control, ".", 600000000ull);
    assert(control.xruns == 3 && stream.buffer == 480 && !raised_logs);
    audio_update(&control, ".", 650000000ull);
    assert(stream.buffer == 480 && !control.extra);
    fixture_xruns = 5;
    audio_update(&control, ".", 700000000ull);
    assert(stream.buffer == 672 && control.extra == 1 && control.xruns == 5 && raised_logs == 1);
    for (unsigned step = 0; step < 10; ++step) {
        fixture_xruns += 2;
        render_frames(480);
        audio_update(&control, ".", 750000000ull + step * 50000000ull);
    }
    assert(stream.buffer == 1920 && control.extra == 8 && raised_logs == 8 && control.tune_reports == 8);
    assert(opens == 1 && !closes);

    /* Error callback: reopen at once, keeping the tuned buffer. */
    control_wake.posts = 0;
    disconnect_notice(&stream, NULL, AAUDIO_ERROR_DISCONNECTED);
    assert(atomic_load(&audio_error) == AAUDIO_ERROR_DISCONNECTED && control_wake.posts == 1);
    audio_update(&control, ".", 1300000000ull);
    assert(closes == 1 && opens == 2 && starts == 2 && audio_stream == &stream && reopened_logs == 1);
    assert(stream.performance == AAUDIO_PERFORMANCE_MODE_LOW_LATENCY && stream.buffer == 1920 && control.extra == 8);
    assert(control.xruns == -1 && atomic_load(&audio_error) == AAUDIO_OK && control.tune_at == 1800000000ull);

    /* A stream that reports DISCONNECTED without an error callback. */
    fixture_state = AAUDIO_STREAM_STATE_DISCONNECTED;
    audio_update(&control, ".", 1600000000ull);
    fixture_state = 0;
    assert(closes == 2 && opens == 3 && audio_stream == &stream);

    /* A callback that stops for 2 s. */
    render_frames(480);
    audio_update(&control, ".", 1700000000ull);
    audio_update(&control, ".", 3600000000ull);
    assert(closes == 2 && opens == 3);
    audio_update(&control, ".", 3700000000ull);
    assert(closes == 3 && opens == 4 && audio_stream == &stream);

    /* Injected route fault: the file is consumed, reopening waits for the 200 ms retry. */
    FILE *fault = fopen("audio-fault", "wb");
    assert(fault);
    fclose(fault);
    audio_update(&control, ".", 3800000000ull);
    assert(fault_logs == 1 && closes == 4 && opens == 4 && !audio_stream && !fopen("audio-fault", "rb"));
    audio_update(&control, ".", 3900000000ull);
    assert(opens == 5 && audio_stream == &stream && reopened_logs == 4);

    /* Background: the stream closes, a late callback renders silence, resume reopens. */
    lifecycle = 1;
    audio_update(&control, ".", 4000000000ull);
    assert(closes == 5 && !audio_stream && control.lifecycle == 1);
    uint64_t mixed_before = atomic_load(&mixed_frames);
    memset(pcm, 0x55, sizeof pcm);
    assert(render(&stream, NULL, pcm, 9) == AAUDIO_CALLBACK_RESULT_CONTINUE);
    assert(!pcm[0] && !pcm[17] && pcm[18] == 0x5555 && atomic_load(&mixed_frames) == mixed_before);
    audio_update(&control, ".", 4100000000ull);
    assert(opens == 5);
    lifecycle = 2;
    audio_update(&control, ".", 4100000001ull);
    assert(opens == 6 && starts == 6 && audio_stream == &stream && control.lifecycle == 2);

    /* Low latency refused, or not granted: the normal mode with its 60 ms base. */
    refuse_low_latency = 1;
    disconnect_notice(&stream, NULL, AAUDIO_ERROR_DISCONNECTED);
    audio_update(&control, ".", 4400000000ull);
    assert(closes == 6 && opens == 7 && stream.performance == AAUDIO_PERFORMANCE_MODE_NONE && stream.buffer == 4416);
    refuse_low_latency = 0;
    grant_normal = 1;
    disconnect_notice(&stream, NULL, AAUDIO_ERROR_DISCONNECTED);
    audio_update(&control, ".", 4700000000ull);
    assert(closes == 7 && opens == 8 && stream.performance == AAUDIO_PERFORMANCE_MODE_NONE && stream.buffer == 4416);
    grant_normal = 0;

    /* Open failures retry every 200 ms; failed starts and wrong formats close their stream. */
    refuse_low_latency = refuse_normal = 1;
    disconnect_notice(&stream, NULL, AAUDIO_ERROR_DISCONNECTED);
    audio_update(&control, ".", 5000000000ull);
    assert(closes == 8 && opens == 8 && !audio_stream && open_failed_logs == 1);
    audio_update(&control, ".", 5100000000ull);
    assert(open_failed_logs == 1);
    audio_update(&control, ".", 5200000000ull);
    assert(open_failed_logs == 2 && !audio_stream);
    refuse_low_latency = refuse_normal = 0;
    start_error = AAUDIO_ERROR_DISCONNECTED;
    audio_update(&control, ".", 5400000000ull);
    assert(opens == 10 && closes == 10 && !audio_stream && !stream_open && open_failed_logs == 3);
    start_error = 0;
    bad_format = 1;
    audio_update(&control, ".", 5600000000ull);
    assert(opens == 12 && closes == 12 && !audio_stream && !stream_open && open_failed_logs == 4);
    bad_format = 0;
    audio_update(&control, ".", 5800000000ull);
    assert(opens == 13 && audio_stream == &stream && stream.performance == AAUDIO_PERFORMANCE_MODE_LOW_LATENCY);
    assert(stream.buffer == 1920);

    FILE *request = fopen("audio-pcm-now", "wb");
    assert(request);
    fclose(request);
    audio_capture(".");
    assert(atomic_load(&capture_state) == CAPTURE_REQUESTED);
    for (unsigned i = 0; i < 47; ++i) render(&stream, NULL, pcm, 1024);
    assert(atomic_load(&capture_state) == CAPTURE_READY);
    audio_capture(".");
    FILE *dump = fopen("audio-pcm.bin", "rb");
    assert(dump);
    int16_t lead[2];
    assert(fread(lead, sizeof(*lead), 2, dump) == 2 && lead[0] == 1000 && lead[1] == -3000);
    assert(!fseek(dump, 0, SEEK_END) && ftell(dump) == CAPTURE_FRAMES * 4);
    fclose(dump);
    unlink("audio-pcm.bin");
    assert(atomic_load(&capture_state) == CAPTURE_IDLE);
    audio_close();
    assert(!audio_stream && !stream_open);
    audio_close();
    assert(closes == 13);

    /* Launcher option low_latency_audio: only "1" or "true" select the low-latency callback. */
    assert(!_putenv("PORT_OPTION_LOW_LATENCY_AUDIO="));
    assert(!audio_option_low_latency());
    assert(!_putenv("PORT_OPTION_LOW_LATENCY_AUDIO=0"));
    assert(!audio_option_low_latency());
    assert(!_putenv("PORT_OPTION_LOW_LATENCY_AUDIO=1"));
    assert(audio_option_low_latency());
    assert(!_putenv("PORT_OPTION_LOW_LATENCY_AUDIO=true"));
    assert(audio_option_low_latency());

    /* Writer (the option off, the default): a normal-mode stream without a data callback and
     * without a low-latency attempt, the 60 ms buffer, 10 ms blocks through blocking writes. */
    audio_writer = 1;
    fixture_burst = 2400;
    audio_control writer = {0};
    writer.xruns = -1;
    int writer_opens = opens, writer_closes = closes;
    audio_update(&writer, ".", 6000000000ull);
    assert(audio_stream == &stream && opens == writer_opens + 1 && !opened_with_callback);
    assert(builder.performance == AAUDIO_PERFORMANCE_MODE_NONE && stream.performance == AAUDIO_PERFORMANCE_MODE_NONE);
    assert(requested_size == 2880 && stream.buffer == 2880);
    assert(strstr(started_line, "[audio] AAudio producer 48000 Hz stereo PCM16 started: "
                                "buffer=2880 capacity=4800 burst=2400 block=480 mode=5 sharing=2 device=5"));
    audio_dispatch(); /* the capture blocks above left their notices queued */
    uint64_t writer_mixed = atomic_load(&mixed_frames);
    unsigned writer_events = event_count, writer_notices = atomic_load(&notice_head);
    control_wake.posts = 0;
    audio_write_block();
    assert(write_calls == 1 && written_frames == 480 && atomic_load(&mixed_frames) == writer_mixed + 480);
    assert(written_pcm[0] == 1000 && written_pcm[1] == -3000 && written_pcm[2 * 479 + 1] == -3000);
    /* The block passed a notification position; the writer is the control thread and never wakes itself. */
    assert(atomic_load(&notice_head) == writer_notices + 1 && !control_wake.posts);
    audio_dispatch();
    assert(event_count == writer_events + 1);

    /* Short writes resume where the previous one stopped. */
    write_limit = 100;
    audio_write_block();
    write_limit = 0;
    assert(write_calls == 6 && written_frames == 960 && !write_next && written_pcm[2 * 959] == 1000);

    /* The writer waits for a guest holding the DirectSound lock instead of dropping effects. */
    mix_lock.held = 1;
    gate_tries = 0; release_after = 3;
    audio_write_block();
    release_after = 0;
    assert(gate_tries == 3 && !mix_lock.held && !atomic_load(&skipped_sources));
    assert(written_frames == 1440 && written_pcm[2 * 960] == 1000 && written_pcm[2 * 1439 + 1] == -3000);
    audio_dispatch();

    /* A failed write reopens the writer stream, keeping its kind and buffer. */
    write_error = AAUDIO_ERROR_DISCONNECTED;
    audio_write_block();
    write_error = 0;
    assert(atomic_load(&audio_error) == AAUDIO_ERROR_DISCONNECTED && write_calls == 8);
    audio_update(&writer, ".", 6300000000ull);
    assert(closes == writer_closes + 1 && opens == writer_opens + 2 && audio_stream == &stream && !opened_with_callback);
    assert(stream.performance == AAUDIO_PERFORMANCE_MODE_NONE && stream.buffer == 2880 && atomic_load(&audio_error) == AAUDIO_OK);

    /* A write that finds no room for 100 ms counts as a stalled stream. */
    write_zero = 1;
    audio_write_block();
    write_zero = 0;
    assert(atomic_load(&audio_error) == AAUDIO_ERROR_TIMEOUT && !write_next);
    audio_update(&writer, ".", 6600000000ull);
    assert(closes == writer_closes + 2 && opens == writer_opens + 3 && audio_stream == &stream && !opened_with_callback);

    /* Underruns after the grace raise the writer buffer by one burst, within the capacity. */
    fixture_xruns = 0;
    audio_update(&writer, ".", 7200000000ull);
    assert(writer.xruns == 0 && stream.buffer == 2880);
    fixture_xruns = 2;
    audio_update(&writer, ".", 7300000000ull);
    assert(stream.buffer == 4800 && writer.extra == 1 && writer.xruns == 2);

    /* A route fault reopens the writer as well. */
    fault = fopen("audio-fault", "wb");
    assert(fault);
    fclose(fault);
    unsigned writer_faults = fault_logs;
    audio_update(&writer, ".", 7400000000ull); /* the last open was 800 ms ago: reopen in the same pass */
    assert(fault_logs == writer_faults + 1 && !fopen("audio-fault", "rb"));
    assert(closes == writer_closes + 3 && opens == writer_opens + 4 && audio_stream == &stream);
    assert(!opened_with_callback && stream.performance == AAUDIO_PERFORMANCE_MODE_NONE && stream.buffer == 4800);
    audio_close();
    audio_writer = 0;
    fixture_burst = 192;
    fixture_xruns = 0;
    puts("PASS AAudio data callback: effects in the device buffer, prefetched music ring (wrap, volume, pause, reset, "
         "manual selftest ring), lock-free music, bounded effects spin, buffer tuner, error/state/stall/fault/background "
         "recovery, mode fallback, open failures, QA cpu mask and capture; writer: option, normal mode without "
         "callback, 60 ms buffer, blocks, short writes, blocking effects lock, write error/stall/fault reopen, tuner");
}
'''


class AudioRecoveryTest(unittest.TestCase):
    def test_production_output(self):
        audio = (ROOT / "android/host/android_audio.c").read_text(encoding="utf-8")
        audio = "\n".join(line for line in audio.splitlines() if not line.startswith("#include"))
        ds = (ROOT / "android/host/dsound.c").read_text(encoding="utf-8")
        wave = (ROOT / "android/host/waveout.c").read_text(encoding="utf-8")
        types = ds[ds.index("typedef struct dsbuf"):ds.index("static void signal_event")]
        types += wave[wave.index("typedef struct wave_header"):wave.index("static audio_gate wave_lock")]
        mixers = "\n".join(function(ds, signature) for signature in (
            "static void deliver_event(", "static void defer_event(", "static float sample_at(",
            "static float sample_linear(", "static void notify_passed(", "static void buffer_gains(", "static unsigned mix_chunk(",
            "static float pcm_mixdown(", "static int mix_gate_enter(", "static void mix_gate_leave(",
        ))
        mixers += "\n".join(function(wave, signature) for signature in (
            "static wave_ring *wave_ring_claim(", "static void wave_ring_discard(", "static uint32_t wave_ring_fill(",
            "static void wave_notification_for(", "static wave_header *wave_ready_header(",
            "static int wave_sample(", "static int wave_sample_linear(", "uint64_t void_wave_starved_take(",
            "static void wave_prefetch(", "void void_wave_prefetch(", "static void wave_consume(",
            "int void_wave_mix_buffered(", "static void void_wave_mix(",
        ))
        dsound_render = function(ds, "void void_dsound_render(")
        mixers += dsound_render.replace("void void_dsound_render(", "static void void_dsound_render(", 1)
        render = function(audio, "static aaudio_data_callback_result_t audio_render(")
        mix = function(audio, "static void audio_mix(")
        consume = function(wave, "static void wave_consume(")
        # The callback path takes no blocking lock and never enters the guest; only the writer
        # (blocking = 1) waits for the DirectSound lock.
        self.assertIn("audio_mix(buffer, frames, 0)", render)
        self.assertIn("void_dsound_render(pcm, (uint32_t)frames, blocking,", mix)
        for path in (render, mix, consume, dsound_render):
            self.assertNotIn("audio_gate_lock", path)
            self.assertNotIn("void_machine_enter", path)
        self.assertNotIn("audio_gate", consume)
        self.assertIn("mix_gate_enter(blocking)", dsound_render)
        self.assertIn("mix_gate_leave(blocking)", dsound_render)
        self.assertIn("if (blocking) {\n        audio_gate_lock(&mix_lock);", function(ds, "static int mix_gate_enter("))
        self.assertIn("void_wave_mix_buffered(mix, count)", dsound_render)
        self.assertIn("if (!audio_writer) AAudioStreamBuilder_setDataCallback(builder, audio_render, NULL)", audio)
        write = function(audio, "static void audio_write_block(")
        self.assertIn("audio_mix(block, WRITE_FRAMES, 1)", write)
        self.assertEqual(audio.count("AAudioStream_write("), 1)
        self.assertIn("AAudioStream_write(", write)
        control = function(audio, "static void *audio_control_main(")
        self.assertIn("void_wave_prefetch();", control)
        self.assertIn("while (!sem_trywait(&control_wake)) { }\n            audio_write_block();", control)
        # The mode is fixed before the control thread exists; only the low-latency mode leaves the guest mask.
        start = function(audio, "static void audio_start_once(")
        self.assertLess(start.index("audio_writer = !audio_option_low_latency();"), start.index("pthread_create("))
        self.assertIn("if (!audio_writer) void_native_worker_affinity_begin();", start)
        self.assertIn("if (!audio_writer) void_native_worker_affinity_end();", start)
        out = ROOT / "build/tests/audio-callback"
        out.mkdir(parents=True, exist_ok=True)
        source = out / "audio.c"
        source.write_text(HARNESS.replace("/* TYPES */", types).replace("/* AUDIO */", audio)
                          .replace("/* MIXERS */", mixers), encoding="utf-8")
        env, linker = environment("x64")
        for cmd in ([str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
                     "/c", str(source), "/Fo" + str(out / "audio.obj")],
                    [str(linker), "/nologo", str(out / "audio.obj"), "/OUT:" + str(out / "audio.exe")],
                    [str(out / "audio.exe")]):
            result = subprocess.run(cmd, cwd=out, env=env, capture_output=True, text=True)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_launcher_option(self):
        # Off by default: the low-load writer; the launcher exports it as PORT_OPTION_LOW_LATENCY_AUDIO.
        options = {o["key"]: o for o in json.loads((ROOT / "android/port.json").read_text(encoding="utf-8"))["options"]}
        option = options["low_latency_audio"]
        self.assertEqual((option["type"], option["default"]), ("bool", "0"))
        self.assertEqual(option["title"]["en"], "Low audio latency")
        self.assertEqual(option["title"]["ru"], "Низкая задержка звука")
        self.assertTrue({"en", "ru", "de", "pl"} <= option["title"].keys() and {"en", "ru", "de", "pl"} <= option["hint"].keys())
        self.assertIn('getenv("PORT_OPTION_LOW_LATENCY_AUDIO")', (ROOT / "android/host/android_audio.c").read_text(encoding="utf-8"))
        launch = (ROOT / "android/launcher/android/src/port/launcher/Launch.java").read_text(encoding="utf-8")
        self.assertIn('set("PORT_OPTION_" + o.key.toUpperCase(Locale.ROOT), option(o.key));', launch)


if __name__ == "__main__":
    unittest.main()
