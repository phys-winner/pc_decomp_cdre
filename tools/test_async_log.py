"""Production async session log: blocked sink, order, sessions, IO and signal reentry."""
import subprocess
import unittest

from test_render_thread_cores import ROOT
from tests.host_environment import CLANG, environment

HARNESS = r'''
#include <assert.h>
#include <errno.h>
#include <io.h>
#include <process.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>

#include <string.h>
#include <time.h>
#include <windows.h>
typedef SRWLOCK pthread_mutex_t;
typedef CONDITION_VARIABLE pthread_cond_t;
typedef HANDLE pthread_t;
#define PTHREAD_MUTEX_INITIALIZER SRWLOCK_INIT
#define PTHREAD_COND_INITIALIZER CONDITION_VARIABLE_INIT
static void pthread_mutex_lock(pthread_mutex_t *p){AcquireSRWLockExclusive(p);}
static void pthread_mutex_unlock(pthread_mutex_t *p){ReleaseSRWLockExclusive(p);}
static pthread_t pthread_self(void){return (pthread_t)(uintptr_t)GetCurrentThreadId();}
static int pthread_equal(pthread_t a,pthread_t b){return a==b;}
struct start { void *(*fn)(void *); void *arg; };
static unsigned __stdcall tramp(void *p){struct start *s=p; s->fn(s->arg); free(s); return 0;}
static int pthread_create(pthread_t *t,const void *a,void *(*fn)(void *),void *arg){
    struct start *s; uintptr_t h; (void)a;
#ifdef FAIL_THREAD_CREATE
    (void)t;(void)fn;(void)arg;(void)s;(void)h; return 1;
#endif
    s=malloc(sizeof *s); if(!s) return 1; s->fn=fn; s->arg=arg;
    h=_beginthreadex(NULL,0,tramp,s,0,NULL);
    if(!h){free(s);return 1;} *t=(pthread_t)h; return 0;
}
static int pthread_join(pthread_t t,void **r){(void)r; WaitForSingleObject(t,INFINITE); CloseHandle(t); return 0;}
static int pthread_cond_signal(pthread_cond_t *c){WakeConditionVariable(c); return 0;}
static int pthread_cond_wait(pthread_cond_t *c,pthread_mutex_t *m){
    return SleepConditionVariableSRW(c,m,INFINITE,0)?0:-1;
}
static int port_clock(int clk,struct timespec *ts){
    FILETIME ft; ULARGE_INTEGER u; unsigned long long t; (void)clk;
    GetSystemTimeAsFileTime(&ft); u.LowPart=ft.dwLowDateTime; u.HighPart=ft.dwHighDateTime;
    t=u.QuadPart-116444736000000000ULL; ts->tv_sec=(time_t)(t/10000000ULL); ts->tv_nsec=(long)((t%10000000ULL)*100); return 0;
}
static int pthread_cond_timedwait(pthread_cond_t *c,pthread_mutex_t *m,const struct timespec *ts){
    struct timespec now; long long ms; port_clock(0,&now);
    ms=(long long)(ts->tv_sec-now.tv_sec)*1000 + (ts->tv_nsec-now.tv_nsec)/1000000;
    if(ms<0) ms=0; if(ms>60000) ms=60000;
    return SleepConditionVariableSRW(c,m,(DWORD)ms,0)?0:-1;
}
static int void_native_worker_affinity_apply(void){return 0;}
#define clock_gettime port_clock
static FILE *android_fopen(const char *path,const char *mode){return fopen(path,!strcmp(mode,"w")?"wb":mode);}
static int android_setvbuf(FILE *f,char *p,int mode,size_t size){(void)p;(void)mode;(void)size;return setvbuf(f,NULL,_IONBF,0);}
#define fopen android_fopen
#define setvbuf android_setvbuf
static sig_atomic_t log_signal_enter(void);
static void log_signal_leave(sig_atomic_t previous);
static size_t (*real_fwrite)(const void *,size_t,size_t,FILE *)=fwrite;
static volatile long block_ms=0, hold_writes=0, gate_closed=0, in_gate=0, in_write=0, fwrite_calls=0, io_mode=0, io_step=0, signal_mode=0, signal_bad=0, signal_hits=0, signal_done=0;
static void on_sink_hook(void);
static size_t test_fwrite(const void *p,size_t size,size_t nmemb,FILE *f){
    size_t n=size*nmemb;
    if(f==stderr) return real_fwrite(p,size,nmemb,f);
    InterlockedIncrement(&fwrite_calls);
    if(signal_mode && InterlockedIncrement(&signal_hits)==1) on_sink_hook();
    if(io_mode==1){
        int step=InterlockedIncrement(&io_step);
        if(step==1){ if(n>1) return real_fwrite(p,1,1,f); }
        if(step==2){ errno=EINTR; return 0; }
    } else if(io_mode==2){
        InterlockedIncrement(&io_step);
        errno=0; return 0;
    }
    if(gate_closed){ InterlockedExchange(&in_gate,1); while(gate_closed) Sleep(1); }
    if(hold_writes){ InterlockedExchange(&in_write,1); while(hold_writes) Sleep(5); }
    if(block_ms){ int ms=(int)block_ms; InterlockedExchange(&in_write,1); Sleep((DWORD)ms); block_ms=0; }
    return real_fwrite(p,size,nmemb,f);
}
#define fwrite test_fwrite
/* ACTUAL */
static double now_s(void){LARGE_INTEGER c,f; QueryPerformanceCounter(&c); QueryPerformanceFrequency(&f); return (double)c.QuadPart/f.QuadPart;}
static void fail(const char *m){fprintf(stderr,"FAIL %s\n",m); exit(1);}
static char *read_all(const char *path){FILE *f=fopen(path,"rb"); char *b; long n; if(!f) fail("open read"); fseek(f,0,SEEK_END); n=ftell(f); rewind(f); b=malloc((size_t)n+1); if(fread(b,1,(size_t)n,f)!=(size_t)n) fail("read"); b[n]=0; fclose(f); return b;}
static int count_of(const char *hay,const char *needle){int c=0; const char *p=hay; size_t n=strlen(needle); while((p=strstr(p,needle))){++c; p+=n;} return c;}
static void on_sink_hook(void){
    uint64_t tail=__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST);
    sig_atomic_t previous=log_signal_enter();
    void_log_flush();
    void_log("SIG-LINE");
    if(__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST)!=tail) signal_bad=1;
    log_signal_leave(previous);
}
struct prod { int id, n; };
static unsigned __stdcall prod_main(void *p){struct prod *a=p; for(int i=0;i<a->n;++i) void_log("P%d-%d",a->id,i); return 0;}
static unsigned __stdcall one_log(void *p){void_log("%s",(char*)p); return 0;}
static unsigned __stdcall sig_watch(void *p){(void)p; Sleep(1000); if(!signal_done){fprintf(stderr,"signal deadlock\n"); ExitProcess(3);} return 0;}
#define VOID_GUEST_BASE 0u
#define VOID_GUEST_SPAN 0u
typedef struct { int si_code; void *si_addr; } siginfo_t;
struct sigaction { int dummy; };
#ifndef NSIG
#define NSIG 32
#endif
static struct sigaction previous_actions[NSIG];
static volatile sig_atomic_t crash_marker = 1;
static int dumping;
static int atomic_exchange(int *p, int v){int old=*p; *p=v; return old;}
static void port_crash_marker_signal(int m,int s){(void)m;(void)s;}
static void log_host_backtrace(const void *c){(void)c;}
static void on_signal(int signo, siginfo_t *info, void *context);
static int dump_reenter;
void void_dump_state(const char *why){void_log("DUMP %s", why?why:""); if(!dump_reenter){siginfo_t again; dump_reenter=1; memset(&again,0,sizeof again); again.si_code=1; on_signal(11,&again,NULL);}}
static int sigaction(int sig,const struct sigaction *a,struct sigaction *o){(void)sig;(void)a;(void)o;return 0;}
/* ON_SIGNAL */
int main(int argc,char **argv){
    const char *mode=argc>1?argv[1]:"blocked";
    if(!strcmp(mode,"blocked")){
        HANDLE th; double t0,dt;
        void_log_open("session.log");
        gate_closed=1; in_gate=0;
        void_log("PRIME-LINE");
        for(int i=0;i<400 && !in_gate;++i) Sleep(5);
        if(!in_gate || !gate_closed) fail("writer not inside gated write");
        t0=now_s();
        th=(HANDLE)_beginthreadex(NULL,0,one_log,"SECOND-LINE",0,NULL);
        if(WaitForSingleObject(th,500)!=WAIT_OBJECT_0) fail("second producer blocked");
        dt=now_s()-t0;
        printf("elapsed_ms %.1f gate %ld\n",dt*1000.0,gate_closed); fflush(stdout);
        if(dt>=0.08 || !gate_closed) fail("second producer waited or gate opened");
        CloseHandle(th);
        gate_closed=0;
        void_log_flush();
        {char *t=read_all("session.log"); if(count_of(t,"PRIME-LINE")!=1 || count_of(t,"SECOND-LINE")!=1) fail("blocked records"); free(t);} 
        void_log_open(NULL);
        printf("PASS blocked\n"); return 0;
    }
    if(!strcmp(mode,"gated-wait")){
        HANDLE th; double t0,dt; DWORD wr;
        void_log_open("session.log");
        gate_closed=1; in_gate=0;
        t0=now_s();
        th=(HANDLE)_beginthreadex(NULL,0,one_log,"SYNC-LINE",0,NULL);
        for(int i=0;i<400 && !in_gate;++i) Sleep(5);
        if(!in_gate) fail("sync write never entered");
        Sleep(300);
        wr=WaitForSingleObject(th,0);
        if(wr==WAIT_OBJECT_0) fail("sync producer returned before watchdog");
        gate_closed=0;
        if(WaitForSingleObject(th,2000)!=WAIT_OBJECT_0) fail("sync producer stuck after watchdog");
        dt=now_s()-t0; CloseHandle(th);
        printf("elapsed_ms %.1f\n",dt*1000.0); fflush(stdout);
        if(dt<0.25) fail("sync producer did not wait for watchdog");
        void_log_flush();
        {char *t=read_all("session.log"); if(count_of(t,"SYNC-LINE")!=1) fail("sync record"); free(t);} 
        void_log_open(NULL);
        printf("PASS gated-wait\n"); return 0;
    }
    if(!strcmp(mode,"queue")){
        HANDLE th; DWORD wr; struct prod job;
        void_log_open("q.log");
        hold_writes=1; in_write=0; job.id=0; job.n=20;
        th=(HANDLE)_beginthreadex(NULL,0,prod_main,&job,0,NULL);
        for(int i=0;i<100 && !in_write;++i) Sleep(10);
        if(!in_write) fail("writer never blocked");
        Sleep(50);
        wr=WaitForSingleObject(th,0);
        if(wr==WAIT_OBJECT_0) fail("producer finished while sink blocked and ring is bounded");
        hold_writes=0;
        wr=WaitForSingleObject(th,5000);
        if(wr!=WAIT_OBJECT_0) fail("producer stuck after release");
        CloseHandle(th);
        void_log_flush();
        {char *t=read_all("q.log"); const char *p=t; for(int i=0;i<20;++i){char e[32]; const char *n; sprintf(e,"P0-%d\n",i); if(count_of(t,e)!=1) fail("queue record"); n=strstr(p,e); if(!n) fail("order"); p=n+strlen(e);} free(t);} 
        void_log_open(NULL); printf("PASS queue\n"); return 0;
    }
    if(!strcmp(mode,"session")){
        HANDLE hs[4]; struct prod ps[4];
        void_log_open("a.log"); void_log("A-ONE"); void_log("A-TWO"); void_log_flush();
        void_log_open(NULL);
        {char *t=read_all("a.log"); if(strcmp(t,"A-ONE\nA-TWO\n")) fail("session A"); free(t);} 
        void_log_open("b.log"); void_log("B-ONE"); void_log_flush();
        {char *t=read_all("a.log"); if(strcmp(t,"A-ONE\nA-TWO\n")) fail("A mutated"); free(t);
         t=read_all("b.log"); if(strcmp(t,"B-ONE\n")) fail("session B"); free(t);} 
        void_log_open("c.log");
        for(int i=0;i<4;++i){ps[i].id=i; ps[i].n=40; hs[i]=(HANDLE)_beginthreadex(NULL,0,prod_main,&ps[i],0,NULL);} 
        for(int i=0;i<4;++i){WaitForSingleObject(hs[i],5000); CloseHandle(hs[i]);}
        void_log_flush();
        {char *t=read_all("c.log"); for(int id=0;id<4;++id) for(int i=0;i<40;++i){char e[32]; sprintf(e,"P%d-%d\n",id,i); if(count_of(t,e)!=1) fail("concurrent record");} free(t);} 
        void_log_open(NULL); printf("PASS session\n"); return 0;
    }
    if(!strcmp(mode,"io")){
        uint64_t tail;
        void_log_open("io.log");
        io_mode=2; io_step=0; fwrite_calls=0;
        void_log("ZERO-LINE");
        Sleep(50);
        tail=__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST);
        void_log_flush();
        printf("zero_calls %ld tail_delta %llu\n",fwrite_calls,(unsigned long long)(__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST)-tail));
        if(fwrite_calls<1 || fwrite_calls>4) fail("zero write spun or skipped");
        if(__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST)!=tail) fail("zero write moved tail");
        io_mode=0; void_log_flush();
        {char *t=read_all("io.log"); if(!strstr(t,"ZERO-LINE")) fail("retry after zero"); free(t);} 
        void_log_open("io2.log");
        io_mode=1; io_step=0; fwrite_calls=0;
        void_log("PARTIAL-LINE"); void_log_flush();
        {char *t=read_all("io2.log"); if(strcmp(t,"PARTIAL-LINE\n")) fail("partial/eintr"); free(t);} 
        if(fwrite_calls>12) fail("eintr spun");
        signal_mode=1; signal_bad=0; signal_hits=0;
        void_log("BEFORE-SIG");
        void_log_flush();
        if(!signal_hits) fail("signal hook missed");
        if(signal_bad) fail("signal drain stored tail");
        void_log_open(NULL);
        printf("PASS io\n"); return 0;
    }
    if(!strcmp(mode,"signal")){
        siginfo_t info; HANDLE watch; uint64_t tail;
        memset(&info,0,sizeof info); info.si_code=1;
        void_log_open("s.log");
        void_log("QUEUED");
        signal_done=0;
        watch=(HANDLE)_beginthreadex(NULL,0,sig_watch,NULL,0,NULL);
        pthread_mutex_lock(&log_wake_lock);
        pthread_mutex_lock(&log_drain_lock);
        tail=__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST);
        on_signal(11,&info,NULL);
        if(log_in_signal) fail("wake guard");
        if(__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST)!=tail) fail("wake tail");
        pthread_mutex_unlock(&log_drain_lock);
        pthread_mutex_unlock(&log_wake_lock);
        pthread_mutex_lock(&log_lock);
        on_signal(11,&info,NULL);
        if(log_in_signal) fail("log guard");
        pthread_mutex_unlock(&log_lock);
        pthread_mutex_lock(&log_drain_lock);
        tail=__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST);
        on_signal(11,&info,NULL);
        if(log_in_signal) fail("drain guard");
        if(__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST)!=tail) fail("drain tail");
        pthread_mutex_unlock(&log_drain_lock);
        {sig_atomic_t outer=log_signal_enter(), inner=log_signal_enter();
         if(outer!=0 || inner!=1 || log_in_signal!=1) fail("nested enter");
         log_signal_leave(inner);
         if(log_in_signal!=1) fail("nested restore");
         log_signal_leave(outer);
         if(log_in_signal!=0) fail("guard left set");}
        void_log("AFTER"); void_log_flush();
        signal_done=1; WaitForSingleObject(watch,2000); CloseHandle(watch);
        {char *t=read_all("s.log"); if(!strstr(t,"QUEUED") || !strstr(t,"AFTER")) fail("signal file"); free(t);} 
        void_log_open(NULL);
        printf("PASS signal\n"); return 0;
    }
    if(!strcmp(mode,"order")){
        uint64_t tail; char *t; const char *before, *marker;
        void_log_open("order.log");
        gate_closed=1; in_gate=0;
        void_log("PRIME-LINE");
        for(int i=0;i<400 && !in_gate;++i) Sleep(5);
        if(!in_gate || !gate_closed) fail("writer not inside gated write");
        tail=__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST);
        void_log("BEFORE_SIGNAL");
        if(__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST)!=tail) fail("tail advanced before signal");
        {siginfo_t info; memset(&info,0,sizeof info); info.si_code=1; on_signal(11,&info,NULL);} 
        if(__atomic_load_n(&log_ring_tail, __ATOMIC_SEQ_CST)!=tail) fail("signal stored tail");
        t=read_all("order.log");
        before=strstr(t,"BEFORE_SIGNAL");
        marker=strstr(t,"[void] host signal");
        printf("before %lld marker %lld\n", before?(long long)(before-t):-1, marker?(long long)(marker-t):-1);
        if(!before || !marker || before>=marker) fail("BEFORE_SIGNAL follows crash marker");
        free(t);
        gate_closed=0;
        void_log_open(NULL);
        printf("PASS order\n"); return 0;
    }
    fail("mode");
}
'''

PRE = r'''
#include <process.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
typedef int pthread_mutex_t;
#define PTHREAD_MUTEX_INITIALIZER 0
static void pthread_mutex_lock(int *p){(void)p;}
static void pthread_mutex_unlock(int *p){(void)p;}
static volatile long gate_closed, in_gate;
static FILE *android_fopen(const char *path,const char *mode){return fopen(path,!strcmp(mode,"w")?"wb":mode);}
static int android_setvbuf(FILE *f,char *p,int mode,size_t size){(void)p;(void)mode;(void)size;return setvbuf(f,NULL,_IONBF,0);}
#define fopen android_fopen
#define setvbuf android_setvbuf
/* ACTUAL */
static double now_s(void){LARGE_INTEGER c,f; QueryPerformanceCounter(&c); QueryPerformanceFrequency(&f); return (double)c.QuadPart/f.QuadPart;}
static unsigned __stdcall pre_log(void *p){(void)p; void_log("BLOCKED-LINE"); return 0;}
static unsigned __stdcall pre_watch(void *p){(void)p; Sleep(300); gate_closed=0; return 0;}
int main(void){
    double t0,dt; HANDLE th,wd; DWORD wr;
    void_log_open("m.log"); gate_closed=1; in_gate=0; t0=now_s();
    th=(HANDLE)_beginthreadex(NULL,0,pre_log,NULL,0,NULL);
    for(int i=0;i<400 && !in_gate;++i) Sleep(5);
    if(!in_gate){fprintf(stderr,"preimage never entered sink\n"); return 2;}
    wd=(HANDLE)_beginthreadex(NULL,0,pre_watch,NULL,0,NULL);
    wr=WaitForSingleObject(th,2000); dt=now_s()-t0;
    printf("elapsed_ms %.1f\n",dt*1000.0); fflush(stdout);
    if(wr!=WAIT_OBJECT_0 || dt<0.25){fprintf(stderr,"preimage did not wait for watchdog\n"); return 1;}
    CloseHandle(th); CloseHandle(wd);
    fprintf(stderr,"preimage producer waited for watchdog\n");
    return 0;
}
'''


class AsyncLogTest(unittest.TestCase):
    def _snippet(self, core_text):
        start = core_text.index("static pthread_mutex_t log_lock")
        end = core_text.index("/* ------------------------------------------------------------- dispatch */")
        return core_text[start:end]

    def _build(self, source, exe, defines=()):
        out = exe.parent
        out.mkdir(parents=True, exist_ok=True)
        env, linker = environment("x64")
        obj = exe.with_suffix(".obj")
        cmd = [str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
               "/c", str(source), "/Fo" + str(obj)]
        for item in defines:
            cmd.append(item)
        compiled = subprocess.run(cmd, cwd=out, env=env, capture_output=True, text=True)
        self.assertEqual(compiled.returncode, 0, (compiled.stdout + compiled.stderr)[-4000:])
        linked = subprocess.run([str(linker), "/nologo", str(obj), "/OUT:" + str(exe)],
                                cwd=out, env=env, capture_output=True, text=True)
        self.assertEqual(linked.returncode, 0, (linked.stdout + linked.stderr)[-4000:])

    def test_async_behaviors(self):
        core = (ROOT / "android/host/core.c").read_text(encoding="utf-8")
        body = self._snippet(core)
        out = ROOT / "build/tests/async-log"
        out.mkdir(parents=True, exist_ok=True)
        source = out / "async.c"
        signal = core[core.index("static void on_signal"):core.index("void void_install_fault_handlers")]
        def stitch(text):
            return text.replace("/* ACTUAL */", body).replace("/* ON_SIGNAL */", signal)
        source.write_text(stitch(HARNESS), encoding="utf-8")
        exe = out / "async.exe"
        self._build(source, exe)
        small = out / "small.c"
        small.write_text(HARNESS.replace("/* ACTUAL */", body.replace("(1u << 20)", "64u", 1)).replace("/* ON_SIGNAL */", signal), encoding="utf-8")
        sexe = out / "small.exe"
        self._build(small, sexe)
        sync_src = out / "sync.c"
        sync_src.write_text(stitch(HARNESS), encoding="utf-8")
        sync_exe = out / "sync.exe"
        self._build(sync_src, sync_exe, ["/DFAIL_THREAD_CREATE"])
        evidence = []
        for label, program, arg in (
            ("blocked", exe, "blocked"),
            ("order", exe, "order"),
            ("signal", exe, "signal"),
            ("session", exe, "session"),
            ("io", exe, "io"),
            ("queue", sexe, "queue"),
        ):
            result = subprocess.run([str(program), arg], cwd=program.parent, capture_output=True, text=True, timeout=30)
            self.assertEqual(result.returncode, 0, label + "\n" + (result.stdout + result.stderr)[-3000:])
            evidence.append(label + "\n" + result.stdout)
        forced = subprocess.run([str(sync_exe), "gated-wait"], cwd=sync_exe.parent, capture_output=True, text=True, timeout=30)
        self.assertEqual(forced.returncode, 0, "forced sync should wait for the watchdog:\n" + forced.stdout + forced.stderr)
        self.assertIn("elapsed_ms", forced.stdout)
        evidence.append("forced_sync\n" + forced.stdout + forced.stderr)
        pre_core = (ROOT / "work/evidence/063-bioshock-optimizations-20261130/baseline/product-preimages/android/host/core.c").read_text(encoding="utf-8")
        pre_body = self._snippet(pre_core).replace(
            'fprintf(log_file, "%s\\n", line);',
            'if (gate_closed) { in_gate = 1; while (gate_closed) Sleep(1); } fprintf(log_file, "%s\\n", line);',
            1)
        pre_src = out / "preimage.c"
        pre_src.write_text(PRE.replace("/* ACTUAL */", pre_body), encoding="utf-8")
        pre_exe = out / "preimage.exe"
        self._build(pre_src, pre_exe)
        mutant = subprocess.run([str(pre_exe)], cwd=pre_exe.parent, capture_output=True, text=True, timeout=30)
        self.assertEqual(mutant.returncode, 0, "preimage should wait for the watchdog\n" + mutant.stdout + mutant.stderr)
        self.assertIn("elapsed_ms", mutant.stdout)
        evidence.append("preimage\n" + mutant.stdout + mutant.stderr)
        dest = ROOT / "work/evidence/063-bioshock-optimizations-20261130/implementation/slow-sink.txt"
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_text("\n".join(evidence), encoding="utf-8")
        print(evidence[0].strip())
        print(forced.stdout.strip())
        print(mutant.stdout.strip())


if __name__ == "__main__":
    unittest.main()
