"""HOST-run the production ADPF state machine (android/host/adpf.c) and check where it is wired.

The file is compiled as it is with CRASHDAY_ADPF_TEST: the harness below supplies dlopen/dlsym, the
APerformanceHint API, pthread_once/keys, gettid and a controlled CLOCK_MONOTONIC. Each scenario runs in its
own process (the option is read once per process):
- the launcher option unset, "0" or "false": no session, no dlopen/dlsym, no TLS key, no clock read, one
  "[adpf] off (launcher option ...)" line;
- "1"/"true": the session opens at the first unblocked frame (no sample), then one report per frame with the
  exact interval begin -> end; a second Present without a begin reports nothing; pause, a lost surface or any
  lifecycle event between begin and end drops the interval; a blocked epoch arms nothing; a changed frame limit
  reaches the open session through updateTargetWorkDuration; a failed report closes the session for good;
  errno survives every call; thread_close on another thread leaves the owner's session open, on the owner it
  closes it; the key destructor closes the session of a thread that ends without thread_close;
- missing libandroid.so / API entry points / session, or a power HAL without hint sessions (negative preferred
  update rate: no createSession call at all): "unavailable" lines, the game goes on without hints.
After ut3/tests/test_adpf_target.c (which runs against the real API on a device)."""
import json
import os
from pathlib import Path
import re
import subprocess
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from tests.host_environment import CLANG, environment

OUT = ROOT / "build/tests/adpf"

HARNESS = r'''
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <assert.h>
#include <errno.h>
#include <math.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
/* The NDK's stdatomic.h needs Bionic headers: the same C11 operations from clang's builtins. */
#define memory_order_relaxed __ATOMIC_RELAXED
#define memory_order_acquire __ATOMIC_ACQUIRE
#define memory_order_acq_rel __ATOMIC_ACQ_REL
#define atomic_load_explicit __c11_atomic_load
#define atomic_store_explicit __c11_atomic_store
#define atomic_compare_exchange_weak_explicit __c11_atomic_compare_exchange_weak
#define CLOCK_MONOTONIC 1
#define SYS_gettid 186
#define RTLD_NOW 2
#define RTLD_LOCAL 0
typedef volatile LONG pthread_once_t;
#define PTHREAD_ONCE_INIT 0
typedef int pthread_key_t;
static int once_calls, key_creates, key_failure, set_failure, clock_calls, clock_failure, dlopen_calls, dlsym_calls;
static int no_library, no_create, no_update, no_rate, create_fails, report_status;
static int64_t preferred_rate = INT64_C(83333330);   /* the Pixel 10a's value; -1 without HAL support */
static void (*key_destructor)(void *);
static _Thread_local const void *key_value;
static _Thread_local int64_t now_ns = INT64_C(1000000000);
static int pthread_once(pthread_once_t *once, void (*function)(void))
{ if (!*once) { *once = 1; ++once_calls; function(); } return 0; }
static int pthread_key_create(pthread_key_t *key, void (*destroy)(void *))
{ if (key_failure) return EAGAIN; ++key_creates; key_destructor = destroy; *key = 7; return 0; }
static int pthread_setspecific(pthread_key_t key, const void *value)
{ assert(key == 7); if (set_failure) return ENOMEM; key_value = value; return 0; }
static int clock_gettime(int clock, struct timespec *time)
{
    assert(clock == CLOCK_MONOTONIC); ++clock_calls; errno = ERANGE;
    if (clock_failure) return -1;
    time->tv_sec = (time_t)(now_ns / INT64_C(1000000000)); time->tv_nsec = (long)(now_ns % INT64_C(1000000000));
    return 0;
}
static long syscall(long number) { assert(number == SYS_gettid); errno = ERANGE; return (long)GetCurrentThreadId(); }

struct APerformanceHintManager { int unused; };
struct APerformanceHintSession { int32_t tid; int64_t target; int open; };
static struct APerformanceHintManager manager_object;
static struct APerformanceHintSession sessions[16];
static int creates, updates, reports, closes;
static int64_t last_report;
static struct APerformanceHintManager *fake_manager(void) { errno = ERANGE; return &manager_object; }
static int rate_calls;
static int64_t fake_rate(struct APerformanceHintManager *manager)
{ assert(manager == &manager_object); ++rate_calls; errno = ERANGE; return preferred_rate; }
static struct APerformanceHintSession *fake_create(struct APerformanceHintManager *manager, const int32_t *tids,
                                                   size_t count, int64_t target)
{
    assert(manager == &manager_object && count == 1 && tids[0] == (int32_t)GetCurrentThreadId() && creates < 16);
    errno = ERANGE;
    struct APerformanceHintSession *session = &sessions[creates++];
    if (create_fails) return NULL;
    session->tid = tids[0]; session->target = target; session->open = 1;
    return session;
}
static int fake_update(struct APerformanceHintSession *session, int64_t target)
{ assert(session->open && session->tid == (int32_t)GetCurrentThreadId()); ++updates; session->target = target; errno = ERANGE; return 0; }
static int fake_report(struct APerformanceHintSession *session, int64_t actual)
{
    assert(session->open && session->tid == (int32_t)GetCurrentThreadId() && actual > 0);
    ++reports; last_report = actual; errno = ERANGE; return report_status;
}
static void fake_close(struct APerformanceHintSession *session) { assert(session->open); session->open = 0; ++closes; errno = ERANGE; }
static void *dlopen(const char *name, int flags)
{ assert(!strcmp(name, "libandroid.so") && flags == (RTLD_NOW | RTLD_LOCAL)); ++dlopen_calls; return no_library ? NULL : &manager_object; }
static void *dlsym(void *library, const char *name)
{
    assert(library == &manager_object); ++dlsym_calls;
    if (!strcmp(name, "APerformanceHint_getManager")) return (void *)fake_manager;
    if (!strcmp(name, "APerformanceHint_getPreferredUpdateRateNanos")) return no_rate ? NULL : (void *)fake_rate;
    if (!strcmp(name, "APerformanceHint_createSession")) return no_create ? NULL : (void *)fake_create;
    if (!strcmp(name, "APerformanceHint_updateTargetWorkDuration")) return no_update ? NULL : (void *)fake_update;
    if (!strcmp(name, "APerformanceHint_reportActualWorkDuration")) return (void *)fake_report;
    if (!strcmp(name, "APerformanceHint_closeSession")) return (void *)fake_close;
    assert(!"unexpected symbol"); return NULL;
}
static char log_text[16384];
void void_log(const char *format, ...)
{
    size_t used = strlen(log_text);
    va_list args; va_start(args, format);
    vsnprintf(log_text + used, sizeof log_text - used, format, args);
    va_end(args);
    strncat(log_text, "\n", sizeof log_text - strlen(log_text) - 1);
}
static int log_count(const char *line)
{ int count = 0; for (const char *at = log_text; (at = strstr(at, line)); at += strlen(line)) ++count; return count; }

#define CRASHDAY_ADPF_TEST
#include "ADPF_SOURCE"

/* One guest Present: end of the frame's work, the native present/limiter (time passes, errno clobbered), begin. */
static void frame(int64_t work_ns, int64_t present_ns)
{
    errno = 1234;
    now_ns += work_ns;
    crashday_adpf_work_end(); assert(errno == 1234);
    now_ns += present_ns;
    crashday_adpf_work_begin(); assert(errno == 1234);
}

static void expect_off(const char *option)
{
    crashday_adpf_set_target(60.0f);
    crashday_adpf_work_begin(); crashday_adpf_work_end();   /* blocked until the first surface */
    assert(!once_calls);
    crashday_adpf_cancel(0);
    for (int i = 0; i < 20; ++i) frame(INT64_C(5000000), INT64_C(11000000));
    crashday_adpf_cancel(1); frame(1, 1); crashday_adpf_cancel(0); frame(1, 1);
    char line[96];
    snprintf(line, sizeof line, "[adpf] off (launcher option %s)\n", option);
    assert(once_calls == 1 && log_count(line) == 1 && log_count("[adpf]") == 1);
    assert(!dlopen_calls && !dlsym_calls && !key_creates && !clock_calls && !creates && !reports && !adpf_tls.session);
    printf("PASS off (%s): no session, no API lookup, no TLS key, no clock read, one log line\n", option);
}

static volatile LONG worker_ok;
static DWORD WINAPI foreign_close(void *unused)
{ (void)unused; crashday_adpf_thread_close(); return 0; }
static DWORD WINAPI second_owner(void *ends_cleanly)
{
    crashday_adpf_work_begin();               /* opens this thread's own session (no sample) */
    assert(adpf_tls.session && adpf_tls.session->tid == (int32_t)GetCurrentThreadId() && key_value == adpf_tls.session);
    assert(adpf_tls.session->target == INT64_C(16666666) && !adpf_tls.armed);
    crashday_adpf_work_begin();               /* the next frame starts */
    frame(INT64_C(2000000), INT64_C(1000000));
    assert(last_report == INT64_C(2000000));
    int before = closes;
    if (ends_cleanly) {
        crashday_adpf_thread_close();
        assert(closes == before + 1 && !key_value && !adpf_tls.session);
    } else {
        key_destructor((void *)key_value);    /* what bionic does at thread exit */
        assert(closes == before + 1);
    }
    InterlockedIncrement(&worker_ok);
    return 0;
}
static void run_thread(LPTHREAD_START_ROUTINE routine, void *argument)
{
    HANDLE thread = CreateThread(NULL, 0, routine, argument, 0, NULL);
    assert(thread); assert(WaitForSingleObject(thread, 10000) == WAIT_OBJECT_0); CloseHandle(thread);
}

static void expect_on(const char *option)
{
    /* The frame limit: 60 by default, the launcher/game limit 1..1000 FPS, anything else ignored. */
    assert(adpf_target_ns == INT64_C(16666666));
    const float invalid[] = { 0.0f, -1.0f, 0.5f, 1000.5f, NAN, INFINITY };
    for (unsigned i = 0; i < sizeof invalid / sizeof *invalid; ++i) {
        crashday_adpf_set_target(invalid[i]); assert(adpf_target_ns == INT64_C(16666666));
    }
    crashday_adpf_set_target(1000.0f); assert(adpf_target_ns == INT64_C(1000000));
    crashday_adpf_set_target(60.0f); assert(adpf_target_ns == INT64_C(16666666));

    /* Blocked until Android publishes a surface: no lookup, nothing armed. */
    crashday_adpf_work_begin(); crashday_adpf_work_end();
    assert(!once_calls && !creates);
    crashday_adpf_cancel(0);
    errno = 1234; crashday_adpf_work_begin(); assert(errno == 1234);
    assert(once_calls == 1 && dlopen_calls == 1 && rate_calls == 1 && creates == 1 && key_creates == 1 && !reports && !adpf_tls.armed);
    assert(adpf_tls.session == &sessions[0] && sessions[0].target == INT64_C(16666666) && key_value == &sessions[0]);
    char line[96];
    snprintf(line, sizeof line, "[adpf] session tid %d target 16666666 ns\n", (int)GetCurrentThreadId());
    assert(log_count(line) == 1);
    crashday_adpf_work_end(); assert(!reports);   /* the setup frame is no sample */

    /* One report per frame with the exact interval; the native present time is not counted. */
    crashday_adpf_work_begin();
    frame(INT64_C(5000000), INT64_C(11666666)); assert(reports == 1 && last_report == INT64_C(5000000));
    frame(INT64_C(7250000), INT64_C(9000000)); assert(reports == 2 && last_report == INT64_C(7250000));
    errno = 1234; crashday_adpf_work_end(); assert(reports == 2 && errno == 1234);   /* second Present, no begin */
    crashday_adpf_work_begin();

    /* Pause between begin and end drops the interval; blocked frames arm nothing; resume starts afresh. */
    now_ns += INT64_C(3000000); crashday_adpf_cancel(1); crashday_adpf_work_end(); assert(reports == 2);
    for (int i = 0; i < 5; ++i) frame(INT64_C(4000000), INT64_C(4000000));
    assert(reports == 2 && !adpf_tls.armed);
    crashday_adpf_cancel(0);
    frame(INT64_C(1000000), INT64_C(1000000)); assert(reports == 2);   /* begun while blocked */
    frame(INT64_C(4000000), INT64_C(1000000)); assert(reports == 3 && last_report == INT64_C(4000000));
    /* Any lifecycle event (a new surface while running) also drops the open interval. */
    now_ns += INT64_C(2000000); crashday_adpf_cancel(0); crashday_adpf_work_end(); assert(reports == 3);
    crashday_adpf_work_begin();
    frame(INT64_C(6000000), INT64_C(1000000)); assert(reports == 4 && last_report == INT64_C(6000000));

    /* A changed frame limit reaches the open session once, at the owner's next frame. */
    crashday_adpf_set_target(30.0f);
    frame(INT64_C(8000000), INT64_C(1000000)); assert(reports == 5 && updates == 1 && sessions[0].target == INT64_C(33333333));
    frame(INT64_C(8000000), INT64_C(1000000)); assert(reports == 6 && updates == 1);
    crashday_adpf_set_target(120.0f);
    frame(INT64_C(3000000), INT64_C(1000000)); assert(updates == 2 && sessions[0].target == INT64_C(8333333));
    snprintf(line, sizeof line, "[adpf] target 33333333 ns tid %d\n", (int)GetCurrentThreadId());
    assert(log_count(line) == 1);
    crashday_adpf_set_target(60.0f);
    frame(INT64_C(3000000), INT64_C(1000000)); assert(updates == 3 && sessions[0].target == INT64_C(16666666));

    /* A failed or non-advancing clock gives no sample. */
    int counted = reports;
    clock_failure = 1; frame(INT64_C(3000000), INT64_C(1000000)); clock_failure = 0;
    frame(INT64_C(3000000), INT64_C(1000000)); assert(reports == counted);
    frame(0, INT64_C(1000000)); assert(reports == counted);
    frame(INT64_C(2500000), INT64_C(1000000)); assert(reports == counted + 1 && last_report == INT64_C(2500000));

    /* thread_close on another thread (main.c void_process_exit may run anywhere) leaves this session open. */
    run_thread(foreign_close, NULL);
    assert(sessions[0].open && closes == 0);
    frame(INT64_C(1500000), INT64_C(1000000)); assert(reports == counted + 2 && last_report == INT64_C(1500000));

    /* Other presenting threads get their own sessions; thread_close or the key destructor closes them. */
    run_thread(second_owner, (void *)1);
    run_thread(second_owner, NULL);
    assert(worker_ok == 2 && creates == 3 && sessions[0].open && closes == 2);

    /* A failed report closes the session for good: no retry, no further API calls. */
    report_status = -22;
    frame(INT64_C(1000000), INT64_C(1000000));
    assert(!sessions[0].open && closes == 3 && !adpf_tls.session && adpf_tls.failed && !key_value);
    snprintf(line, sizeof line, "[adpf] report failed tid %d status -22\n", (int)GetCurrentThreadId());
    assert(log_count(line) == 1);
    int calls = reports;
    for (int i = 0; i < 5; ++i) frame(INT64_C(1000000), INT64_C(1000000));
    assert(reports == calls && creates == 3 && closes == 3);
    crashday_adpf_thread_close(); assert(closes == 3);
    printf("PASS on (%s): session at the first unblocked frame, 16666666 ns target, exact per-frame intervals, "
           "one sample per frame, lifecycle cancellation, target updates, owner-only close, errno kept\n", option);
}

static void expect_unavailable(const char *line, int lookups)
{
    crashday_adpf_cancel(0);
    for (int i = 0; i < 10; ++i) frame(INT64_C(4000000), INT64_C(4000000));
    assert(once_calls == 1 && dlopen_calls == 1 && dlsym_calls == lookups && log_count(line) == 1);
    assert(!key_creates && !creates && !reports && !adpf_tls.session && !clock_calls);
    printf("PASS unavailable: %s", line);
}

int main(int argc, char **argv)
{
    setvbuf(stdout, NULL, _IONBF, 0);
    assert(argc == 2);
    const char *scenario = argv[1], *option = getenv("PORT_OPTION_ADPF");
    if (!strcmp(scenario, "off")) expect_off(option ? option : "unset");
    else if (!strcmp(scenario, "on")) expect_on(option);
    else if (!strcmp(scenario, "no-library")) { no_library = 1; expect_unavailable("[adpf] unavailable: libandroid.so\n", 0); }
    else if (!strcmp(scenario, "no-api")) { no_create = 1; expect_unavailable("[adpf] unavailable: native API33 entrypoints\n", 6); }
    else if (!strcmp(scenario, "no-hal")) {
        /* A power HAL without hint sessions: no createSession call at all. */
        preferred_rate = -1;
        expect_unavailable("[adpf] unavailable: no hint sessions (preferred rate -1)\n", 6);
        assert(rate_calls == 1);
    } else if (!strcmp(scenario, "no-rate")) {
        /* Without getPreferredUpdateRateNanos the session is still tried. */
        no_rate = 1; crashday_adpf_cancel(0); crashday_adpf_work_begin();
        frame(INT64_C(4000000), INT64_C(1000000));   /* arms */
        frame(INT64_C(4000000), INT64_C(1000000));   /* reports */
        assert(creates == 1 && reports == 1 && !rate_calls);
        printf("PASS optional getPreferredUpdateRateNanos: the session opens without it\n");
    }
    else if (!strcmp(scenario, "no-session")) {
        create_fails = 1; crashday_adpf_cancel(0);
        for (int i = 0; i < 10; ++i) frame(INT64_C(4000000), INT64_C(4000000));
        char line[96]; snprintf(line, sizeof line, "[adpf] session unavailable for tid %d\n", (int)GetCurrentThreadId());
        assert(creates == 1 && !reports && log_count(line) == 1 && adpf_tls.failed);
        printf("PASS unavailable: %s", line);
    } else if (!strcmp(scenario, "no-update")) {
        no_update = 1; crashday_adpf_cancel(0); crashday_adpf_work_begin();
        crashday_adpf_set_target(30.0f);
        for (int i = 0; i < 3; ++i) frame(INT64_C(4000000), INT64_C(1000000));   /* the first only arms */
        char line[96]; snprintf(line, sizeof line, "[adpf] target 33333333 ns not applied tid %d status -1\n", (int)GetCurrentThreadId());
        assert(reports == 2 && !updates && log_count(line) == 1 && sessions[0].target == INT64_C(16666666));
        printf("PASS optional updateTargetWorkDuration: the session keeps its target and reports\n");
    } else return 2;
    return 0;
}
'''


def method(text, signature):
    start = text.index(signature)
    depth, end = 1, text.index("{", start) + 1
    while depth:
        depth += (text[end] == "{") - (text[end] == "}")
        end += 1
    return text[start:end]


class AdpfTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        OUT.mkdir(parents=True, exist_ok=True)
        source = (ROOT / "android/host/adpf.c").as_posix()
        (OUT / "adpf_harness.c").write_text(HARNESS.replace("ADPF_SOURCE", source), encoding="utf-8")
        cls.env, linker = environment("x64")
        for command in ([str(CLANG), "/nologo", "/O2", "/W3", "/std:c11", "/D_CRT_SECURE_NO_WARNINGS",
                         "/clang:--target=x86_64-pc-windows-msvc", "/c", "adpf_harness.c", "/Foadpf_harness.obj"],
                        [str(linker), "/nologo", "adpf_harness.obj", "/OUT:adpf_harness.exe"]):
            result = subprocess.run(command, cwd=OUT, env=cls.env, capture_output=True, timeout=120)
            if result.returncode:
                raise AssertionError((result.stdout + result.stderr).decode(errors="replace"))

    def run_scenario(self, scenario, option):
        env = dict(self.env)
        env.pop("PORT_OPTION_ADPF", None)
        if option is not None:
            env["PORT_OPTION_ADPF"] = option
        result = subprocess.run([str(OUT / "adpf_harness.exe"), scenario], cwd=OUT, env=env,
                                capture_output=True, timeout=30)
        text = (result.stdout + result.stderr).decode(errors="replace")
        self.assertEqual(result.returncode, 0, f"{scenario} {option}: {text}")
        self.assertIn("PASS", text)
        return text

    def test_unset_and_zero_open_no_session(self):
        for option in (None, "0", "false", "yes"):
            with self.subTest(option=option):
                text = self.run_scenario("off", option)
                self.assertIn(f"PASS off ({'unset' if option is None else option})", text)

    def test_switched_on_interval_logic(self):
        for option in ("1", "true"):
            with self.subTest(option=option):
                self.assertIn("PASS on", self.run_scenario("on", option))

    def test_unavailable_api_keeps_the_game_running(self):
        for scenario in ("no-library", "no-api", "no-hal", "no-rate", "no-session", "no-update"):
            with self.subTest(scenario=scenario):
                self.assertIn("PASS", self.run_scenario(scenario, "1"))

    def test_production_call_sites(self):
        read = lambda name: (ROOT / name).read_text(encoding="utf-8")
        build = read("tools/build_android.py")
        self.assertRegex(build[build.index("HOST_SOURCES = ["):build.index("]", build.index("HOST_SOURCES = ["))], r'"adpf\.c"')
        # Both guest Present entries: the work ends before the native present and the limiter, and begins
        # after the limiter and the machine hand-off, right before Present returns to the game.
        for name, signature, present in (("android/host/d3d9_device.c", "COM_METHOD(dev, Present, 5)", "d3d_gl_present(d);"),
                                         ("android/host/d3d9_resource.c", "COM_METHOD(sc, Present, 6)", "d3d_gl_present(s->dev);")):
            body = method(read(name), signature)
            self.assertLess(body.index("crashday_adpf_work_end();"), body.index(present), name)
            self.assertLess(body.index("d3d_gl_frame_pace();"), body.index("crashday_adpf_work_begin();"), name)
            self.assertLess(body.index("recomp_yield_hook();"), body.index("crashday_adpf_work_begin();"), name)
            self.assertLess(body.index("crashday_adpf_work_begin();"), body.index("return D3D_OK;"), name)
        # No renderer-specific interval: GLES and Vulkan (system, Turnip, PanVK) go through d3d_gl_present.
        for name in ("android/host/d3d9_gl.c", "android/host/cdr_vk.c", "android/host/d3d9_thread.c"):
            self.assertNotIn("crashday_adpf", read(name), name)
        android = read("android/host/android_main.c")
        surface = method(android, "JNIEXPORT void JNICALL Java_org_crashday_port_GameActivity_nativeSurface(")
        cancel = surface.index("crashday_adpf_cancel(!window || (void_audio_pause_state() & 1u));")
        self.assertLess(surface.index("pthread_mutex_lock(&window_lock);"), cancel)
        self.assertLess(cancel, surface.index("pthread_mutex_unlock(&window_lock);"))
        paused = method(android, "void void_android_set_paused(int pause)")
        self.assertLess(paused.index("__atomic_compare_exchange_n(&pause_state"), paused.index("crashday_adpf_cancel(!void_android_render_ready());"))
        configure = method(android, "JNIEXPORT jint JNICALL Java_org_crashday_port_GameActivity_nativeConfigure(")
        self.assertLess(configure.index("return EINVAL;"), configure.index("crashday_adpf_set_target(fps);"))
        game = method(android, "static void *run_game(void *unused)")
        self.assertLess(game.index("crashday_game_main("), game.index("crashday_adpf_thread_close();"))
        exit_body = method(read("android/host/main.c"), "void void_process_exit(uint32_t code, int run_detach)")
        self.assertLess(exit_body.index("crashday_adpf_thread_close();"), exit_body.index("_exit((int)code);"))
        # The launcher option, off by default, as in bioshock/android/port.json.
        options = {o["key"]: o for o in json.loads(read("android/port.json"))["options"]}
        self.assertEqual((options["adpf"]["type"], options["adpf"]["default"]), ("bool", "1"))
        self.assertEqual(options["adpf"]["title"]["en"], "Performance hints (ADPF)")
        self.assertTrue({"en", "ru"} <= options["adpf"]["title"].keys() and {"en", "ru"} <= options["adpf"]["hint"].keys())
        self.assertIn('getenv("PORT_OPTION_ADPF")', read("android/host/adpf.c"))
        self.assertIsNone(re.search(r"\but3_adpf_", read("android/host/adpf.c")))


if __name__ == "__main__":
    unittest.main()
