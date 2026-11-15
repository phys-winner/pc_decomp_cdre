/* ADPF work-duration hints for the thread that calls the guest's Direct3D 9 Present (the game thread).
 *
 * After UT3 (ut3/android/host/adpf.c): one APerformanceHint session per presenting thread, target = the
 * frame limit of the launcher/game (default 60 FPS = 16666666 ns). The work interval of a frame starts when
 * the previous Present returned to the game (after the host limiter d3d_gl_frame_pace, its no-wait paths
 * included, and the guest-machine hand-off) and ends at the next incoming Present, BEFORE the native present
 * (d3d_gl_present: render-thread hand-off, eglSwapBuffers or cdr_vk_present) and the limiter. Both renderers
 * (OpenGL ES and Vulkan on the system driver, Turnip or PanVK) share these two call sites (d3d9_device.c
 * dev_Present, d3d9_resource.c sc_Present), so the interval is the same for all of them. It is CPU producer
 * work only: no GPU time, no wait for the render thread or the display.
 *
 * The launcher's option "adpf" (PORT_OPTION_ADPF) is off by default (the owner's decision of 25 November
 * 2026): unset, "0" or anything but "1"/"true" opens no session and looks up no API, one log line.
 * No guest state, CPU affinity or pacing is changed. tools/test_adpf.py runs this file on the PC. */
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <errno.h>
#include <time.h>
#include <string.h>
#ifndef CRASHDAY_ADPF_TEST
#include <stdatomic.h>
#include <dlfcn.h>
#include <pthread.h>
#include <sys/syscall.h>
#include <unistd.h>
#endif /* else the PC harness supplies C11 atomics, dlopen/dlsym, pthread_once/key/setspecific, syscall, clock_gettime */

extern void void_log(const char *, ...);
typedef struct APerformanceHintManager APerformanceHintManager;
typedef struct APerformanceHintSession APerformanceHintSession;
/* Exact API 33 C signatures from the NDK 27 performance_hint.h; looked up at run time, so the APK keeps
 * minSdk 26 and an older system only logs "unavailable". */
static struct {
    APerformanceHintManager *(*manager)(void);
    int64_t (*rate)(APerformanceHintManager *); /* getPreferredUpdateRateNanos; optional */
    APerformanceHintSession *(*create)(APerformanceHintManager *, const int32_t *, size_t, int64_t);
    int (*update)(APerformanceHintSession *, int64_t); /* updateTargetWorkDuration; optional */
    int (*report)(APerformanceHintSession *, int64_t);
    void (*close)(APerformanceHintSession *);
    APerformanceHintManager *instance;
    int ready;
} adpf_api;
static pthread_once_t adpf_once = PTHREAD_ONCE_INIT;
static pthread_key_t adpf_key;
/* Low bit blocks work; upper bits cancel intervals across every lifecycle event.
 * Starts blocked until Android publishes the first ready lifecycle snapshot (nativeSurface). */
static _Atomic uint64_t adpf_epoch = 1;
static _Atomic int64_t adpf_target_ns = INT64_C(16666666);

/* The frame limit in FPS (android_main.c nativeConfigure, before the game thread starts and whenever the
 * limit changes); the owner thread applies a change to its open session at its next frame. */
void crashday_adpf_set_target(float fps)
{
    if (fps >= 1.0f && fps <= 1000.0f)
        atomic_store_explicit(&adpf_target_ns, (int64_t)(1e9 / (double)fps), memory_order_relaxed);
}

typedef struct {
    APerformanceHintSession *session;
    int32_t tid;
    int failed, armed;
    uint64_t epoch;
    int64_t start, target;
} adpf_thread;
static _Thread_local adpf_thread adpf_tls;

/* Thread-exit fallback: the key holds the session itself, not a pointer into (possibly emulated) TLS. */
static void adpf_destroy(void *session)
{
    if (session) adpf_api.close((APerformanceHintSession *)session);
}

static void adpf_load(void)
{
    /* Read once per process before any API lookup. */
    const char *option = getenv("PORT_OPTION_ADPF");
    if (!option || (strcmp(option, "1") && strcmp(option, "true"))) {
        void_log("[adpf] off (launcher option %s)", option ? option : "unset");
        return;
    }
    /* Keep the system DSO loaded while TLS destructors may still use its API. */
    void *library = dlopen("libandroid.so", RTLD_NOW | RTLD_LOCAL);
    if (!library) { void_log("[adpf] unavailable: libandroid.so"); return; }
    *(void **)&adpf_api.manager = dlsym(library, "APerformanceHint_getManager");
    *(void **)&adpf_api.rate = dlsym(library, "APerformanceHint_getPreferredUpdateRateNanos");
    *(void **)&adpf_api.create = dlsym(library, "APerformanceHint_createSession");
    *(void **)&adpf_api.update = dlsym(library, "APerformanceHint_updateTargetWorkDuration");
    *(void **)&adpf_api.report = dlsym(library, "APerformanceHint_reportActualWorkDuration");
    *(void **)&adpf_api.close = dlsym(library, "APerformanceHint_closeSession");
    if (!adpf_api.manager || !adpf_api.create || !adpf_api.report || !adpf_api.close) {
        void_log("[adpf] unavailable: native API33 entrypoints"); return;
    }
    adpf_api.instance = adpf_api.manager();
    if (!adpf_api.instance) { void_log("[adpf] unavailable: manager"); return; }
    /* A power HAL without hint sessions reports a negative preferred rate (dumpsys performance_hint:
     * "HAL Support: false", e.g. realme RMX3371 on Android 15): no session can open, so none is requested. */
    int64_t rate = adpf_api.rate ? adpf_api.rate(adpf_api.instance) : 0;
    if (rate < 0) { void_log("[adpf] unavailable: no hint sessions (preferred rate %lld)", (long long)rate); return; }
    int error = pthread_key_create(&adpf_key, adpf_destroy);
    if (error) { void_log("[adpf] TLS key failed %d", error); return; }
    adpf_api.ready = 1;
}

static int64_t adpf_now(void)
{
    struct timespec time;
    if (clock_gettime(CLOCK_MONOTONIC, &time) || time.tv_sec < 0 || time.tv_nsec < 0 ||
        time.tv_nsec >= 1000000000 || time.tv_sec > (INT64_MAX - time.tv_nsec) / INT64_C(1000000000)) return 0;
    return (int64_t)time.tv_sec * INT64_C(1000000000) + time.tv_nsec;
}

/* Android UI thread (nativeSurface, nativePause): a pure atomic cancellation, never an API close/report.
 * `blocked` is the combined (paused || no Surface) snapshot. */
void crashday_adpf_cancel(int blocked)
{
    uint64_t before = atomic_load_explicit(&adpf_epoch, memory_order_acquire), after;
    do {
        after = ((before & ~UINT64_C(1)) + 2u) | (blocked ? 1u : 0u);
    } while (!atomic_compare_exchange_weak_explicit(&adpf_epoch, &before, after,
                                                   memory_order_acq_rel, memory_order_acquire));
}

/* Start of the frame's CPU work: the guest Present is about to return to the game, after the limiter
 * (its no-wait paths included) and the machine hand-off. */
void crashday_adpf_work_begin(void)
{
    int saved_errno = errno;
    adpf_thread *thread = &adpf_tls;
    thread->armed = 0;
    uint64_t epoch = atomic_load_explicit(&adpf_epoch, memory_order_acquire);
    if ((epoch & 1u) || thread->failed) goto done;
    pthread_once(&adpf_once, adpf_load);
    if (!adpf_api.ready) goto done;
    int64_t target = atomic_load_explicit(&adpf_target_ns, memory_order_relaxed);
    if (!thread->session) {
        thread->tid = (int32_t)syscall(SYS_gettid);
        if (thread->tid <= 0) { thread->failed = 1; goto done; }
        thread->session = adpf_api.create(adpf_api.instance, &thread->tid, 1, target);
        if (!thread->session) {
            thread->failed = 1;
            void_log("[adpf] session unavailable for tid %d", thread->tid);
            goto done;
        }
        int error = pthread_setspecific(adpf_key, thread->session);
        if (error) {
            adpf_api.close(thread->session); thread->session = NULL; thread->failed = 1;
            void_log("[adpf] TLS registration failed %d", error); goto done;
        }
        thread->target = target;
        void_log("[adpf] session tid %d target %lld ns", thread->tid, (long long)target);
        /* The one-time lookup/session setup is not a steady workload sample. */
        goto done;
    }
    if (target != thread->target) {
        /* A new frame limit (display rate or the game's refresh choice): owner-only API call. */
        thread->target = target;
        int error = adpf_api.update ? adpf_api.update(thread->session, target) : -1;
        if (error) void_log("[adpf] target %lld ns not applied tid %d status %d", (long long)target, thread->tid, error);
        else void_log("[adpf] target %lld ns tid %d", (long long)target, thread->tid);
    }
    thread->start = adpf_now();
    if (thread->start > 0 && atomic_load_explicit(&adpf_epoch, memory_order_acquire) == epoch) {
        thread->epoch = epoch; thread->armed = 1;
    }
done:
    errno = saved_errno;
}

/* End of the frame's CPU work: the incoming guest Present, BEFORE the native present and the limiter.
 * One sample per frame: a second end without a begin reports nothing. */
void crashday_adpf_work_end(void)
{
    int saved_errno = errno;
    adpf_thread *thread = &adpf_tls;
    if (!thread->armed) goto done;
    thread->armed = 0;
    int64_t end = adpf_now();
    uint64_t epoch = atomic_load_explicit(&adpf_epoch, memory_order_acquire);
    if (epoch != thread->epoch || (epoch & 1u) || end <= thread->start) goto done;
    int error = adpf_api.report(thread->session, end - thread->start);
    if (error) {
        /* Owner-only close; UI cancellation never races this API operation.
         * Disable after communication/argument failure rather than churn per frame. */
        pthread_setspecific(adpf_key, NULL);
        adpf_api.close(thread->session); thread->session = NULL; thread->failed = 1;
        void_log("[adpf] report failed tid %d status %d", thread->tid, error);
    }
done:
    errno = saved_errno;
}

/* Normal shutdown (android_main.c run_game, main.c void_process_exit): closes the calling thread's own
 * session only, so a call from another thread leaves the owner's session alone; pthread TLS destruction is
 * the fallback for a thread that ends without it. */
void crashday_adpf_thread_close(void)
{
    int saved_errno = errno;
    adpf_thread *thread = &adpf_tls;
    if (thread->session) {
        pthread_setspecific(adpf_key, NULL);
        adpf_api.close(thread->session);
        void_log("[adpf] session closed tid %d", thread->tid);
    }
    memset(thread, 0, sizeof *thread);
    errno = saved_errno;
}
