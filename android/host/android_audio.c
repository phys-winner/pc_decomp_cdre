#define _GNU_SOURCE
#include "host.h"
#include <aaudio/AAudio.h>
#ifdef __ANDROID__
#include <android/api-level.h>
#include <sys/system_properties.h>
#include <SLES/OpenSLES.h>
#include <SLES/OpenSLES_Android.h>
#endif
#include <errno.h>
#include <sched.h>
#include <semaphore.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

/* Native path selection defaults to a shared low-latency callback with voice
 * snapshots. OpenSL ES is the fallback; legacy retains the launcher's writer /
 * callback selection. A control thread owns all output lifecycle operations,
 * route tuning, guest notification delivery and deferred buffer reclamation. */
enum {
    AUDIO_RATE = 48000, CAPTURE_FRAMES = AUDIO_RATE, NOTICE_COUNT = 4096,
    LOW_LATENCY_MIN = AUDIO_RATE / 100, LOW_LATENCY_MAX = AUDIO_RATE / 25, NORMAL_BUFFER = 2880,
    WRITE_FRAMES = AUDIO_RATE / 100, WRITE_TIMEOUT_NS = 100000000,
    TUNE_GRACE_MS = 500, TUNE_REPORTS = 8,
};
/* audio_buffer_frames kinds: a normal-mode callback (the low-latency fallback), a
 * low-latency callback, the writer. */
enum { OUTPUT_CALLBACK, OUTPUT_LOW_LATENCY, OUTPUT_WRITER };
enum { CAPTURE_IDLE, CAPTURE_REQUESTED, CAPTURE_RECORDING, CAPTURE_READY };

typedef struct {
    void_audio_notice deliver;
    uint32_t payload[6];
} audio_notice;

/* The mixer publishes notices; the control thread dispatches them outside the source locks. */
static audio_notice notices[NOTICE_COUNT];
static _Atomic unsigned notice_head, notice_tail;
#ifdef __ANDROID__
/* wave_lock serializes the two waveOut producers. Keep their queue separate
 * from the mixer-only DS queue; neither producer may wait in a callback. */
static audio_notice wave_notices[NOTICE_COUNT];
static _Atomic unsigned wave_notice_head, wave_notice_tail;

unsigned void_audio_wave_notice_room(void)
{
    unsigned head = atomic_load_explicit(&wave_notice_head, memory_order_relaxed);
    unsigned tail = atomic_load_explicit(&wave_notice_tail, memory_order_acquire);
    return NOTICE_COUNT - (head - tail);
}

void void_audio_wave_defer(void_audio_notice deliver, const uint32_t *payload, unsigned words)
{
    unsigned head = atomic_load_explicit(&wave_notice_head, memory_order_relaxed);
    audio_notice *notice = &wave_notices[head % NOTICE_COUNT];
    notice->deliver = deliver;
    memcpy(notice->payload, payload, (size_t)words * sizeof(*payload));
    atomic_store_explicit(&wave_notice_head, head + 1, memory_order_release);
}
#endif
static sem_t control_wake;
static _Atomic int control_ready;

static void audio_wake_control(void)
{
    if (atomic_load_explicit(&control_ready, memory_order_acquire)) sem_post(&control_wake);
}

void void_audio_wake(void)
{
    audio_wake_control();
}

unsigned void_audio_notice_room(void)
{
    unsigned head = atomic_load_explicit(&notice_head, memory_order_relaxed);
    unsigned tail = atomic_load_explicit(&notice_tail, memory_order_acquire);
    return NOTICE_COUNT - (head - tail);
}

/* The source reserves room before advancing a buffer with notifications. */
void void_audio_defer(void_audio_notice deliver, const uint32_t *payload, unsigned words)
{
    unsigned head = atomic_load_explicit(&notice_head, memory_order_relaxed);
    audio_notice *notice = &notices[head % NOTICE_COUNT];
    notice->deliver = deliver;
    memcpy(notice->payload, payload, (size_t)words * sizeof(*payload));
    atomic_store_explicit(&notice_head, head + 1, memory_order_release);
}

static void audio_dispatch(void)
{
    for (;;) {
        unsigned tail = atomic_load_explicit(&notice_tail, memory_order_relaxed);
        unsigned end = atomic_load_explicit(&notice_head, memory_order_acquire);
        while (tail != end) {
            audio_notice notice = notices[tail % NOTICE_COUNT];
            atomic_store_explicit(&notice_tail, ++tail, memory_order_release);
            notice.deliver(notice.payload);
        }
#ifndef __ANDROID__
        break;
#else
        if (!void_audio_direct()) break;
        unsigned wave_tail = atomic_load_explicit(&wave_notice_tail, memory_order_relaxed);
        unsigned wave_end = atomic_load_explicit(&wave_notice_head, memory_order_acquire);
        while (wave_tail != wave_end) {
            audio_notice notice = wave_notices[wave_tail % NOTICE_COUNT];
            atomic_store_explicit(&wave_notice_tail, ++wave_tail, memory_order_release);
            notice.deliver(notice.payload);
        }
        if (wave_tail != atomic_load_explicit(&wave_notice_head, memory_order_acquire)) continue;
#endif
        if (tail == atomic_load_explicit(&notice_head, memory_order_acquire)) break;
    }
}

static pthread_once_t audio_once = PTHREAD_ONCE_INIT;
static AAudioStream *audio_stream;
static int audio_writer;            /* option off: set before the control thread starts, then fixed */
static _Atomic int audio_error, capture_state;
static _Atomic uint64_t mixed_frames, limited_blocks, skipped_sources;
static _Atomic unsigned mixed_peak;
static int16_t capture[CAPTURE_FRAMES * 2];
static unsigned capture_at;

#ifdef __ANDROID__
#include "android_audio_direct.inc"
#endif

/* Launcher option "low_latency_audio" (PORT_OPTION_LOW_LATENCY_AUDIO): "1" or "true" selects
 * the low-latency callback; absent or anything else, the writer. */
static int audio_option_low_latency(void)
{
    const char *option = getenv("PORT_OPTION_LOW_LATENCY_AUDIO");
    return option && (!strcmp(option, "1") || !strcmp(option, "true"));
}

/* One mixed block, for the callback (blocking = 0: it must not sleep) or the writer. */
static void audio_mix(int16_t *pcm, int32_t frames, int blocking)
{
    if (void_audio_pause_state() & 1u) {
        memset(pcm, 0, (size_t)frames * 2 * sizeof(*pcm));
#ifdef __ANDROID__
        void_audio_advance((uint32_t)frames);
#endif
        return;
    }
    unsigned notified = atomic_load_explicit(&notice_head, memory_order_relaxed);
    uint64_t limited = 0;
    unsigned skipped = 0;
    void_dsound_render(pcm, (uint32_t)frames, blocking, &limited, &skipped);
    atomic_fetch_add_explicit(&mixed_frames, (uint32_t)frames, memory_order_relaxed);
    if (limited) atomic_fetch_add_explicit(&limited_blocks, limited, memory_order_relaxed);
    if (skipped) atomic_fetch_add_explicit(&skipped_sources, skipped, memory_order_relaxed);
    unsigned peak = 0;
    for (size_t i = 0; i < (size_t)frames * 2; ++i) {
        unsigned level = (unsigned)abs((int)pcm[i]);
        if (level > peak) peak = level;
    }
    unsigned previous = atomic_load_explicit(&mixed_peak, memory_order_relaxed);
    if (peak > previous)
        atomic_compare_exchange_strong_explicit(&mixed_peak, &previous, peak, memory_order_relaxed, memory_order_relaxed);

    int state = atomic_load_explicit(&capture_state, memory_order_acquire);
    if (state == CAPTURE_REQUESTED) {
        capture_at = 0;
        atomic_store_explicit(&capture_state, CAPTURE_RECORDING, memory_order_relaxed);
        state = CAPTURE_RECORDING;
    }
    if (state == CAPTURE_RECORDING) {
        unsigned remaining = CAPTURE_FRAMES - capture_at;
        unsigned count = (unsigned)frames < remaining ? (unsigned)frames : remaining;
        memcpy(capture + 2 * capture_at, pcm, (size_t)count * 2 * sizeof(*pcm));
        capture_at += count;
        if (capture_at == CAPTURE_FRAMES)
            atomic_store_explicit(&capture_state, CAPTURE_READY, memory_order_release);
    }
    /* Position notifications reach the guest without waiting for the next control tick;
     * the writer is the control thread and dispatches them before its next block. */
    if (!blocking && atomic_load_explicit(&notice_head, memory_order_relaxed) != notified) audio_wake_control();
}

/* AAudio data callback: the whole mix happens here, into AAudio's own buffer. */
static aaudio_data_callback_result_t audio_render(AAudioStream *stream, void *user, void *buffer, int32_t frames)
{
    (void)stream;
    (void)user;
    if (frames > 0) audio_mix(buffer, frames, 0);
    return AAUDIO_CALLBACK_RESULT_CONTINUE;
}

/* AAudio error callback: the control thread closes and reopens the stream. */
static void audio_failed(AAudioStream *stream, void *user, aaudio_result_t error)
{
    (void)stream;
    (void)user;
    atomic_store_explicit(&audio_error, error, memory_order_relaxed);
    audio_wake_control();
}

static void audio_close(void)
{
#ifdef __ANDROID__
    audio_sl_close();
#endif
    if (!audio_stream) return;
    AAudioStream_close(audio_stream);
    audio_stream = NULL;
#ifdef __ANDROID__
    if (void_audio_direct()) void_dsound_quiesce();
#endif
    void_log("[audio] AAudio stream closed");
}

/* The device buffer of a new stream: two bursts (at least 10 ms) for the low-latency callback,
 * at least 60 ms (and two bursts) for a normal-mode callback, the writer's proven 60 ms, plus
 * the bursts the tuner added on this route before. */
static int32_t audio_buffer_frames(int kind, int32_t burst, int32_t capacity, unsigned extra)
{
    int32_t frames, limit = capacity;
    if (kind == OUTPUT_LOW_LATENCY) {
        frames = 2 * burst > LOW_LATENCY_MIN ? 2 * burst : LOW_LATENCY_MIN;
        limit = 4 * burst > LOW_LATENCY_MAX ? 4 * burst : LOW_LATENCY_MAX;
    } else if (kind == OUTPUT_WRITER) {
        frames = NORMAL_BUFFER;
    } else {
        frames = 2 * burst > NORMAL_BUFFER ? 2 * burst : NORMAL_BUFFER;
    }
    if (burst > 0) frames += (int32_t)extra * burst;
    if (frames > limit) frames = limit;
    if (capacity > 0 && frames > capacity) frames = capacity;
    return frames;
}

static int audio_output_kind(AAudioStream *stream)
{
    if (audio_writer) return OUTPUT_WRITER;
    return AAudioStream_getPerformanceMode(stream) == AAUDIO_PERFORMANCE_MODE_LOW_LATENCY ? OUTPUT_LOW_LATENCY
                                                                                          : OUTPUT_CALLBACK;
}

static int32_t audio_stream_buffer_frames(AAudioStream *stream, unsigned extra)
{
    int32_t burst = AAudioStream_getFramesPerBurst(stream);
    int32_t capacity = AAudioStream_getBufferCapacityInFrames(stream);
#ifdef __ANDROID__
    if (void_audio_direct() && audio_output_kind(stream) == OUTPUT_LOW_LATENCY) {
        int32_t callback = AAudioStream_getFramesPerDataCallback(stream);
        if (callback <= 0) callback = burst;
        return audio_direct_buffer_frames(burst, callback, capacity, extra);
    }
#endif
    return audio_buffer_frames(audio_output_kind(stream), burst, capacity, extra);
}

static aaudio_result_t audio_open_mode(aaudio_performance_mode_t performance, unsigned extra)
{
    AAudioStreamBuilder *builder = NULL;
    aaudio_result_t result = AAudio_createStreamBuilder(&builder);
    if (result != AAUDIO_OK) return result;
    AAudioStreamBuilder_setDirection(builder, AAUDIO_DIRECTION_OUTPUT);
    AAudioStreamBuilder_setSharingMode(builder, AAUDIO_SHARING_MODE_SHARED);
    AAudioStreamBuilder_setPerformanceMode(builder, performance);
    AAudioStreamBuilder_setFormat(builder, AAUDIO_FORMAT_PCM_I16);
    AAudioStreamBuilder_setChannelCount(builder, 2);
    AAudioStreamBuilder_setSampleRate(builder, AUDIO_RATE);
    AAudioStreamBuilder_setBufferCapacityInFrames(builder, 4800);
    if (!audio_writer) AAudioStreamBuilder_setDataCallback(builder, audio_render, NULL);
    AAudioStreamBuilder_setErrorCallback(builder, audio_failed, NULL);
    AAudioStream *stream = NULL;
    result = AAudioStreamBuilder_openStream(builder, &stream);
#ifdef __ANDROID__
    /* Learn the actual route's burst before fixing the callback quantum. Probe
     * streams are never started. Verify each reopen in case the route changes;
     * bounded retries let the existing recovery/fallback handle unstable routes. */
    if (void_audio_direct() && audio_callback_floor > 0) {
        for (unsigned attempt = 0; result == AAUDIO_OK; ++attempt) {
            int32_t burst = AAudioStream_getFramesPerBurst(stream);
            int32_t callback = audio_callback_frames(burst, audio_callback_floor);
            int32_t actual = AAudioStream_getFramesPerDataCallback(stream);
            if (callback > 0 && (attempt == 0 ? callback == burst : actual == callback)) break;
            AAudioStream_close(stream);
            stream = NULL;
            if (attempt == 3 || callback <= 0) { result = AAUDIO_ERROR_UNAVAILABLE; break; }
            AAudioStreamBuilder_setFramesPerDataCallback(builder, callback);
            result = AAudioStreamBuilder_openStream(builder, &stream);
        }
    }
#endif
    AAudioStreamBuilder_delete(builder);
    if (result != AAUDIO_OK) return result;
    if (AAudioStream_getFormat(stream) != AAUDIO_FORMAT_PCM_I16 || AAudioStream_getChannelCount(stream) != 2 ||
        AAudioStream_getSampleRate(stream) != AUDIO_RATE) {
        AAudioStream_close(stream);
        return AAUDIO_ERROR_INVALID_FORMAT;
    }
    int32_t burst = AAudioStream_getFramesPerBurst(stream);
    int32_t capacity = AAudioStream_getBufferCapacityInFrames(stream);
#ifdef __ANDROID__
    extra = audio_route_prepare(stream, extra);
#endif
    if (capacity > 0)
        AAudioStream_setBufferSizeInFrames(stream, audio_stream_buffer_frames(stream, extra));
    /* The stream must be visible before its first callback can report an error. */
    audio_stream = stream;
#ifdef __ANDROID__
    audio_stream_reset();
#endif
    result = AAudioStream_requestStart(stream);
    if (result != AAUDIO_OK) {
        audio_stream = NULL;
        AAudioStream_close(stream);
        return result;
    }
#ifdef __ANDROID__
    audio_stream_log(stream);
#endif
    if (audio_writer)
        void_log("[audio] AAudio producer 48000 Hz stereo PCM16 started: buffer=%d capacity=%d burst=%d block=%d mode=%d sharing=%d device=%d",
            AAudioStream_getBufferSizeInFrames(stream), capacity, burst, WRITE_FRAMES,
            AAudioStream_getPerformanceMode(stream), AAudioStream_getSharingMode(stream), AAudioStream_getDeviceId(stream));
    else
        void_log("[audio] direct AAudio callback 48000 Hz stereo PCM16 started: buffer=%d capacity=%d burst=%d callback=%d mode=%d sharing=%d device=%d",
            AAudioStream_getBufferSizeInFrames(stream), capacity, burst, AAudioStream_getFramesPerDataCallback(stream),
            AAudioStream_getPerformanceMode(stream), AAudioStream_getSharingMode(stream), AAudioStream_getDeviceId(stream));
    return AAUDIO_OK;
}

/* Writer: one mixed 10 ms block. The write blocks while the device buffer is full, which paces
 * the control loop; a failed or stalled (100 ms without room) write reports the stream as failed
 * and audio_update reopens it. */
static void audio_write_block(void)
{
    static int16_t block[WRITE_FRAMES * 2];
    audio_mix(block, WRITE_FRAMES, 1);
    for (int32_t done = 0; done < WRITE_FRAMES;) {
        aaudio_result_t written = AAudioStream_write(audio_stream, block + 2 * done, WRITE_FRAMES - done, WRITE_TIMEOUT_NS);
        if (written <= 0) {
            atomic_store_explicit(&audio_error, written < 0 ? written : AAUDIO_ERROR_TIMEOUT, memory_order_relaxed);
            return;
        }
        done += written;
    }
}

static int audio_fault_file(const char *path)
{
    return path && path[0] && !unlink(path);
}

static int audio_take_fault(const char *directory)
{
    static int faults, latched;
    const char *env = getenv("CRASHDAY_AUDIO_FAULT");
    int pathish = env && (strchr(env, '/') || strchr(env, '\\'));
    if (!latched && env && env[0] && !pathish) {
        faults = atoi(env);
        latched = 1;
    }
    if (pathish && audio_fault_file(env)) return 1;
    if (directory && directory[0]) {
        char path[1024];
        snprintf(path, sizeof path, "%s/audio-fault", directory);
        if (audio_fault_file(path)) return 1;
    }
    if (faults > 0) { --faults; return 1; }
    return 0;
}

static void audio_capture(const char *directory)
{
    if (!directory || !directory[0]) return;
    char path[1024];
    int state = atomic_load_explicit(&capture_state, memory_order_acquire);
    if (state == CAPTURE_READY) {
        snprintf(path, sizeof path, "%s/audio-pcm.bin", directory);
        FILE *out = fopen(path, "wb");
        if (out) {
            size_t written = fwrite(capture, sizeof(*capture), CAPTURE_FRAMES * 2, out);
            if (!fclose(out) && written == CAPTURE_FRAMES * 2)
                void_log("[audio] PCM dump requested: %d frames", CAPTURE_FRAMES);
        }
        atomic_store_explicit(&capture_state, CAPTURE_IDLE, memory_order_release);
        state = CAPTURE_IDLE;
    }
    if (state == CAPTURE_IDLE) {
        snprintf(path, sizeof path, "%s/audio-pcm-now", directory);
        if (!unlink(path)) atomic_store_explicit(&capture_state, CAPTURE_REQUESTED, memory_order_release);
    }
}

typedef struct {
    uint64_t lifecycle, next_open, last_callback, frames, tune_at;
    int opened, xruns, tune_reports;
    unsigned extra;                     /* bursts added by the tuner; kept across reopens */
} audio_control;

/* Underruns after the start-up grace raise the device buffer by one burst at a time. */
static void audio_tune(audio_control *control, uint64_t now)
{
    if (!audio_stream || now < control->tune_at) return;
    int32_t xruns = AAudioStream_getXRunCount(audio_stream);
    if (control->xruns < 0 || xruns <= control->xruns) {
        if (xruns >= 0) control->xruns = xruns;
        return;
    }
    int32_t burst = AAudioStream_getFramesPerBurst(audio_stream);
    int32_t size = AAudioStream_getBufferSizeInFrames(audio_stream);
    int32_t target = audio_stream_buffer_frames(audio_stream, control->extra + 1);
    if (burst > 0 && target > size) {
        ++control->extra;
#ifdef __ANDROID__
        audio_route_extra = control->extra;
#endif
        int32_t actual = AAudioStream_setBufferSizeInFrames(audio_stream, target);
        if (control->tune_reports < TUNE_REPORTS) {
            ++control->tune_reports;
            void_log("[audio] buffer raised after xruns=%d: %d -> %d frames", xruns, size, actual);
        }
    }
    control->xruns = xruns;
}

static void audio_update(audio_control *control, const char *directory, uint64_t now)
{
    uint64_t lifecycle = void_audio_pause_state();
#ifdef __ANDROID__
    if (audio_sl_update(lifecycle, directory, now)) { control->lifecycle = lifecycle; return; }
#endif
    if (lifecycle != control->lifecycle) {
        audio_close();
        control->lifecycle = lifecycle;
        control->next_open = now;
    }
    if (lifecycle & 1u) return;
    aaudio_result_t error = atomic_exchange_explicit(&audio_error, AAUDIO_OK, memory_order_relaxed);
    if (audio_stream && AAudioStream_getState(audio_stream) == AAUDIO_STREAM_STATE_DISCONNECTED)
        error = AAUDIO_ERROR_DISCONNECTED;
    uint64_t frames = atomic_load_explicit(&mixed_frames, memory_order_relaxed);
    if (frames != control->frames) {
        control->frames = frames;
        control->last_callback = now;
    }
    if (audio_stream && now - control->last_callback >= 2000000000ull)
        error = AAUDIO_ERROR_TIMEOUT;
    if (audio_stream && audio_take_fault(directory)) {
        void_log("[audio] AAudio callback fault injected");
        error = AAUDIO_ERROR_DISCONNECTED;
    }
    if (error != AAUDIO_OK && audio_stream) {
        void_log("[audio] AAudio callback interrupted: %s", AAudio_convertResultToText(error));
        audio_close();
    }
    if (!audio_stream && now >= control->next_open) {
        control->next_open = now + 200000000ull;
        atomic_store_explicit(&audio_error, AAUDIO_OK, memory_order_relaxed);
        /* The writer stays in the normal mode: a fast track would need the callback's pace. */
        aaudio_result_t result = audio_writer ? AAUDIO_ERROR_UNAVAILABLE
                                              : audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY, control->extra);
        if (result != AAUDIO_OK) result = audio_open_mode(AAUDIO_PERFORMANCE_MODE_NONE, control->extra);
        if (result != AAUDIO_OK) {
#ifdef __ANDROID__
            if (void_audio_direct() && ++audio_open_failures >= 3) {
                audio_use_sl = 1;
                void_log("[audio] AAudio failed 3 opens; using OpenSL ES");
            }
#endif
            void_log("[audio] AAudio open failed: %s", AAudio_convertResultToText(result));
            return;
        }
#ifdef __ANDROID__
        audio_open_failures = 0;
        control->extra = audio_route_extra;
#endif
        if (control->opened) void_log("[audio] stream reopened");
        control->opened = 1;
        control->last_callback = now;
        control->tune_at = now + TUNE_GRACE_MS * 1000000ull;
        control->xruns = -1;
        return;
    }
    if (audio_stream && control->xruns < 0 && now >= control->tune_at)
        control->xruns = AAudioStream_getXRunCount(audio_stream);
    else
        audio_tune(control, now);
}

/* QA placement switch: CRASHDAY_AUDIO_CPUS (a decimal CPU mask, from <data>/audio-cpus) pins
 * the control thread before the first open, so the AAudio callback thread it creates inherits
 * the mask. Absent, the low-latency mode keeps the native-worker mask (off the guest's prime
 * core) and the writer the guest's mask (audio_start_once). */
static void audio_qa_affinity(void)
{
    const char *value = getenv("CRASHDAY_AUDIO_CPUS");
    unsigned long long mask = value && *value ? strtoull(value, NULL, 10) : 0;
    if (!mask) return;
    cpu_set_t set;
    CPU_ZERO(&set);
    for (unsigned cpu = 0; cpu < 64 && cpu < CPU_SETSIZE; ++cpu)
        if (mask >> cpu & 1ull) CPU_SET(cpu, &set);
    int result = sched_setaffinity(0, sizeof set, &set);
    void_log("[audio] QA cpu mask %llu: %s", mask, result ? strerror(errno) : "applied");
}

static void *audio_control_main(void *unused)
{
    (void)unused;
    pthread_setname_np(pthread_self(), "crashday-audio");
    audio_qa_affinity();
    audio_control control = {0};
    control.xruns = -1;
    uint64_t stats_at = void_perf_now_ns();
    uint64_t previous_frames = 0, next_check = 0;
    for (;;) {
        audio_dispatch();
        void_wave_prefetch();
#ifdef __ANDROID__
        if (void_audio_direct()) audio_dispatch();
        void_dsound_collect();
#endif
        uint64_t now = void_perf_now_ns();
        if (now >= next_check || control.lifecycle != void_audio_pause_state() ||
            atomic_load_explicit(&audio_error, memory_order_relaxed) != AAUDIO_OK) {
            const char *directory = void_data_dir();
            audio_update(&control, directory, now);
            audio_capture(directory);
            next_check = now + 50000000ull;
        }
        if (now - stats_at >= 5000000000ull) {
            uint64_t frames = atomic_load_explicit(&mixed_frames, memory_order_relaxed);
#ifdef __ANDROID__
            audio_latency_report();
#endif
            unsigned peak = atomic_exchange_explicit(&mixed_peak, 0, memory_order_relaxed);
            uint64_t limited = atomic_exchange_explicit(&limited_blocks, 0, memory_order_relaxed);
            uint64_t skipped = atomic_exchange_explicit(&skipped_sources, 0, memory_order_relaxed);
            uint64_t starved = void_wave_starved_take();
#ifdef __ANDROID__
            uint64_t starve_episodes, starve_longest_frames;
            void_wave_starve_stats_take(&starve_episodes, &starve_longest_frames);
#endif
            int active = audio_stream != NULL;
#ifdef __ANDROID__
            active = active || sl_player_object != NULL;
#endif
            if (active && frames != previous_frames) {
                int32_t xruns = audio_stream ? AAudioStream_getXRunCount(audio_stream) : 0;
                int32_t buffer = audio_stream ? AAudioStream_getBufferSizeInFrames(audio_stream) : 0;
#ifdef __ANDROID__
                if (!audio_stream) {
                    xruns = (int32_t)atomic_load_explicit(&sl_xruns, memory_order_relaxed);
                    buffer = (int32_t)atomic_load_explicit(&sl_depth, memory_order_relaxed) * SL_FRAMES;
                }
#endif
                void_log("[audio] output 5s: xruns=%d frames=%llu buffer=%d", xruns,
                    (unsigned long long)(frames - previous_frames), buffer);
#ifdef __ANDROID__
                void_log("[audio] PCM 5s: peak=%u limited_blocks=%llu late=%llu starved=%llu starve_episodes=%llu starve_longest_ms=%.3f", peak,
                    (unsigned long long)limited, (unsigned long long)skipped, (unsigned long long)starved,
                    (unsigned long long)starve_episodes, (double)starve_longest_frames * 1000.0 / AUDIO_RATE);
#else
                void_log("[audio] PCM 5s: peak=%u limited_blocks=%llu late=%llu starved=%llu", peak,
                    (unsigned long long)limited, (unsigned long long)skipped, (unsigned long long)starved);
#endif
            }
            stats_at = now;
            previous_frames = frames;
        }
        /* Writer: the blocking write paces the loop (one 10 ms block per pass), so wake-ups
         * posted meanwhile are already served; drop them instead of letting them pile up. */
        if (audio_writer && audio_stream) {
            while (!sem_trywait(&control_wake)) { }
            audio_write_block();
            continue;
        }
        /* 10 ms keeps the music ring (100 ms) topped up; the callback and waveOutWrite
         * post the semaphore when notices or new guest PCM need attention earlier. */
        struct timespec deadline;
        clock_gettime(CLOCK_REALTIME, &deadline);
        deadline.tv_nsec += audio_stream ? 10000000 : 50000000;
        if (deadline.tv_nsec >= 1000000000) { deadline.tv_nsec -= 1000000000; ++deadline.tv_sec; }
        while (sem_timedwait(&control_wake, &deadline) && errno == EINTR) { }
    }
    return NULL;
}

extern void void_native_worker_affinity_begin(void);
extern void void_native_worker_affinity_end(void);

static void audio_start_once(void)
{
    if (sem_init(&control_wake, 0, 0)) {
        void_log("[audio] control semaphore failed: %s", strerror(errno));
        return;
    }
    atomic_store_explicit(&control_ready, 1, memory_order_release);
    audio_writer = !audio_option_low_latency();
#ifdef __ANDROID__
    audio_select_path();
    if (void_audio_direct()) {
        audio_writer = 0;
        void_log("[audio] low_latency_audio=%d ignored for path=%s", audio_option_low_latency(), audio_path_name());
    }
#endif
#ifdef __ANDROID__
    if (!void_audio_direct())
#endif
    void_log("[audio] output mode: %s (launcher option low_latency_audio)",
        audio_writer ? "low-load writer" : "low-latency callback");
    pthread_t thread;
    /* A guest thread starts the audio. In the low-latency mode the control thread and the
     * AAudio callback thread it creates must not inherit the guest core mask (a FIFO callback
     * spinning on mix_lock against a same-core guest holder). The writer keeps the guest's
     * mask: it sleeps in the write and waits for mix_lock, and costs least there. */
    if (!audio_writer) void_native_worker_affinity_begin();
    int result = pthread_create(&thread, NULL, audio_control_main, NULL);
    if (!audio_writer) void_native_worker_affinity_end();
    if (!result) pthread_detach(thread);
    else void_log("[audio] control thread failed: %s", strerror(result));
}

void void_audio_start(void)
{
    pthread_once(&audio_once, audio_start_once);
}

void void_audio_lifecycle_changed(void)
{
    audio_wake_control();
}
