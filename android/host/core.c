/* Register file, dispatch, CPUID, x87 helpers and fatal diagnostics. */
#define _GNU_SOURCE
#include "host.h"
#include "../launcher/native/replacements/crash_marker.h"
#include <dlfcn.h>
#include <errno.h>
#include <signal.h>
#include <time.h>
#include <ucontext.h>
#include <stdatomic.h>
#include <string.h>
#include <unistd.h>
#include <sys/mman.h>
#ifdef __ANDROID__
#include <android/log.h>
#include <sys/system_properties.h>
#endif

/* ------------------------------------------------------------ register file */
VOID_HIDDEN uint32_t g_eax, g_ecx, g_edx, g_esp, g_ebx, g_esi, g_edi, g_ebp;
#ifdef RECOMP_X87_WINDOW
VOID_HIDDEN double g_st_win[RECOMP_X87_SLOTS];
VOID_HIDDEN int64_t g_st_i64_win[RECOMP_X87_SLOTS];
VOID_HIDDEN int g_fp_sp = RECOMP_X87_SLOTS / 2;
#else
VOID_HIDDEN double g_st[8];
#endif
VOID_HIDDEN int g_fp_top;
VOID_HIDDEN uint16_t g_fpu_cw = 0x027F, g_fpu_sw, g_fpu_tw = 0xFFFF, g_fpu_cs, g_fpu_ds, g_fpu_opcode;
VOID_HIDDEN unsigned g_fpu_top_bias;
VOID_HIDDEN uint32_t g_fpu_ip, g_fpu_op;
VOID_HIDDEN uint64_t g_fp_round_mask = ~0ull, g_fp_store_mask = ~0ull;   /* of 0x027F (fp_cw_masks) */
VOID_HIDDEN uint16_t g_seg_cs, g_seg_ds, g_seg_es, g_seg_fs, g_seg_gs, g_seg_ss;
VOID_HIDDEN uint64_t g_mm[8];
VOID_HIDDEN xmm_t g_xmm[8];
VOID_HIDDEN uint32_t g_mxcsr = 0x1F80;
VOID_HIDDEN uint32_t g_fs_base, g_gs_base, g_es_base;
VOID_HIDDEN ptrdiff_t g_mem_base = (ptrdiff_t)VOID_GUEST_BASE;
VOID_HIDDEN uint32_t g_cur_func;
VOID_HIDDEN uint32_t g_icall_trace[ICALL_TRACE_SIZE], g_icall_from[ICALL_TRACE_SIZE];
VOID_HIDDEN uint32_t g_icall_trace_idx, g_icall_count;
VOID_HIDDEN uint32_t g_flag_k, g_flag_a, g_flag_b, g_flag_cf;
VOID_HIDDEN int void_fpu_cmp = 1;
#ifndef RECOMP_X87_WINDOW
VOID_HIDDEN int64_t g_st_i64[8];
#endif
VOID_HIDDEN void (*recomp_yield_hook)(void);
VOID_HIDDEN uint32_t g_backedges;
#define VOID_ENTER_RING 1024
VOID_HIDDEN uint32_t g_enter_trace[VOID_ENTER_RING];
VOID_HIDDEN uint32_t g_enter_idx;

int void_verbose;

void void_regs_save(void_regs *r)
{
    r->eax = g_eax; r->ecx = g_ecx; r->edx = g_edx; r->ebx = g_ebx;
    r->esp = g_esp; r->ebp = g_ebp; r->esi = g_esi; r->edi = g_edi;
    r->fs = g_fs_base; r->cur = g_cur_func;
    r->flag_k = g_flag_k; r->flag_a = g_flag_a; r->flag_b = g_flag_b; r->flag_cf = g_flag_cf;
    memcpy(r->st, g_st, sizeof g_st);
    memcpy(r->st_i64, g_st_i64, sizeof g_st_i64);
    r->fp_top = g_fp_top; r->fpu_cmp = void_fpu_cmp; r->fpu_cw = g_fpu_cw;
    r->fpu_sw = g_fpu_sw; r->fpu_tw = g_fpu_tw; r->fpu_top_bias = g_fpu_top_bias;
    r->fpu_cs = g_fpu_cs; r->fpu_ds = g_fpu_ds; r->fpu_opcode = g_fpu_opcode;
    r->fpu_ip = g_fpu_ip; r->fpu_op = g_fpu_op;
    r->fp_round_mask = g_fp_round_mask; r->fp_store_mask = g_fp_store_mask;
    memcpy(r->mm, g_mm, sizeof g_mm);
    memcpy(r->xmm, g_xmm, sizeof g_xmm);
    r->mxcsr = g_mxcsr;
    r->eh_frames = g_eh_frames; r->eh_obj = g_eh_obj; r->eh_info = g_eh_info;
    r->backedges = g_backedges;
}

void void_regs_load(const void_regs *r)
{
    g_eax = r->eax; g_ecx = r->ecx; g_edx = r->edx; g_ebx = r->ebx;
    g_esp = r->esp; g_ebp = r->ebp; g_esi = r->esi; g_edi = r->edi;
    g_fs_base = r->fs; g_cur_func = r->cur;
    g_flag_k = r->flag_k; g_flag_a = r->flag_a; g_flag_b = r->flag_b; g_flag_cf = r->flag_cf;
    memcpy(g_st, r->st, sizeof g_st);
    memcpy(g_st_i64, r->st_i64, sizeof g_st_i64);
    g_fp_top = r->fp_top; void_fpu_cmp = r->fpu_cmp; g_fpu_cw = r->fpu_cw;
    g_fpu_sw = r->fpu_sw; g_fpu_tw = r->fpu_tw; g_fpu_top_bias = r->fpu_top_bias;
    g_fpu_cs = r->fpu_cs; g_fpu_ds = r->fpu_ds; g_fpu_opcode = r->fpu_opcode;
    g_fpu_ip = r->fpu_ip; g_fpu_op = r->fpu_op;
    g_fp_round_mask = r->fp_round_mask; g_fp_store_mask = r->fp_store_mask;
    memcpy(g_mm, r->mm, sizeof g_mm);
    memcpy(g_xmm, r->xmm, sizeof g_xmm);
    g_mxcsr = r->mxcsr;
    g_eh_frames = (recomp_ehframe_t *)r->eh_frames; g_eh_obj = r->eh_obj; g_eh_info = r->eh_info;
    g_backedges = r->backedges;
}

static void fpu_store_m80(uint32_t out, double value)
{
    uint64_t bits, mantissa = 0;
    memcpy(&bits, &value, sizeof bits);
    unsigned sign = bits >> 63;
    int exponent = 0;
    if (isnan(value)) {
        exponent = 0x7FFF;
        mantissa = UINT64_C(0xC000000000000000) | (bits & UINT64_C(0x000FFFFFFFFFFFFF));
    } else if (isinf(value)) {
        exponent = 0x7FFF;
        mantissa = UINT64_C(0x8000000000000000);
    } else if (value != 0.0) {
        int power;
        double fraction = frexp(fabs(value), &power);
        exponent = power - 1 + 16383;
        if (exponent > 0) mantissa = (uint64_t)ldexp(fraction, 64);
        else {
            mantissa = (uint64_t)ldexp(fabs(value), 16383);
            exponent = 0;
        }
    }
    MEM64(out) = mantissa;
    MEM16(out + 8) = (uint16_t)((sign << 15) | exponent);
}

static double fpu_load_m80(uint32_t address)
{
    uint64_t mantissa = MEM64(address);
    unsigned encoded = MEM16(address + 8), exponent = encoded & 0x7FFF;
    double value;
    if (!mantissa) value = 0.0;
    else if (exponent == 0x7FFF) {
        if (mantissa == UINT64_C(0x8000000000000000)) value = INFINITY;
        else return NAN;
    } else value = ldexp((double)mantissa, (int)exponent - 16383 - 63);
    return encoded & 0x8000 ? -value : value;
}

static uint16_t fpu_status_now(void)
{
    unsigned top = (8 - g_fp_top) & 7, condition;
    if (void_fpu_cmp >= 0x10000) condition = (unsigned)void_fpu_cmp & 0x4700;
    else if (void_fpu_cmp == 2) condition = 0x4500;
    else if (void_fpu_cmp < 0) condition = 0x0100;
    else if (void_fpu_cmp == 0) condition = 0x4000;
    else condition = 0;
    return (uint16_t)((g_fpu_sw & 0x807Fu) | (top << 11) | condition);
}

int void_fpu_save32(uint32_t address)
{
    if (!address || (uint64_t)address + 108 > UINT64_C(0x100000000) || !void_vm_writable(address, 108)) return 0;
    memset(GPTR(address), 0, 108);
    MEM16(address) = g_fpu_cw;
    MEM16(address + 4) = fpu_status_now();
    MEM16(address + 8) = 0;
    for (unsigned i = 0; i < 8; ++i) {
        unsigned tag = i >= (unsigned)g_fp_top ? 3 : (isnan(g_st[i]) || isinf(g_st[i]) || g_st[i] == 0.0) ? 1 : 0;
        if (void_verbose) void_log("[fpu] save register=%u top=%d value=%g tag=%u", i, g_fp_top, g_st[i], tag);
        MEM16(address + 8) |= (uint16_t)(tag << (2 * i));
    }
    MEM32(address + 12) = g_fpu_ip;
    MEM16(address + 16) = g_fpu_cs;
    MEM16(address + 18) = g_fpu_opcode;
    MEM32(address + 20) = g_fpu_op;
    MEM16(address + 24) = g_fpu_ds;
    for (unsigned i = 0; i < 8; ++i) fpu_store_m80(address + 28 + i * 10, g_st[i]);
    g_fpu_cw = 0x037F;
    fp_cw_masks(g_fpu_cw);
    g_fp_top = 0;
    g_fpu_sw = 0;
    g_fpu_tw = 0xFFFF;
    g_fpu_ip = g_fpu_op = 0;
    g_fpu_cs = g_fpu_ds = g_fpu_opcode = 0;
    void_fpu_cmp = 1;
    return 1;
}

int void_fpu_restore32(uint32_t address)
{
    if (!address || (uint64_t)address + 108 > UINT64_C(0x100000000) || !void_vm_readable(address, 108)) return 0;
    g_fpu_cw = MEM16(address);
    fp_cw_masks(g_fpu_cw);
    g_fpu_sw = MEM16(address + 4);
    g_fpu_tw = MEM16(address + 8);
    g_fpu_ip = MEM32(address + 12);
    g_fpu_cs = MEM16(address + 16);
    g_fpu_opcode = MEM16(address + 18);
    g_fpu_op = MEM32(address + 20);
    g_fpu_ds = MEM16(address + 24);
    unsigned top = (g_fpu_sw >> 11) & 7;
    g_fp_top = (8 - top) & 7;
    if (!g_fp_top && g_fpu_tw != 0xFFFF) g_fp_top = 8;
#ifdef RECOMP_X87_WINDOW
    g_fp_sp = RECOMP_X87_SLOTS / 2;
#endif
    memset(g_st, 0, sizeof g_st);
    memset(g_st_i64, 0, sizeof g_st_i64);
    for (unsigned i = 0; i < 8; ++i) {
        double value = fpu_load_m80(address + 28 + i * 10);
        g_st[i] = value;
        if (isfinite(value) && trunc(value) == value && value >= -9223372036854775808.0 && value < 9223372036854775808.0)
            g_st_i64[i] = (int64_t)value;
    }
    unsigned condition = g_fpu_sw & 0x4700;
    void_fpu_cmp = (condition & 0x0400) && !(condition & 0x4500) ? 1 :
        condition == 0x4500 ? 2 : condition == 0x4000 ? 0 : condition == 0x0100 ? -1 : 1;
    return 1;
}

int void_lift32_span(uintptr_t memory, unsigned bytes, unsigned write, uint32_t pc)
{
    uintptr_t offset = memory - (uintptr_t)ADDR(0);
    if (offset > UINT32_MAX || (uint64_t)offset + bytes > UINT64_C(0x100000000) ||
        (write ? !void_vm_writable((uint32_t)offset, bytes) :
                 !void_vm_readable((uint32_t)offset, bytes))) {
        void_lift_trap(pc, "x87 environment requires a complete readable/writable image");
        return 0;
    }
    return 1;
}

/* --------------------------------------------------------------- logging */
/* Session bytes are queued in a fixed ring and written off the caller. stderr and logcat stay synchronous.
 * The writer waits on a condition while idle and, once data is pending, batches for up to 20 ms. Flush,
 * rotation, close and a full ring drain on the caller so accepted bytes stay ordered. head/tail are monotonic
 * and are not zeroed when the file is reopened. */
static pthread_mutex_t log_lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t log_drain_lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_mutex_t log_wake_lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t log_wake = PTHREAD_COND_INITIALIZER;
static FILE *log_file;
enum { LOG_LIMIT = 16 * 1024 * 1024, LOG_STARTUP = 64 * 1024 };
#define LOG_RING_SIZE (1u << 20)
#define LOG_BATCH_NS 20000000L
static char log_path[1024], log_startup[LOG_STARTUP], log_ring[LOG_RING_SIZE];
static size_t log_bytes, log_startup_bytes;
static uint64_t log_ring_head, log_ring_tail;
static int log_fd = -1;
static int log_writer_alive, log_writer_stop, log_sync_fallback;
static pthread_t log_writer_thread;
/* Set by on_signal before it logs. Per thread, so a handler bypasses mutexes it interrupted. */
static __thread volatile sig_atomic_t log_in_signal;

extern int void_native_worker_affinity_apply(void);

#ifndef CLOCK_REALTIME
#define CLOCK_REALTIME 0
#endif

static sig_atomic_t log_signal_enter(void)
{
    sig_atomic_t previous = log_in_signal;
    log_in_signal = 1;
    return previous;
}

static void log_signal_leave(sig_atomic_t previous)
{
    log_in_signal = previous;
}

static int log_os_write(int fd, const char *buf, size_t n)
{
    if (fd < 0 || !n) return 0;
#if defined(_WIN32)
    return _write(fd, buf, (unsigned)n);
#else
    return (int)write(fd, buf, n);
#endif
}

/* Bytes actually transferred. Zero, a hard error, or a stuck EINTR stops the call. */
static size_t log_write_all(int fd, const char *data, size_t length, int *fail)
{
    size_t off = 0;
    int eintr = 0;
    *fail = 0;
    while (off < length) {
        int n = log_os_write(fd, data + off, length - off);
        if (n > 0) { off += (size_t)n; eintr = 0; continue; }
        if (n < 0 && errno == EINTR && ++eintr <= 8) continue;
        *fail = 1;
        break;
    }
    return off;
}

static size_t log_fwrite_all(FILE *f, const char *data, size_t length, int *fail)
{
    size_t off = 0;
    int eintr = 0;
    *fail = 0;
    while (off < length) {
        size_t n = fwrite(data + off, 1, length - off, f);
        if (n > 0) { off += n; eintr = 0; continue; }
        if (errno == EINTR && ++eintr <= 8) { clearerr(f); continue; }
        *fail = 1;
        break;
    }
    return off;
}

static void log_publish_file(FILE *f)
{
    int fd = -1;
    log_file = f;
    if (f) {
#if defined(_WIN32)
        fd = _fileno(f);
#else
        fd = fileno(f);
#endif
    }
    __atomic_store_n(&log_fd, fd, __ATOMIC_RELEASE);
}

/* drain_lock held. Does not rewind tail. A failed write leaves the unsent suffix queued. */
static void log_drain_locked(void)
{
    FILE *f = log_file;
    uint64_t head = __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE);
    uint64_t tail = __atomic_load_n(&log_ring_tail, __ATOMIC_RELAXED);
    while (tail < head) {
        size_t at = (size_t)(tail % LOG_RING_SIZE);
        size_t n = (size_t)(head - tail);
        int fail = 0;
        size_t wrote;
        if (n > LOG_RING_SIZE - at) n = LOG_RING_SIZE - at;
        if (!f) { tail += n; __atomic_store_n(&log_ring_tail, tail, __ATOMIC_RELEASE); continue; }
        wrote = log_fwrite_all(f, log_ring + at, n, &fail);
        if (wrote) {
            tail += wrote;
            __atomic_store_n(&log_ring_tail, tail, __ATOMIC_RELEASE);
        }
        if (fail || wrote != n) break;
        head = __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE);
    }
    if (f) fflush(f);
}

/* Lock-free snapshot for a handler that interrupted the logger. The writer's tail is not stored. */
static void log_drain_from_signal(int fd)
{
    uint64_t head = __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE);
    uint64_t tail = __atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE);
    if (fd < 0 || tail > head || head - tail > LOG_RING_SIZE) return;
    while (tail < head) {
        size_t at = (size_t)(tail % LOG_RING_SIZE), n = (size_t)(head - tail);
        int fail = 0;
        size_t wrote;
        if (n > LOG_RING_SIZE - at) n = LOG_RING_SIZE - at;
        wrote = log_write_all(fd, log_ring + at, n, &fail);
        tail += wrote;
        if (fail || wrote != n) break;
    }
}

static void log_wake_writer(void)
{
    pthread_mutex_lock(&log_wake_lock);
    pthread_cond_signal(&log_wake);
    pthread_mutex_unlock(&log_wake_lock);
}

static void *log_writer(void *unused)
{
    (void)unused;
    (void)void_native_worker_affinity_apply();
    for (;;) {
        int stop, pending;
        uint64_t before, after;
        pthread_mutex_lock(&log_wake_lock);
        while (!log_writer_stop &&
               __atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE) ==
               __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE))
            pthread_cond_wait(&log_wake, &log_wake_lock);
        stop = log_writer_stop;
        pending = __atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE) !=
                  __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE);
        if (pending && !stop) {
            struct timespec ts;
            clock_gettime(CLOCK_REALTIME, &ts);
            ts.tv_nsec += LOG_BATCH_NS;
            if (ts.tv_nsec >= 1000000000L) { ts.tv_sec++; ts.tv_nsec -= 1000000000L; }
            pthread_cond_timedwait(&log_wake, &log_wake_lock, &ts);
            stop = log_writer_stop;
        }
        pthread_mutex_unlock(&log_wake_lock);
        pthread_mutex_lock(&log_drain_lock);
        before = __atomic_load_n(&log_ring_tail, __ATOMIC_RELAXED);
        log_drain_locked();
        after = __atomic_load_n(&log_ring_tail, __ATOMIC_RELAXED);
        pthread_mutex_unlock(&log_drain_lock);
        if (stop) break;
        if (before == after &&
            __atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE) !=
            __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE)) {
            uint64_t h = __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE);
            uint64_t t = __atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE);
            pthread_mutex_lock(&log_wake_lock);
            while (!log_writer_stop &&
                   __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE) == h &&
                   __atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE) == t)
                pthread_cond_wait(&log_wake, &log_wake_lock);
            pthread_mutex_unlock(&log_wake_lock);
        }
    }
    return NULL;
}

static void log_writer_ensure(void)
{
    if (log_writer_alive || log_sync_fallback) return;
    log_writer_alive = 1;
    if (pthread_create(&log_writer_thread, NULL, log_writer, NULL) != 0) {
        log_writer_alive = 0;
        log_sync_fallback = 1;
    }
}

/* log_lock held, drain_lock not held. The writer does not take log_lock, so the join can. */
static void log_writer_join(void)
{
    if (!log_writer_alive) return;
    pthread_mutex_lock(&log_wake_lock);
    log_writer_stop = 1;
    pthread_cond_signal(&log_wake);
    pthread_mutex_unlock(&log_wake_lock);
    pthread_join(log_writer_thread, NULL);
    log_writer_alive = 0;
    log_writer_stop = 0;
}

static void log_write_sync(const char *line, size_t length)
{
    int fail = 0;
    size_t n;
    pthread_mutex_lock(&log_drain_lock);
    n = log_fwrite_all(log_file, line, length, &fail);
    if (!fail && n == length) log_fwrite_all(log_file, "\n", 1, &fail);
    if (log_file) fflush(log_file);
    pthread_mutex_unlock(&log_drain_lock);
}

static void log_queue_line(const char *line, size_t length)
{
    size_t need = length + 1;
    uint64_t head;
    if (!log_file) return;
    log_writer_ensure();
    if (log_sync_fallback) { log_write_sync(line, length); return; }
    for (;;) {
        uint64_t tail = __atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE);
        uint64_t before;
        head = __atomic_load_n(&log_ring_head, __ATOMIC_RELAXED);
        if (head + need - tail <= LOG_RING_SIZE) break;
        before = tail;
        pthread_mutex_lock(&log_drain_lock);
        log_drain_locked();
        pthread_mutex_unlock(&log_drain_lock);
        if (__atomic_load_n(&log_ring_tail, __ATOMIC_ACQUIRE) == before) return;
    }
    head = __atomic_load_n(&log_ring_head, __ATOMIC_RELAXED);
    for (size_t i = 0; i < need; ++i)
        log_ring[(head + i) % LOG_RING_SIZE] = i < length ? line[i] : '\n';
    __atomic_store_n(&log_ring_head, head + need, __ATOMIC_RELEASE);
    log_wake_writer();
}

static void log_rotate(void)
{
    char tail[sizeof log_path + 8];
    FILE *old;
    pthread_mutex_lock(&log_drain_lock);
    log_drain_locked();
    /* Unwritable residue must not leak into the file opened below. */
    __atomic_store_n(&log_ring_tail, __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE), __ATOMIC_RELEASE);
    snprintf(tail, sizeof tail, "%s.tail", log_path);
    old = log_file;
    log_publish_file(NULL);
    if (old) fclose(old);
    /* Keep the prior chunk if reopening fails; stderr/logcat remain available. */
    if (rename(log_path, tail) != 0) { pthread_mutex_unlock(&log_drain_lock); return; }
    log_publish_file(fopen(log_path, "w"));
    if (!log_file) { pthread_mutex_unlock(&log_drain_lock); return; }
    setvbuf(log_file, NULL, _IOLBF, 0);
    {
        int fail = 0;
        const char marker[] = "[log] earlier session lines rotated to .log.tail\n";
        log_fwrite_all(log_file, log_startup, log_startup_bytes, &fail);
        log_fwrite_all(log_file, marker, sizeof marker - 1, &fail);
        log_bytes = log_startup_bytes + sizeof marker - 1;
        fflush(log_file);
    }
    pthread_mutex_unlock(&log_drain_lock);
}

void void_log_open(const char *path)
{
    FILE *old;
    pthread_mutex_lock(&log_lock);
    log_writer_join();
    pthread_mutex_lock(&log_drain_lock);
    log_drain_locked();
    __atomic_store_n(&log_ring_tail, __atomic_load_n(&log_ring_head, __ATOMIC_ACQUIRE), __ATOMIC_RELEASE);
    old = log_file;
    log_publish_file(NULL);
    if (old) fclose(old);
    log_bytes = log_startup_bytes = 0;
    log_path[0] = 0;
    if (path && strlen(path) < sizeof log_path) {
        strcpy(log_path, path);
        log_publish_file(fopen(path, "w"));
    }
    if (log_file) setvbuf(log_file, NULL, _IOLBF, 0);
    pthread_mutex_unlock(&log_drain_lock);
    pthread_mutex_unlock(&log_lock);
#ifdef __ANDROID__
    char model[PROP_VALUE_MAX] = {0}, release[PROP_VALUE_MAX] = {0}, sdk[PROP_VALUE_MAX] = {0}, soc[PROP_VALUE_MAX] = {0};
    __system_property_get("ro.product.model", model);
    __system_property_get("ro.build.version.release", release);
    __system_property_get("ro.build.version.sdk", sdk);
    __system_property_get("ro.soc.model", soc);
    const char *version = getenv("PORT_VERSION_NAME"), *code = getenv("PORT_VERSION_CODE");
    void_log("[platform] model=%s android=%s api=%s soc=%s abi=arm64-v8a page=%ld version=%s code=%s",
        model, release, sdk, soc, sysconf(_SC_PAGESIZE), version ? version : "unknown", code ? code : "unknown");
#endif
}

static void log_signal_line(const char *line, size_t bytes)
{
    int fd, fail = 0;
    fprintf(stderr, "%s\n", line);
#ifdef __ANDROID__
    __android_log_write(ANDROID_LOG_INFO, "Crashday", line);
#endif
    fd = __atomic_load_n(&log_fd, __ATOMIC_ACQUIRE);
    if (fd < 0) return;
    if (log_write_all(fd, line, bytes, &fail) == bytes && !fail) log_write_all(fd, "\n", 1, &fail);
}

static void log_va(const char *fmt, va_list ap)
{
    char line[2048];
    size_t bytes;
    vsnprintf(line, sizeof line, fmt, ap);
    bytes = strlen(line);
    if (log_in_signal) { log_signal_line(line, bytes); return; }
    pthread_mutex_lock(&log_lock);
    fprintf(stderr, "%s\n", line);
    if (log_file && log_bytes + bytes + 1 > LOG_LIMIT) log_rotate();
    if (log_file) {
        log_bytes += bytes + 1;
        if (log_startup_bytes + bytes + 1 <= sizeof log_startup) {
            memcpy(log_startup + log_startup_bytes, line, bytes);
            log_startup_bytes += bytes;
            log_startup[log_startup_bytes++] = '\n';
        }
        log_queue_line(line, bytes);
    }
#ifdef __ANDROID__
    __android_log_write(ANDROID_LOG_INFO, "Crashday", line);
#endif
    pthread_mutex_unlock(&log_lock);
}

void void_log(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    log_va(fmt, ap);
    va_end(ap);
}

void void_log_flush(void)
{
    if (log_in_signal) {
        fflush(stderr);
        log_drain_from_signal(__atomic_load_n(&log_fd, __ATOMIC_ACQUIRE));
        return;
    }
    pthread_mutex_lock(&log_lock);
    fflush(stderr);
    pthread_mutex_lock(&log_drain_lock);
    log_drain_locked();
    if (log_file) fflush(log_file);
    pthread_mutex_unlock(&log_drain_lock);
    pthread_mutex_unlock(&log_lock);
}

/* ------------------------------------------------------------- dispatch */
typedef struct { uint32_t va; void_fn fn; } slot_t;
static slot_t *table;
static uint32_t table_mask, table_used;
static uint32_t image_lo[64], image_hi[64];
static int image_count;

static inline uint32_t hash_va(uint32_t va) { return (va * 0x9E3779B1u) >> 7; }

static void table_grow(void)
{
    uint32_t capacity = table ? (table_mask + 1) * 2 : 1u << 18;
    slot_t *old = table;
    uint32_t old_capacity = table ? table_mask + 1 : 0;
    table = (slot_t *)calloc(capacity, sizeof *table);
    if (!table) void_fatal("dispatch table allocation failed");
    table_mask = capacity - 1;
    table_used = 0;
    for (uint32_t i = 0; i < old_capacity; ++i)
        if (old[i].va) void_dispatch_add(old[i].va, old[i].fn);
    free(old);
}

/* A direct-mapped cache in front of the table for void_resolve. Indirect
 * calls (C++ virtual calls above all) hit the same few thousand targets over
 * and over, and the table (megabytes) misses the data cache on nearly every
 * probe. Only the thread holding the machine resolves, so plain stores do. */
#define RESOLVE_CACHE_BITS 12
static struct { uint32_t va; void_fn fn; } resolve_cache[1u << RESOLVE_CACHE_BITS];
static inline uint32_t resolve_slot(uint32_t va) { return (va * 0x9E3779B1u) >> (32 - RESOLVE_CACHE_BITS); }

void void_dispatch_add(uint32_t va, void_fn fn)
{
    if (!va) void_fatal("dispatch: VA 0 cannot be registered");
    resolve_cache[resolve_slot(va)].va = 0;   /* a re-registered VA must not keep its old target */
    if (!table || (table_used + 1) * 2 > table_mask + 1) table_grow();
    for (uint32_t i = hash_va(va) & table_mask;; i = (i + 1) & table_mask) {
        if (table[i].va == va) { table[i].fn = fn; return; }
        if (!table[i].va) { table[i].va = va; table[i].fn = fn; ++table_used; return; }
    }
}

void_fn void_dispatch_find(uint32_t va)
{
    if (!va || !table) return NULL;
    for (uint32_t i = hash_va(va) & table_mask;; i = (i + 1) & table_mask) {
        if (table[i].va == va) return table[i].fn;
        if (!table[i].va) return NULL;
    }
}

void void_dispatch_image(uint32_t lo, uint32_t hi)
{
    if (image_count < 64) { image_lo[image_count] = lo; image_hi[image_count] = hi; ++image_count; }
}

static int in_image(uint32_t va)
{
    for (int i = 0; i < image_count; ++i) if (va >= image_lo[i] && va < image_hi[i]) return 1;
    return 0;
}

void void_dispatch_init(void)
{
    for (uint32_t i = 0; i < recomp_dispatch_count; ++i) {
        if (i && recomp_dispatch_table[i].address <= recomp_dispatch_table[i - 1].address)
            void_fatal("dispatch table not strictly sorted at %u", i);
        void_dispatch_add(recomp_dispatch_table[i].address, recomp_dispatch_table[i].func);
    }
    void_log("[void] dispatch: %u lifted entries", recomp_dispatch_count);
}

/* Synthetic VAs. Each thunk owns 16 bytes of a reserved, inaccessible range,
 * so a stray data access through one faults instead of reading garbage. */
#define MAX_THUNKS ((GUEST_THUNK_LIMIT - GUEST_THUNK_BASE) / 16u)
static const char **thunk_names;
static uint32_t thunk_count;

uint32_t void_thunk(void_fn fn, const char *name)
{
    if (!thunk_names) thunk_names = (const char **)calloc(MAX_THUNKS, sizeof *thunk_names);
    if (thunk_count >= MAX_THUNKS) void_fatal("thunk space exhausted");
    uint32_t va = GUEST_THUNK_BASE + 16u * thunk_count;
    thunk_names[thunk_count++] = name;
    void_dispatch_add(va, fn);
    return va;
}

const char *void_thunk_name(uint32_t va)
{
    if (va < GUEST_THUNK_BASE || va >= GUEST_THUNK_BASE + 16u * thunk_count || (va & 15u)) return NULL;
    return thunk_names[(va - GUEST_THUNK_BASE) / 16u];
}

/* x86 recomp_lookup*: the host code ported from Windows asks by kind. */
recomp_func_t recomp_lookup(uint32_t va)
{
    return in_image(va) ? (recomp_func_t)void_dispatch_find(va) : NULL;
}

recomp_func_t recomp_lookup_import(uint32_t va)
{
    return void_thunk_name(va) ? (recomp_func_t)void_dispatch_find(va) : NULL;
}

recomp_func_t recomp_lookup_manual(uint32_t va)
{
    (void)va;
    return NULL;
}

/* VOID_COUNT_THUNKS=1: count guest calls into each host thunk (Win32 and COM
 * methods all go through void_resolve) and log the busiest per frame. */
static int count_thunks = -1;
static uint32_t *thunk_calls;
static struct {
    uint32_t va;
    const char *name, *route;
    uint64_t calls;
} d3dx_census[32];
static unsigned d3dx_census_count;

void void_d3dx_census_track(uint32_t va, const char *name, const char *route)
{
    if (!va) return;
    for (unsigned i = 0; i < d3dx_census_count; ++i) if (d3dx_census[i].va == va) return;
    if (d3dx_census_count == sizeof d3dx_census / sizeof d3dx_census[0])
        void_fatal("D3DX census table full");
    d3dx_census[d3dx_census_count].va = va;
    d3dx_census[d3dx_census_count].name = name;
    d3dx_census[d3dx_census_count++].route = route;
}

void void_thunk_stats(uint32_t frames)
{
    if (count_thunks <= 0 || !thunk_calls || !frames) return;
    for (unsigned i = 0; i < d3dx_census_count; ++i)
        void_log("[d3dx-census] %s %s calls=%llu", d3dx_census[i].name, d3dx_census[i].route,
                 (unsigned long long)d3dx_census[i].calls);
    for (int rank = 0; rank < 12; ++rank) {
        uint32_t best = 0, best_i = 0;
        for (uint32_t i = 0; i < thunk_count; ++i) if (thunk_calls[i] > best) { best = thunk_calls[i]; best_i = i; }
        if (!best) break;
        void_log("[thunks] %8.1f/frame %s", (double)best / frames, thunk_names[best_i]);
        thunk_calls[best_i] = 0;
    }
    memset(thunk_calls, 0, thunk_count * sizeof *thunk_calls);
}

/* VOID_TRACE_CALLS=va[,va...] (hex, up to 8): indirect calls to these guest
 * functions log the object (ECX), the calling function and the EAX returned,
 * whenever the result for that object changes. Only the machine holder runs
 * guest code, so the bookkeeping needs no lock. */
#define TRACE_MAX 8
#define TRACE_OBJECTS 32
static int trace_n = -1;
static uint32_t trace_va[TRACE_MAX];
static void_fn trace_real[TRACE_MAX];
static struct { uint32_t ecx, eax, calls; } trace_obj[TRACE_MAX][TRACE_OBJECTS];

static void trace_call(int k)
{
    uint32_t ecx = g_ecx, caller = g_cur_func;
    if (void_verbose) void_log("[trace] enter %08X(ecx=%08X) from %08X", trace_va[k], ecx, caller);
    trace_real[k]();
    uint32_t eax = g_eax;
    int i = 0;
    while (i < TRACE_OBJECTS - 1 && trace_obj[k][i].ecx && trace_obj[k][i].ecx != ecx) ++i;
    if (trace_obj[k][i].ecx != ecx || trace_obj[k][i].eax != eax || !trace_obj[k][i].calls) {
        char peek[80] = "";
        if (eax >= 0x10000u && void_vm_readable(eax, 32)) {
            /* What the result points at: printable bytes, '.' for the rest (UTF-16 shows as "n.a.m.e."). */
            size_t n = (size_t)snprintf(peek, sizeof peek, " [");
            for (uint32_t b = 0; b < 32 && n < sizeof peek - 2; ++b) {
                uint8_t c = MEM8(eax + b);
                peek[n++] = (char)(c >= 32 && c < 127 ? c : '.');
            }
            peek[n++] = ']';
            peek[n] = 0;
        }
        void_log("[trace] %08X(ecx=%08X) from %08X -> %08X after %u calls%s", trace_va[k], ecx, caller, eax,
            trace_obj[k][i].calls, peek);
        trace_obj[k][i].ecx = ecx;
        trace_obj[k][i].eax = eax;
        trace_obj[k][i].calls = 0;
    }
    ++trace_obj[k][i].calls;
}

#define TRACE_TRAMPOLINE(k) static void trace_trampoline##k(void) { trace_call(k); }
TRACE_TRAMPOLINE(0) TRACE_TRAMPOLINE(1) TRACE_TRAMPOLINE(2) TRACE_TRAMPOLINE(3)
TRACE_TRAMPOLINE(4) TRACE_TRAMPOLINE(5) TRACE_TRAMPOLINE(6) TRACE_TRAMPOLINE(7)
static const void_fn trace_trampolines[TRACE_MAX] = {
    trace_trampoline0, trace_trampoline1, trace_trampoline2, trace_trampoline3,
    trace_trampoline4, trace_trampoline5, trace_trampoline6, trace_trampoline7,
};

static void_fn trace_wrap(uint32_t va, void_fn fn)
{
    if (trace_n < 0) {
        trace_n = 0;
        const char *env = getenv("VOID_TRACE_CALLS");
        for (char *end; env && *env && trace_n < TRACE_MAX; env = *end ? end + 1 : end) {
            uint32_t v = (uint32_t)strtoul(env, &end, 16);
            if (end == env) break;
            trace_va[trace_n++] = v;
        }
        void_log("[trace] configured %d targets", trace_n);
    }
    for (int k = 0; k < trace_n; ++k) {
        if (trace_va[k] != va) continue;
        trace_real[k] = fn;
        return trace_trampolines[k];
    }
    return fn;
}

static __attribute__((noinline)) recomp_func_t resolve_slow(uint32_t va)
{
    void_module_prepare_call(va);
    if (__builtin_expect(count_thunks != 0, 0)) {
        if (count_thunks < 0) {
            const char *env = getenv("VOID_COUNT_THUNKS");
            count_thunks = env && *env == '1';
            if (count_thunks) thunk_calls = (uint32_t *)calloc(MAX_THUNKS, sizeof *thunk_calls);
        }
        if (count_thunks && va >= GUEST_THUNK_BASE && va < GUEST_THUNK_BASE + 16u * thunk_count)
            ++thunk_calls[(va - GUEST_THUNK_BASE) >> 4];
        for (unsigned i = 0; i < d3dx_census_count; ++i)
            if (d3dx_census[i].va == va) { ++d3dx_census[i].calls; break; }
    }
    uint32_t slot = resolve_slot(va);
    if (__builtin_expect(resolve_cache[slot].va == va && va, 1)) return (recomp_func_t)resolve_cache[slot].fn;
    void_fn fn = void_dispatch_find(va);
    if (__builtin_expect(fn != NULL, 1)) {
        if (__builtin_expect(trace_n != 0, 0)) fn = trace_wrap(va, fn);
        resolve_cache[slot].fn = fn;
        resolve_cache[slot].va = va;
        return (recomp_func_t)fn;
    }
    if (va == RECOMP_RETADDR) void_lift_trap(va, "return-address marker used as a call target");
    if (va < 0x10000u) void_lift_trap(va, "null or low guest control-flow target");
    if (in_image(va)) void_lift_trap(va, "unresolved guest control-flow target (not lifted)");
    void_lift_trap(va, "control-flow target outside every lifted image and thunk");
    return NULL;
}

/* Keep the common cache hit free of the diagnostic/miss path's saved registers. */
recomp_func_t void_resolve(uint32_t va)
{
    if (__builtin_expect(count_thunks == 0, 1)) {
        uint32_t slot = resolve_slot(va);
        if (__builtin_expect(va && resolve_cache[slot].va == va, 1))
            return (recomp_func_t)resolve_cache[slot].fn;
    }
    return resolve_slow(va);
}

/* ---------------------------------------------------------------- traps */
static atomic_int dumping;

void void_dump_state(const char *why)
{
    void_log("[void] ===== state dump: %s =====", why ? why : "");
    void_log("[void] cur=%08X EAX=%08X ECX=%08X EDX=%08X EBX=%08X ESP=%08X EBP=%08X ESI=%08X EDI=%08X FS=%08X",
        g_cur_func, g_eax, g_ecx, g_edx, g_ebx, g_esp, g_ebp, g_esi, g_edi, g_fs_base);
    void_log("[void] x87 top=%d cw=%04X st0=%g st1=%g flags k=%u a=%08X b=%08X cf=%u",
        g_fp_top, g_fpu_cw, g_st[0], g_st[1], g_flag_k, g_flag_a, g_flag_b, g_flag_cf);
    if (void_vm_readable(g_esp, 64)) {
        void_log("[void] stack %08X: %08X %08X %08X %08X %08X %08X %08X %08X", g_esp,
            MEM32(g_esp), MEM32(g_esp + 4), MEM32(g_esp + 8), MEM32(g_esp + 12),
            MEM32(g_esp + 16), MEM32(g_esp + 20), MEM32(g_esp + 24), MEM32(g_esp + 28));
    }
    char line[1024];
    size_t used = 0;
    uint32_t end = g_enter_idx, count = end < 48 ? end : 48;
    used += (size_t)snprintf(line + used, sizeof line - used, "[void] last entries:");
    for (uint32_t i = end - count; i != end; ++i) {
        used += (size_t)snprintf(line + used, sizeof line - used, " %08X", g_enter_trace[i & (VOID_ENTER_RING - 1)]);
        if (used > sizeof line - 16) { void_log("%s", line); used = 0; line[0] = 0; }
    }
    if (used) void_log("%s", line);
    end = g_icall_trace_idx; count = end < 24 ? end : 24;
    used = 0;
    used += (size_t)snprintf(line + used, sizeof line - used, "[void] last icalls (from->to):");
    for (uint32_t i = end - count; i != end; ++i) {
        uint32_t k = i & (ICALL_TRACE_SIZE - 1);
        const char *name = void_thunk_name(g_icall_trace[k]);
        used += (size_t)snprintf(line + used, sizeof line - used, " %08X->%08X%s%s",
            g_icall_from[k], g_icall_trace[k], name ? ":" : "", name ? name : "");
        if (used > sizeof line - 80) { void_log("%s", line); used = 0; line[0] = 0; }
    }
    if (used) void_log("%s", line);
    void_log_flush();
}

static void log_code_address(const char *what, uintptr_t pc);

/* The lifted callers of a host trap: generated functions keep frame records. */
static void log_caller_backtrace(void)
{
#if defined(__aarch64__)
    uintptr_t fp = (uintptr_t)__builtin_frame_address(0), low = fp;
    for (int depth = 0; depth < 48 && fp >= low && fp - low < (96u << 20) && !(fp & 15); ++depth) {
        const uintptr_t *record = (const uintptr_t *)fp;
        uintptr_t next = record[0], ret = record[1];
        log_code_address("caller", ret);
        if (next <= fp) break;
        fp = next;
    }
#endif
}

_Noreturn void void_fatal(const char *fmt, ...)
{
    va_list ap;
    char message[1024];
    va_start(ap, fmt);
    vsnprintf(message, sizeof message, fmt, ap);
    va_end(ap);
    void_log("[void] FATAL: %s", message);
    if (!atomic_exchange(&dumping, 1)) {
        log_caller_backtrace();
        void_dump_state(message);
    }
    void_log_flush();
    _exit(70);
}

void void_lift_trap(uint32_t address, const char *instruction)
{
    extern void void_process_exit(uint32_t, int);
    if (address == 0x00668683u) void_process_exit(65, 0);
    const char *name = void_thunk_name(address);
    void_fatal("guest trap at %08X%s%s: %s (caller %08X)", address, name ? " " : "", name ? name : "",
        instruction, g_cur_func);
}

/* Validation builds (build_android.py --protocol-check) report each call site
 * whose callee changed a register its summary keeps, and each x87-rewritten
 * body that left the global stack window at the wrong depth; once each. */
static int seen_once(uint32_t key)
{
    static uint32_t seen[4096];
    static unsigned count;
    static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
    int fresh = 1;
    pthread_mutex_lock(&lock);
    for (unsigned i = 0; i < count; ++i)
        if (seen[i] == key) { fresh = 0; break; }
    if (fresh && count < sizeof seen / sizeof seen[0]) seen[count++] = key;
    pthread_mutex_unlock(&lock);
    return fresh;
}

void recomp_protocol_violation(uint32_t site, uint32_t target, uint32_t regs)
{
    if (seen_once(site ^ (regs << 24)))
        void_log("[protocol] site %08X target %08X regs %02X", site, target, regs);
}

void recomp_x87_violation(uint32_t va, int found, int expected)
{
    if (seen_once(va ^ 0x80000000u))
        void_log("[x87] %08X net %d expected %d", va, found, expected);
}

/* A host code address as module+offset (llvm-symbolizer resolves it against
 * the unstripped libut3.so); production builds keep no guest call trace. */
static void log_code_address(const char *what, uintptr_t pc)
{
    Dl_info info;
    if (pc && dladdr((void *)pc, &info) && info.dli_fbase) {
        const char *slash = info.dli_fname ? strrchr(info.dli_fname, '/') : NULL;
        const char *module = slash ? slash + 1 : info.dli_fname ? info.dli_fname : "?";
        void_log("[void] %s %p = %s+0x%lx%s%s", what, (void *)pc, module,
                 (unsigned long)(pc - (uintptr_t)info.dli_fbase), info.dli_sname ? " " : "",
                 info.dli_sname ? info.dli_sname : "");
    } else {
        void_log("[void] %s %p", what, (void *)pc);
    }
}

static void log_host_backtrace(const void *context)
{
#if defined(__aarch64__)
    const ucontext_t *uc = (const ucontext_t *)context;
    if (!uc) return;
    uintptr_t sp = (uintptr_t)uc->uc_mcontext.sp, fp = (uintptr_t)uc->uc_mcontext.regs[29];
    log_code_address("pc", (uintptr_t)uc->uc_mcontext.pc);
    log_code_address("lr", (uintptr_t)uc->uc_mcontext.regs[30]);
    /* Frame records live on the faulting thread's stack, above its SP. */
    for (int depth = 0; depth < 48 && fp >= sp && fp - sp < (96u << 20) && !(fp & 15); ++depth) {
        const uintptr_t *record = (const uintptr_t *)fp;
        uintptr_t next = record[0], ret = record[1];
        log_code_address("frame", ret);
        if (next <= fp) break;
        fp = next;
    }
#else
    (void)context;
#endif
}

static struct sigaction previous_actions[NSIG];
static volatile sig_atomic_t crash_marker = -1;

void void_note_first_present(void) { port_crash_marker_present(crash_marker); }

static void on_signal(int signo, siginfo_t *info, void *context)
{
    int saved_errno = errno;
    sig_atomic_t previous_log_signal = log_signal_enter();
    port_crash_marker_signal(crash_marker, signo);
    /* One snapshot of lines already queued, before the diagnostic text. */
    void_log_flush();
    uintptr_t fault = (uintptr_t)info->si_addr;
    char where[96] = "";
    if (fault >= VOID_GUEST_BASE && fault < VOID_GUEST_BASE + VOID_GUEST_SPAN)
        snprintf(where, sizeof where, " (guest VA %08X)", (uint32_t)(fault - VOID_GUEST_BASE));
    void_log("[void] host signal %d code %d at %p%s", signo, info->si_code, info->si_addr, where);
    if (!atomic_exchange(&dumping, 1)) {
        log_host_backtrace(context);
        void_dump_state("host signal");
    }
    void_log_flush();
    sigaction(signo, &previous_actions[signo], NULL);
    if (info->si_code <= 0 || signo == SIGABRT) raise(signo);
    log_signal_leave(previous_log_signal);
    errno = saved_errno;
}

void void_install_fault_handlers(void)
{
    crash_marker = port_crash_marker_open();
    static char alt[256 * 1024];
    stack_t ss = { .ss_sp = alt, .ss_size = sizeof alt, .ss_flags = 0 };
    sigaltstack(&ss, NULL);
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = on_signal;
    sa.sa_flags = SA_SIGINFO | SA_ONSTACK;
    sigemptyset(&sa.sa_mask);
    int signals[] = { SIGSEGV, SIGBUS, SIGILL, SIGFPE, SIGABRT };
    for (size_t i = 0; i < sizeof signals / sizeof signals[0]; ++i)
        sigaction(signals[i], &sa, &previous_actions[signals[i]]);
}

/* ---------------------------------------------------------------- CPUID */
/* Captured on the Windows PC the x86 build was validated on (Ryzen 7 5700X),
 * so the guest picks the same MMX/SSE/SSE2 library paths it ran there. */
static const uint32_t cpuid_table[][5] = {
    {0x00000000u, 0x00000010u, 0x68747541u, 0x444D4163u, 0x69746E65u},
    {0x00000001u, 0x00A20F12u, 0x08100800u, 0x7EF8320Bu, 0x178BFBFFu},
    {0x00000007u, 0x00000000u, 0x219C97A9u, 0x0040068Cu, 0x00000010u},
    {0x80000000u, 0x80000023u, 0x68747541u, 0x444D4163u, 0x69746E65u},
    {0x80000001u, 0x00A20F12u, 0x20000000u, 0x75C237FFu, 0x2FC3FBFFu},
    {0x80000002u, 0x20444D41u, 0x657A7952u, 0x2037206Eu, 0x30303735u},
    {0x80000003u, 0x2D382058u, 0x65726F43u, 0x6F725020u, 0x73736563u},
    {0x80000004u, 0x2020726Fu, 0x20202020u, 0x20202020u, 0x00202020u},
    {0x80000005u, 0xFF40FF40u, 0xFF40FF40u, 0x20080140u, 0x20080140u},
    {0x80000006u, 0x48002200u, 0x68004200u, 0x02006140u, 0x01009140u},
};

extern uint32_t void_guest_cpu_count(void);
extern uint32_t void_guest_cpu_id(void);
void void_cpuid(uint32_t leaf, uint32_t subleaf)
{
    (void)subleaf;
    if (leaf == 0x80000008u) {
        uint32_t count = void_guest_cpu_count();
        g_eax = 0x00002020u; /* Virtual 32-bit physical/linear address widths. */
        g_ebx = g_edx = 0;
        /* Legacy UE3 reads the entire ECX + 1 as its core count. A zero
         * APIC-width field also selects Valve's exact NC + 1 fallback. */
        g_ecx = count - 1;
        return;
    }
    for (size_t i = 0; i < sizeof cpuid_table / sizeof cpuid_table[0]; ++i) {
        if (cpuid_table[i][0] == leaf) {
            g_eax = cpuid_table[i][1]; g_ebx = cpuid_table[i][2];
            g_ecx = cpuid_table[i][3]; g_edx = cpuid_table[i][4];
            if (leaf == 1) {
                uint32_t count = void_guest_cpu_count();
                g_ebx = (g_ebx & 0x0000FFFFu) | (count << 16) | (void_guest_cpu_id() << 24);
                if (count == 1) g_edx &= ~(1u << 28);
            }
            return;
        }
    }
    g_eax = g_ebx = g_ecx = g_edx = 0;
}

uint64_t void_cmpxchg8b(uint32_t address, uint64_t expected, uint64_t replacement, uint32_t instruction)
{
    /* The caller owns the FIFO machine lock: no other guest load/store can run
     * during this instruction. Byte accesses also support unaligned and split
     * cache-line/page operands without ARM64's unaligned atomic fault. */
    if (!void_vm_readable(address, 8) || !void_vm_writable(address, 8))
        void_lift_trap(instruction, "CMPXCHG8B requires a readable/writable 8-byte operand");
    atomic_thread_fence(memory_order_seq_cst);
    volatile uint8_t *bytes = (volatile uint8_t *)GPTR(address);
    uint64_t old = 0;
    for (unsigned i = 0; i < 8; ++i) old |= (uint64_t)bytes[i] << (8 * i);
    uint64_t value = old == expected ? replacement : old;
    /* x86 performs a write cycle on failure too; validate all bytes before any write. */
    for (unsigned i = 0; i < 8; ++i) bytes[i] = (uint8_t)(value >> (8 * i));
    atomic_thread_fence(memory_order_seq_cst);
    return old;
}

void void_fpu_clear_exceptions(uint32_t address)
{
    /* FNCLEX clears IE..ES/SF and B; the existing condition/TOP encoding survives. */
    g_fpu_sw &= (uint16_t)~0x80FFu;
    if (void_fpu_cmp >= 0x10000 && void_fpu_cmp <= 0x1FFFF)
        void_fpu_cmp &= ~0x80FF;
    else if (void_fpu_cmp < -1 || void_fpu_cmp > 2)
        void_lift_trap(address, "invalid x87 status encoding at FNCLEX");
    /* shortcut: arithmetic does not accumulate x87 sticky exceptions; extend producers and FNSTSW before claiming full exception status. */
}

/* ----------------------------------------------------------- FPREM/FPREM1 */
/* The x86 host executed the real instruction on the two doubles; here the
 * same double-model operation is computed exactly: the IEEE remainder of two
 * doubles is exact, and so is the partial-remainder step for exponent gaps
 * below 64, which is every case the Windows host accepted. */
void void_fpu_remainder(uint32_t address, int nearest)
{
    /* g_fp_top is an unbounded balance counter, not architectural x87 tags. */
    if (nearest != 0 && nearest != 1)
        void_lift_trap(address, "unsupported FPREM mode");
    double x = g_st[0], y = g_st[1];
    uint16_t status = 0;
    if (isnan(y) || isnan(x)) {
        /* Quiet an SNaN, then keep the larger fraction. Equal fractions keep
         * the positive NaN. A single NaN operand is that value, quieted. */
        uint64_t xb, yb;
        memcpy(&xb, &x, sizeof xb);
        memcpy(&yb, &y, sizeof yb);
        int xn = (xb & 0x7ff0000000000000ull) == 0x7ff0000000000000ull && (xb & 0x000fffffffffffffull);
        int yn = (yb & 0x7ff0000000000000ull) == 0x7ff0000000000000ull && (yb & 0x000fffffffffffffull);
        uint64_t bits;
        if (xn && yn) {
            xb |= 0x0008000000000000ull;
            yb |= 0x0008000000000000ull;
            uint64_t fx = xb & 0x000fffffffffffffull, fy = yb & 0x000fffffffffffffull;
            if (fx != fy) bits = fx > fy ? xb : yb;
            else if ((xb ^ yb) & 0x8000000000000000ull) bits = (xb & 0x8000000000000000ull) ? yb : xb;
            else bits = xb;
        } else {
            bits = (xn ? xb : yb) | 0x0008000000000000ull;
        }
        memcpy(&g_st[0], &bits, sizeof bits);
        g_st_i64[0] = 0;
        void_fpu_cmp = (int)0x10000u;
        return;
    }
    if (isinf(x) || y == 0.0) {
        /* Masked invalid operation: the x87 "real indefinite" QNaN. */
        uint64_t indefinite = 0xFFF8000000000000ull;
        memcpy(&g_st[0], &indefinite, sizeof indefinite);
        g_st_i64[0] = 0;
        void_fpu_cmp = (int)0x10000u;
        return;
    }
    if (isinf(y) || x == 0.0) {
        g_st_i64[0] = 0;          /* x unchanged, quotient 0 */
        void_fpu_cmp = (int)0x10000u;
        return;
    }
    int ex, ey;
    frexp(x, &ex); frexp(y, &ey);
    if (ex - ey < 64) {
        /* fmod and remainder are exact in IEEE arithmetic. The quotient's
         * low three bits (C0 C3 C1 = Q2 Q1 Q0) come from the exact truncated
         * remainder modulo 8|y|: r8 - rt = q8 * y with q8 in 0..7, so the
         * rounded division is within an ulp of a small integer. */
        double rt = fmod(x, y);
        double r8 = fmod(x, 8.0 * y);
        if (isinf(8.0 * y)) r8 = x;   /* |y| near DBL_MAX: |q| < 8 already */
        uint32_t q = (uint32_t)nearbyint(fabs((r8 - rt) / y)) & 7u;
        double r = rt;
        if (nearest) {
            double rn = remainder(x, y);
            if (rn != rt) q = (q + 1u) & 7u;  /* quotient rounded away from zero */
            r = rn;
        }
        if (q & 1u) status |= 0x0200u;   /* C1 = Q0 */
        if (q & 2u) status |= 0x4000u;   /* C3 = Q1 */
        if (q & 4u) status |= 0x0100u;   /* C0 = Q2 */
        g_st[0] = r;
    } else {
        /* Partial reduction (C2 = 1): reduce by y * 2^(D - N), N in 32..63,
         * exactly; callers loop until C2 clears, and the remainder they reach
         * is the same exact fmod/remainder whichever N the hardware used. */
        int n = 32 + ((ex - ey) & 31);
        g_st[0] = fmod(x, ldexp(y, ex - ey - n));
        status |= 0x0400u;
    }
    g_st_i64[0] = 0;
    void_fpu_cmp = (int)(0x10000u | status);
}
