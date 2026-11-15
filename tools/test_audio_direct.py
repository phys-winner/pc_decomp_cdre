"""Compile production direct-mixer helpers with host clang and exercise interleavings."""
import subprocess
import unittest

from test_render_thread_cores import ROOT, function
from tests.host_environment import CLANG, environment

HARNESS = r'''
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#define __ANDROID__ 1
#define memory_order_relaxed __ATOMIC_RELAXED
#define memory_order_acquire __ATOMIC_ACQUIRE
#define memory_order_release __ATOMIC_RELEASE
#define memory_order_seq_cst __ATOMIC_SEQ_CST
#define atomic_load_explicit __c11_atomic_load
#define atomic_store_explicit __c11_atomic_store
#define atomic_fetch_add_explicit __c11_atomic_fetch_add
#define atomic_exchange_explicit __c11_atomic_exchange
#define atomic_compare_exchange_weak_explicit __c11_atomic_compare_exchange_weak
#define atomic_compare_exchange_strong_explicit __c11_atomic_compare_exchange_strong
#define MIX_RATE 48000
#define MIX_CHUNK 480
#define AUDIO_RATE 48000
#define DSBCAPS_CTRL3D 0x10u
#define DSBPLAY_LOOPING 1u
#define DSBSTATUS_PLAYING 1u
#define DSBSTATUS_LOOPING 4u
#define DS_OK 0u
#define AUDIO_GATE_INITIALIZER {0}
typedef struct { int held; } audio_gate;
static unsigned tries;
static int audio_gate_try(audio_gate *g) {++tries;if(g->held)return 0;g->held=1;return 1;}
static void audio_gate_release(audio_gate *g){assert(g->held);g->held=0;}
static void audio_gate_lock(audio_gate *g){assert(audio_gate_try(g));}
static void audio_gate_unlock(audio_gate *g){audio_gate_release(g);}
typedef struct { int unused; } void_com_object;
static unsigned char memory[65536];
#define MEM8(a) (*(uint8_t *)(memory+(a)))
#define MEM16(a) (*(uint16_t *)(memory+(a)))
#define MEM32(a) (*(uint32_t *)(memory+(a)))
static unsigned event_count[128], freed_pcm, freed_objects;
static int direct = 1;
static uint64_t now_ns=1000000000ull;
static uint64_t void_perf_now_ns(void){return now_ns;}
static int void_audio_direct(void){return direct;}
static void void_audio_wake(void){}
static void void_audio_start(void){}
static unsigned notice_room=4096;
static unsigned void_audio_notice_room(void){return notice_room;}
static void signal_event(uint32_t event){assert(event<128);++event_count[event];}
static void void_audio_defer(void (*fn)(const uint32_t *),const uint32_t *p,unsigned words)
{assert(words==1);fn(p);}
static int void_wave_mix_buffered(float *out,uint32_t n){(void)out;(void)n;return 1;}
static void void_gfree(uint32_t address){assert(address);++freed_pcm;}
static void tracked_free(void *p){++freed_objects;free(p);}
#define free tracked_free
/* TYPES */
static dsbuf_t *current;
static uint32_t args[8];
#define ARG(n) args[n]
#define BUFF current
#define B3 current
#define GPTR(a) (memory+(a))
#define DSERR_INVALIDPARAM 0x80070057u
static int void_vm_readable(uint32_t p,unsigned n){return p+n<sizeof memory;}
#define COM_METHOD(prefix,name,n) static uint32_t prefix##_##name(void)
/* ACTUAL */
static dsbuf_t *make_buffer(uint32_t size){
    dsbuf_t *b=calloc(2,sizeof *b);assert(b);b->voice=b+1;
    b->data=1024;b->size=size;b->block=4;b->bits=16;b->channels=2;b->rate=b->frequency=48000;
    b->next=buffers;buffers=b;current=b;
    for(unsigned i=0;i<size/4;++i){MEM16(1024+4*i)=4096;MEM16(1026+4*i)=4096;}
    return b;
}
static void render(unsigned frames,int16_t *pcm){uint64_t limited=0;unsigned skipped=0;
    void_dsound_render(pcm,frames,0,&limited,&skipped);assert(!skipped);}
static unsigned status(void){args[1]=64;dsb_GetStatus();return MEM32(64);}
static unsigned position(void){args[1]=64;args[2]=0;dsb_GetCurrentPosition();return MEM32(64);}
int main(void){
    /* SPSC sample publication is bounded, wraps, and captures queue depth at mix. */
    audio_stream_reset();void_audio_advance(42);sl_queued_frames=240;
    void_audio_latency_sample(now_ns-1000000);
    assert(latency_head==1 && latency_samples[0].out_frame==42);
    assert(latency_samples[0].play_ns==now_ns-1000000 && latency_samples[0].mix_ns==now_ns);
    assert(latency_samples[0].est_ns==now_ns+5000000);
    for(unsigned i=1;i<256;++i)void_audio_latency_sample(now_ns);
    void_audio_latency_sample(now_ns);assert(latency_head==256);
    atomic_store_explicit(&latency_tail,1,memory_order_release);
    void_audio_latency_sample(now_ns);assert(latency_head==257);
    audio_stream_reset();assert(latency_tail==257 && stream_frames==0);
    atomic_store_explicit(&latency_head,0,memory_order_relaxed);
    atomic_store_explicit(&latency_tail,0,memory_order_relaxed);
    assert(audio_parse_path(NULL)==AUDIO_PATH_DIRECT);
    assert(audio_parse_path("")==AUDIO_PATH_DIRECT);
    assert(audio_parse_path("direct")==AUDIO_PATH_DIRECT);
    assert(audio_parse_path("unknown")==AUDIO_PATH_DIRECT);
    assert(audio_parse_path("LEGACY")==AUDIO_PATH_DIRECT);
    assert(audio_parse_path("legacy")==AUDIO_PATH_LEGACY);
    assert(audio_parse_path("opensl")==AUDIO_PATH_OPENSL);
    assert(audio_present_ns(2000000000ll,48000,24000)==1500000000ll);
    assert(audio_present_ns(2000000000ll,48000,72000)==2500000000ll);
    assert(audio_present_ns(2000000000ll,48000,48000)==2000000000ll);
    assert(audio_present_ns(1000000000ll,0,1)==1000020833ll);
    dsbuf_t guest_state={0}, mixer_state={0};
    guest_state.voice_active=1;guest_state.cmd_gen=2;guest_state.play_gen=1;
    guest_state.latency_pending=1;mixer_state.cmd_gen=1;mixer_state.play_gen=1;
    voice_sync(&guest_state,&mixer_state);assert(!guest_state.latency_pending && !mixer_state.latency_pending);
    guest_state.play_gen=2;guest_state.latency_pending=1;
    voice_sync(&guest_state,&mixer_state);assert(mixer_state.latency_pending);
    int16_t pcm[960];dsbuf_t *b=make_buffer(4096);
    args[3]=DSBPLAY_LOOPING;dsb_Play();assert(status()==5 && b->cmd_gen==1);
    render(32,pcm);assert(pcm[0]==4096 && position()==128 && latency_head==1);
    /* Parameter sync preserves mixer progress when there is no new command. */
    uint64_t gen=b->voice->cmd_gen;
    render(32,pcm);assert(position()==256 && b->voice->cmd_gen==gen);
    args[1]=800;dsb_SetCurrentPosition();assert(position()==800);
    assert(b->cmd_gen==2 && b->voice->play_pos==256);
    render(8,pcm);assert(position()==832 && b->voice->cmd_gen==2);
    dsb_Stop();assert(!status());render(8,pcm);assert(!pcm[0] && position()==832);
    dsb_Play();assert(status()==5);render(8,pcm);assert(position()==864);
    /* A held gate permits exactly one try. Old gains and cursors still render. */
    b->volume=-10000;mix_lock.held=1;tries=0;
    render(8,pcm);assert(tries==1 && pcm[0]==4096 && b->voice->play_pos==896);
    mix_lock.held=0;assert(void_dsound_stale_take()==1);
    render(8,pcm);assert(pcm[0]==0 && position()==928);
    /* A cursor command while the gate was unavailable wins over old progress. */
    args[1]=1200;dsb_SetCurrentPosition();assert(position()==1200);
    mix_lock.held=1;render(8,pcm);mix_lock.held=0;
    assert(position()==1200);render(8,pcm);assert(position()==1232);
    /* Retirement pins PCM and the struct until the callback drops the voice. */
    buffer_destroy(&b->com);assert(b->dead && retired==b && b->voice_active);
    void_dsound_collect();assert(!freed_pcm && !freed_objects);
    mix_lock.held=1;render(8,pcm);mix_lock.held=0;
    void_dsound_collect();assert(!freed_pcm && !freed_objects);
    render(8,pcm);void_dsound_collect();assert(freed_pcm==1 && freed_objects==1 && !retired);
    /* Two loops in one chunk: each half-open interval fires each offset once. */
    b=make_buffer(32);b->notify_count=3;
    b->notify_offset[0]=0;b->notify_event[0]=1;
    b->notify_offset[1]=12;b->notify_event[1]=2;
    b->notify_offset[2]=0xffffffffu;b->notify_event[2]=3;
    args[3]=DSBPLAY_LOOPING;dsb_Play();render(16,pcm);
    assert(event_count[1]==2 && event_count[2]==2 && !event_count[3]);
    render(1,pcm);assert(event_count[1]==3 && event_count[2]==2);
    dsb_Stop();assert(event_count[3]==1);render(8,pcm);assert(event_count[3]==1);
    /* Exact one-shot end publishes stopped immediately and sends STOP once. */
    args[1]=0;dsb_SetCurrentPosition();args[3]=0;dsb_Play();assert(status()==1);
    render(8,pcm);assert(!status() && event_count[3]==2 && position()==0);
    dsb_Stop();render(8,pcm);assert(event_count[3]==2);
    /* Source step can cross several complete loops in a single output frame. */
    b->frequency=48000*20;args[1]=0;dsb_SetCurrentPosition();args[3]=1;dsb_Play();
    unsigned a=event_count[1],z=event_count[2];render(1,pcm);
    assert(event_count[1]-a==3 && event_count[2]-z==3);
    dsb_Stop();args[1]=0;dsb_SetCurrentPosition();
    b->frequency=2400000000u;args[3]=0;dsb_Play();
    a=event_count[1];z=event_count[2];render(1,pcm);
    assert(event_count[1]-a==1 && event_count[2]-z==1 && !status());
    buffer_destroy(&b->com);render(1,pcm);void_dsound_collect();
    /* New loop/seek commands supersede a stale one-shot's STOP and offsets. */
    b=make_buffer(32);b->notify_count=2;
    b->notify_offset[0]=0;b->notify_event[0]=10;
    b->notify_offset[1]=0xffffffffu;b->notify_event[1]=11;
    args[3]=0;dsb_Play();render(1,pcm);
    args[3]=1;dsb_Play();mix_lock.held=1;
    unsigned offsets=event_count[10];render(8,pcm);mix_lock.held=0;
    assert(!event_count[11] && event_count[10]==offsets && status()==5);
    render(1,pcm);assert(status()==5 && !event_count[11]);
    dsb_Stop();assert(event_count[11]==1);
    args[1]=0;dsb_SetCurrentPosition();args[3]=0;dsb_Play();render(1,pcm);
    args[1]=0;dsb_SetCurrentPosition();dsb_Play();mix_lock.held=1;
    offsets=event_count[10];render(8,pcm);mix_lock.held=0;
    assert(event_count[11]==1 && event_count[10]==offsets && status()==1);
    render(8,pcm);assert(event_count[11]==2 && !status());
    buffer_destroy(&b->com);render(1,pcm);void_dsound_collect();
    /* A one-frame loop with nine offsets must mix a bounded prefix, then progress. */
    b=make_buffer(4);b->notify_count=9;
    for(unsigned i=0;i<9;++i){b->notify_offset[i]=0;b->notify_event[i]=20+i;}
    args[3]=1;dsb_Play();render(480,pcm);
    assert(pcm[0]==4096 && pcm[958]==0 && event_count[20]>0 && event_count[20]*9<=4096);
    unsigned first_count=event_count[20];render(480,pcm);
    assert(pcm[0]==4096 && event_count[20]>first_count);
    /* Every newly gated parameter setter remains ungated in legacy mode. */
    direct=0;mix_lock.held=1;tries=0;args[1]=128;MEM32(128)=64;
    dsb_SetVolume();dsb_SetPan();d3b_SetAllParameters();d3b_SetMaxDistance();
    d3b_SetMinDistance();d3b_SetMode();d3b_SetPosition();
    lst_SetDistanceFactor();lst_SetOrientation();lst_SetPosition();lst_SetRolloffFactor();
    assert(!tries && mix_lock.held);mix_lock.held=0;
    lst_SetAllParameters();assert(tries==1 && !mix_lock.held);direct=1;
    tries=0;dsb_SetVolume();assert(tries==1 && !mix_lock.held);
    buffer_destroy(&b->com);render(1,pcm);void_dsound_collect();
    /* Pause closes the output: retired voices can be reclaimed without resume. */
    b=make_buffer(64);args[3]=1;dsb_Play();render(1,pcm);
    buffer_destroy(&b->com);unsigned before=freed_objects;
    void_dsound_collect();assert(freed_objects==before);
    void_dsound_quiesce();void_dsound_collect();assert(freed_objects==before+1);
    puts("PASS direct: command generations, cursor snapshots, stale mixing, deferred lifetime, notifications, latency math, property parsing");
}
'''


QUEUE_HARNESS = r"""
#include <assert.h>
#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#define __ANDROID__ 1
#define memory_order_relaxed __ATOMIC_RELAXED
#define memory_order_acquire __ATOMIC_ACQUIRE
#define memory_order_release __ATOMIC_RELEASE
#define memory_order_seq_cst __ATOMIC_SEQ_CST
#define atomic_load_explicit __c11_atomic_load
#define atomic_store_explicit __c11_atomic_store
#define atomic_fetch_add_explicit __c11_atomic_fetch_add
#define atomic_fetch_sub_explicit __c11_atomic_fetch_sub
#define NOTICE_COUNT 4096
#define WHDR_DONE 1u
#define WHDR_INQUEUE 16u
#define WOM_DONE 0x3BDu
#define SL_FRAMES 480
#define SL_BUFFERS 6
#define TUNE_GRACE_MS 500
#define SL_RESULT_SUCCESS 0
#define AAUDIO_ERROR_INTERNAL -1
#define SL_PLAYSTATE_STOPPED 0
#define AUDIO_GATE_INITIALIZER {0}
typedef struct {int held;} audio_gate;
static int audio_gate_try(audio_gate *g){if(g->held)return 0;g->held=1;return 1;}
static void audio_gate_lock(audio_gate *g){assert(audio_gate_try(g));}
static void audio_gate_release(audio_gate *g){assert(g->held);g->held=0;}
static void audio_gate_unlock(audio_gate *g){audio_gate_release(g);}
static unsigned char memory[65536];
#define MEM8(a) (*(uint8_t *)(memory+(a)))
#define MEM16(a) (*(uint16_t *)(memory+(a)))
#define MEM32(a) (*(uint32_t *)(memory+(a)))
typedef void (*void_audio_notice)(const uint32_t *);
/* TYPES */
static int direct=1;
static int void_audio_direct(void){return direct;}
static unsigned void_audio_jitter_frames(void){return 480;}
static void void_audio_wake(void){}
static unsigned delivered[256], delivered_count;
static int append_on_delivery;
static void wave_notify(const wave_notification *n);
static void wave_prefetch(uint32_t limit,int manual);
static void wave_notification_for(wave_notification *n,wave_device *d,uint32_t m,uint32_t h)
{*n=(wave_notification){d->handle,m,0,0,0,h};}
static void wave_notify(const wave_notification *n){
    delivered[delivered_count++]=n->header;
    if(append_on_delivery){append_on_delivery=0;wave_prefetch(1,0);}
}
/* Mock OpenSL vtables, invoking the production callback/enqueue/close helpers. */
typedef unsigned SLresult;
struct queue_api;
typedef const struct queue_api **SLAndroidSimpleBufferQueueItf;
typedef struct {unsigned count,index;} SLAndroidSimpleBufferQueueState;
struct queue_api {SLresult (*Enqueue)(SLAndroidSimpleBufferQueueItf,const void *,unsigned);SLresult (*Clear)(SLAndroidSimpleBufferQueueItf);SLresult (*GetState)(SLAndroidSimpleBufferQueueItf,SLAndroidSimpleBufferQueueState *);};
struct play_api;
typedef const struct play_api **SLPlayItf;
struct play_api {SLresult (*SetPlayState)(SLPlayItf,unsigned);};
struct object_api;
typedef const struct object_api **SLObjectItf;
struct object_api {void (*Destroy)(SLObjectItf);};
static SLObjectItf sl_player_object,sl_output_object,sl_engine_object;
static SLPlayItf sl_play;
static void *sl_engine;
static SLAndroidSimpleBufferQueueItf sl_queue;
static int16_t sl_pcm[SL_BUFFERS][SL_FRAMES*2];
static unsigned sl_fifo[8],sl_read,sl_write,sl_queued_frames;
static _Atomic unsigned sl_depth,sl_xruns,sl_callbacks;
static _Atomic int sl_stopping,audio_error;
static uint64_t sl_started,sl_last_enqueue;
static unsigned enqueue_calls,enqueue_fail,slots[64],destroyed,cleared,waits;
static uint64_t now=1000000000ull;
static unsigned queued=1,state_fail;
static SLresult get_state(SLAndroidSimpleBufferQueueItf q,SLAndroidSimpleBufferQueueState *s){assert(q==sl_queue);s->count=queued;return state_fail;}
static uint64_t void_perf_now_ns(void){return now;}
static void audio_mix(int16_t *pcm,int32_t frames,int blocking){assert(frames==SL_FRAMES && !blocking);pcm[0]=123;}
static void audio_wake_control(void){}
static void void_dsound_quiesce(void){}
static void audio_sl_render(SLAndroidSimpleBufferQueueItf queue,void *context);
static SLresult enqueue(SLAndroidSimpleBufferQueueItf q,const void *pcm,unsigned size){
    assert(q==sl_queue && !destroyed && size==sizeof sl_pcm[0]);
    slots[enqueue_calls++]=(unsigned)(((const int16_t *)pcm-sl_pcm[0])/(SL_FRAMES*2));
    return enqueue_fail?1:0;
}
static SLresult clear(SLAndroidSimpleBufferQueueItf q){assert(q==sl_queue && !sl_callbacks && sl_stopping);++cleared;return 0;}
static SLresult stop(SLPlayItf p,unsigned state){(void)p;assert(state==0 && sl_stopping);audio_sl_render(sl_queue,NULL);return 0;}
static void destroy(SLObjectItf o){(void)o;assert(!sl_callbacks && cleared);++destroyed;}
static void sched_yield(void){assert(sl_stopping);++waits;atomic_fetch_sub_explicit(&sl_callbacks,1,memory_order_release);}
/* ACTUAL */
int main(void){
    wave_device d={0};wave_header a={0},b={0};
    d.ring=&wave_rings[0];d.block=4;d.channels=2;d.bits=16;d.rate=48000;
    a.guest=64;b.guest=128;a.queued=b.queued=1;a.queue_next=&b;d.queue=&a;d.headers=&a;
    MEM32(64)=MEM32(128)=1024;MEM32(68)=MEM32(132)=4;
    wave_devices=&d;
    wave_prefetch(1,2); /* callback completes N, delivery still pending */
    assert(!delivered_count && wave_notice_head==1 && !wave_lock.held);
    wave_prefetch(2,0); /* control completes N+1, through the same queue */
    assert(!delivered_count && wave_notice_head==2 && !wave_lock.held);
    audio_dispatch();assert(delivered_count==2 && delivered[0]==64 && delivered[1]==128);
    /* A guest callback/control prefetch advances head during dispatch. */
    a.position=b.position=0;a.queued=b.queued=1;a.queue_next=&b;d.queue=&a;d.ring->read=d.ring->written;
    wave_prefetch(1,2);append_on_delivery=1;audio_dispatch();
    assert(delivered_count==4 && delivered[2]==64 && delivered[3]==128);
    assert(wave_notice_head==wave_notice_tail);
    /* Full queue backpressure does not complete a header or hold the gate. */
    a.position=0;a.queued=1;a.queue_next=NULL;d.queue=&a;
    wave_notice_head=NOTICE_COUNT-63;wave_notice_tail=0;
    wave_prefetch(1,0);assert(d.queue==&a && a.position==0 && !wave_lock.held);
    wave_notice_head=wave_notice_tail=0;
    direct=0;wave_prefetch(1,0);assert(delivered_count==5 && delivered[4]==64 && !wave_notice_head);
    const struct queue_api qa={enqueue,clear,get_state};const struct queue_api *qp=&qa;sl_queue=&qp;
    const struct play_api pa={stop};const struct play_api *pp=&pa;sl_play=&pp;
    const struct object_api oa={destroy};const struct object_api *op=&oa;sl_player_object=&op;
    sl_fifo[0]=0;sl_fifo[1]=1;sl_read=0;sl_write=2;sl_depth=2;sl_started=now;
    enqueue_fail=1;audio_sl_render(sl_queue,NULL);
    assert(sl_read==0 && sl_write==2 && audio_error==AAUDIO_ERROR_INTERNAL && !sl_callbacks);
    enqueue_fail=0;audio_sl_render(sl_queue,NULL);
    assert(sl_read==1 && sl_write==3 && slots[0]==0 && slots[1]==0 && sl_fifo[2]==0);
    audio_sl_render(sl_queue,NULL);assert(sl_read==2 && sl_write==4 && slots[2]==1);
    /* Arbitrary jitter with queued audio never counts; empty queues after grace do. */
    now+=1000000000ull;audio_sl_render(sl_queue,NULL);
    assert(!sl_xruns && sl_depth==2);
    queued=0;sl_started=now;audio_sl_render(sl_queue,NULL);
    assert(!sl_xruns && sl_depth==2);
    now+=501000000ull;state_fail=1;audio_sl_render(sl_queue,NULL);
    assert(!sl_xruns && sl_depth==2);state_fail=0;
    for(unsigned depth=2;depth<SL_BUFFERS;++depth){
        audio_sl_render(sl_queue,NULL);assert(sl_depth==depth+1 && sl_xruns==depth-1);
    }
    unsigned calls_at_cap=enqueue_calls;audio_sl_render(sl_queue,NULL);
    assert(sl_depth==SL_BUFFERS && sl_xruns==5 && enqueue_calls==calls_at_cap+1);
    /* Close waits for an entered callback; late callbacks never enqueue. */
    sl_callbacks=1;unsigned calls=enqueue_calls;audio_sl_close();
    assert(waits==1 && destroyed==1 && cleared==1 && enqueue_calls==calls && !sl_queue);
    puts("PASS direct queues: ordered callback/control WOM_DONE, dispatch redrain, backpressure, legacy delivery, OpenSL enqueue retry and shutdown");
}
"""


class AudioDirectTest(unittest.TestCase):
    def test_callback_reopen(self):
        from test_audio_recovery import HARNESS as recovery_harness
        audio = (ROOT / "android/host/android_audio.c").read_text(encoding="utf-8")
        direct = (ROOT / "android/host/android_audio_direct.inc").read_text(encoding="utf-8")
        # Reuse the existing AAudio mock declarations, leaving its tests untouched.
        mock = recovery_harness[:recovery_harness.index("static unsigned char guest")]
        mock = mock.replace("int performance, buffer;", "int performance, buffer, callback;")
        mock = mock.replace("builder.performance = -1;", "builder.callback = 0; builder.performance = -1;")
        mock = mock.replace("stream.buffer = fixture_capacity;", "stream.callback = b->callback; stream.buffer = fixture_capacity;")
        mock = mock.replace("(void)s; return 0; }\nstatic int AAudioStream_getBufferCapacity",
                            "return ignore_callback ? 0 : s->callback; }\nstatic int AAudioStream_getBufferCapacity")
        mock = mock.replace("static render_callback render;", "static int ignore_callback, change_route;\nstatic render_callback render;")
        mock += r'''
#define __ANDROID__ 1
#define AUDIO_RATE 48000
#define LOW_LATENCY_MIN 480
#define LOW_LATENCY_MAX 1920
#define NORMAL_BUFFER 2880
#define WRITE_FRAMES 480
enum { OUTPUT_CALLBACK, OUTPUT_LOW_LATENCY, OUTPUT_WRITER };
static AAudioStream *audio_stream;
static int audio_writer, direct=1, audio_callback_floor=240, resets, route_prepares;
static int void_audio_direct(void){return direct;}
static void AAudioStreamBuilder_setFramesPerDataCallback(AAudioStreamBuilder *b,int f){
    assert(b==&builder && f>0);b->callback=f;
    if(change_route){fixture_burst=192;change_route=0;}
}
static unsigned audio_route_prepare(AAudioStream *s,unsigned extra){assert(s==&stream);++route_prepares;return extra;}
static void audio_stream_reset(void){++resets;}
static void audio_stream_log(AAudioStream *s){assert(s==audio_stream);}
static void audio_failed(AAudioStream *s,void *u,int error){(void)s;(void)u;(void)error;}
static int audio_render(AAudioStream *s,void *u,void *p,int32_t f){(void)s;(void)u;(void)p;(void)f;return 0;}
'''
        helpers = "\n".join(function(direct, sig) for sig in (
            "static int32_t audio_callback_frames(", "static int32_t audio_direct_buffer_frames("))
        helpers += "\n" + "\n".join(function(audio, sig) for sig in (
            "static int32_t audio_buffer_frames(", "static int audio_output_kind(",
            "static int32_t audio_stream_buffer_frames(", "static aaudio_result_t audio_open_mode("))
        self.compile_run("reopen", mock + helpers + r'''
static void reset(void){
    if(stream_open) AAudioStream_close(&stream);
    opens=closes=starts=resets=route_prepares=0;audio_stream=NULL;
    direct=1;audio_writer=0;audio_callback_floor=240;
    fixture_burst=96;ignore_callback=change_route=refuse_low_latency=grant_normal=start_error=0;
}
int main(void){
    reset();assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)==AAUDIO_OK);
    assert(opens==2 && closes==1 && starts==1 && resets==1 && route_prepares==1);
    assert(stream.callback==288 && requested_size==576);
    reset();change_route=1;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,1)==AAUDIO_OK);
    assert(opens==3 && closes==2 && starts==1 && stream.callback==384 && requested_size==960);
    reset();fixture_burst=480;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)==AAUDIO_OK);
    assert(opens==1 && !closes && starts==1 && requested_size==960);
    reset();audio_callback_floor=0;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)==AAUDIO_OK);
    assert(opens==1 && !closes && !stream.callback && requested_size==480);
    reset();direct=0;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)==AAUDIO_OK);
    assert(opens==1 && !closes && !stream.callback && requested_size==480);
    reset();direct=0;audio_writer=1;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_NONE,0)==AAUDIO_OK);
    assert(opens==1 && !closes && !stream.callback && requested_size==2880);
    reset();grant_normal=1;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)==AAUDIO_OK);
    assert(opens==2 && requested_size==2880);
    reset();ignore_callback=1;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)==AAUDIO_ERROR_UNAVAILABLE);
    assert(opens==4 && closes==4 && !starts && !stream_open && !audio_stream);
    reset();refuse_low_latency=1;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)!=AAUDIO_OK);
    assert(!opens && !starts && !stream_open);
    reset();start_error=AAUDIO_ERROR_UNAVAILABLE;
    assert(audio_open_mode(AAUDIO_PERFORMANCE_MODE_LOW_LATENCY,0)==AAUDIO_ERROR_UNAVAILABLE);
    assert(opens==2 && closes==2 && !stream_open && !audio_stream);
    puts("PASS callback reopen: probe, route change, floor off, legacy, fallback, bounded failure, start cleanup");
}
''')

    def test_callback_policy(self):
        audio = (ROOT / "android/host/android_audio_direct.inc").read_text(encoding="utf-8")
        helpers = "\n".join(function(audio, sig) for sig in (
            "static int audio_parse_callback_frames(", "static int32_t audio_callback_frames(",
            "static int32_t audio_direct_buffer_frames("))
        self.compile_run("policy", r'''
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#define LOW_LATENCY_MIN 480
#define LOW_LATENCY_MAX 1920
''' + helpers + r'''
int main(void) {
    assert(audio_parse_callback_frames(NULL)==240);
    assert(audio_parse_callback_frames("")==240);
    assert(audio_parse_callback_frames("0")==0);
    assert(audio_parse_callback_frames("240")==240);
    assert(audio_parse_callback_frames("+480")==480);
    assert(audio_parse_callback_frames("960")==960);
    assert(audio_parse_callback_frames("961")==960);
    assert(audio_parse_callback_frames("999999999999999999999999")==960);
    assert(audio_parse_callback_frames("-1")==0);
    assert(audio_parse_callback_frames("-999999999999999999999999")==0);
    const char *invalid[]={" "," 240","240 ","240x","x240","1.5","0x100","+","-"};
    for(unsigned i=0;i<sizeof invalid/sizeof *invalid;++i)
        assert(audio_parse_callback_frames(invalid[i])==240);
    assert(audio_callback_frames(96,240)==288);
    assert(audio_callback_frames(192,240)==384);
    assert(audio_callback_frames(240,240)==240);
    assert(audio_callback_frames(480,240)==480);
    assert(audio_callback_frames(96,0)==96);
    assert(audio_callback_frames(0,240)==0);
    assert(audio_callback_frames(-1,240)==0);
    for(int burst=1;burst<=1024;++burst) for(int floor=0;floor<=960;++floor) {
        int f=audio_callback_frames(burst,floor);
        assert(f>=burst && f>=floor && f%burst==0);
        assert(f-burst<floor || f==burst);
    }
    assert(audio_direct_buffer_frames(96,288,4800,0)==576);
    assert(audio_direct_buffer_frames(96,288,4800,1)==672);
    assert(audio_direct_buffer_frames(96,288,4800,100)==1920);
    assert(audio_direct_buffer_frames(192,384,4800,0)==768);
    assert(audio_direct_buffer_frames(96,960,4800,0)==1920);
    assert(audio_direct_buffer_frames(96,960,4800,1)==2016);
    assert(audio_direct_buffer_frames(96,960,4800,100)==3840);
    assert(audio_direct_buffer_frames(192,1152,4800,100)==4608);
    assert(audio_direct_buffer_frames(192,1152,3000,100)==3000);
    assert(audio_direct_buffer_frames(96,288,400,0)==400);
    assert(audio_direct_buffer_frames(96,96,4800,0)==480);
    assert(audio_direct_buffer_frames(96,96,4800,1)==576);
    assert(audio_direct_buffer_frames(960,960,4800,100)==3840);
    assert(audio_direct_buffer_frames(96,288,4800,UINT32_MAX)==1920);
    puts("PASS callback floor: decimal parsing/clamp, burst rounding, initial buffer, tuner/cap");
}
''')

    def test_output_queues(self):
        audio = (ROOT / "android/host/android_audio.c").read_text(encoding="utf-8")
        wave = (ROOT / "android/host/waveout.c").read_text(encoding="utf-8")
        sl = (ROOT / "android/host/android_audio_direct.inc").read_text(encoding="utf-8")
        types = audio[audio.index("typedef struct {"):audio.index("static sem_t control_wake;")]
        types += wave[wave.index("typedef struct wave_header"):wave.index("static wave_device *wave_device_get(")]
        types += "\nstatic void wave_deliver(const uint32_t *payload);\n"
        actual = "\n".join(function(audio, sig) for sig in (
            "void void_audio_defer(", "static void audio_dispatch("))
        actual += "\n" + "\n".join(function(wave, sig) for sig in (
            "static wave_header *wave_ready_header(", "static int wave_sample(",
            "static int wave_sample_linear(", "static void wave_deliver(", "static void wave_prefetch("))
        actual += "\n" + "\n".join(function(sl, sig) for sig in (
            "static int audio_sl_enqueue(", "static void audio_sl_render(", "static void audio_sl_close("))
        # The ARM store/load race requires a sequentially consistent store/load pair
        # on both threads; a host interleaving alone cannot model weak ARM ordering.
        self.assertIn("&sl_callbacks, 1, memory_order_seq_cst", function(sl, "static void audio_sl_render("))
        self.assertIn("&sl_stopping, memory_order_seq_cst", function(sl, "static void audio_sl_render("))
        self.assertIn("&sl_stopping, 1, memory_order_seq_cst", function(sl, "static void audio_sl_close("))
        self.compile_run("queues", QUEUE_HARNESS.replace("/* TYPES */", types).replace("/* ACTUAL */", actual))

    def compile_run(self, name, code):
        out = ROOT / "build/tests/audio-direct"
        out.mkdir(parents=True, exist_ok=True)
        source = out / (name + ".c")
        source.write_text(code, encoding="utf-8")
        env, linker = environment("x64")
        for cmd in ([str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
                     "/c", str(source), "/Fo" + str(out / (name + ".obj"))],
                    [str(linker), "/nologo", str(out / (name + ".obj")), "/OUT:" + str(out / (name + ".exe"))],
                    [str(out / (name + ".exe"))]):
            result = subprocess.run(cmd, cwd=out, env=env, capture_output=True, text=True)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_direct_interleavings(self):
        ds = (ROOT / "android/host/dsound.c").read_text(encoding="utf-8")
        audio = (ROOT / "android/host/android_audio_direct.inc").read_text(encoding="utf-8")
        types = ds[ds.index("typedef struct dsbuf"):ds.index("static void signal_event")]
        types += "\nenum { AUDIO_PATH_DIRECT, AUDIO_PATH_LEGACY, AUDIO_PATH_OPENSL };\n"
        types += "static _Atomic uint64_t stream_frames;\n"
        types += audio[audio.index("enum { LATENCY_SAMPLES"):audio.index("void void_audio_advance(")]
        signatures = (
            "static void deliver_event(", "static void defer_event(", "static float sample_at(",
            "static float sample_linear(", "static void notify_passed(", "static void notify_advanced(",
            "static int buffer_claim_stop(", "static void voice_publish(", "static void buffer_refresh(",
            "static void buffer_gains(", "static unsigned mix_chunk(", "static float pcm_mixdown(",
            "static int mix_gate_enter(", "static void mix_gate_leave(", "static void voice_sync(",
            "static void voices_sync(", "void void_dsound_quiesce(", "uint64_t void_dsound_stale_take(", "void void_dsound_collect(",
            "void void_dsound_render(", "static void buffer_destroy(", "static uint32_t buffer_write_cursor(",
            "COM_METHOD(dsb, Play,", "COM_METHOD(dsb, Stop,", "COM_METHOD(dsb, SetCurrentPosition,",
            "COM_METHOD(dsb, GetCurrentPosition,", "COM_METHOD(dsb, GetStatus,",
            "static void parameter_gate_lock(", "static void parameter_gate_unlock(", "static float fval(",
            "COM_METHOD(dsb, SetVolume,", "COM_METHOD(dsb, SetPan,",
            "COM_METHOD(d3b, SetAllParameters,", "COM_METHOD(d3b, SetMaxDistance,",
            "COM_METHOD(d3b, SetMinDistance,", "COM_METHOD(d3b, SetMode,", "COM_METHOD(d3b, SetPosition,",
            "COM_METHOD(lst, SetAllParameters,", "COM_METHOD(lst, SetDistanceFactor,",
            "COM_METHOD(lst, SetOrientation,", "COM_METHOD(lst, SetPosition,", "COM_METHOD(lst, SetRolloffFactor,",
        )
        actual = "\n".join(function(audio, sig) for sig in (
            "void void_audio_advance(", "void void_audio_latency_sample(", "static void audio_stream_reset("))
        actual += "\n" + "\n".join(function(ds, sig) for sig in signatures)
        actual += "\n" + function(audio, "static int audio_parse_path(")
        actual += "\n" + function(audio, "static int64_t audio_present_ns(")
        self.compile_run("direct", HARNESS.replace("/* TYPES */", types).replace("/* ACTUAL */", actual))


if __name__ == "__main__":
    unittest.main()
