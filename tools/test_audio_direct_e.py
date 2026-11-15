"""Regression checks for music lead and current-time stream latency."""
import unittest

import test_audio_direct as direct_tests
from test_render_thread_cores import ROOT, function


class AudioDirectETest(unittest.TestCase):
    compile_run = direct_tests.AudioDirectTest.compile_run

    def test_margin_and_latency(self):
        audio = (ROOT / "android/host/android_audio_direct.inc").read_text(encoding="utf-8")
        helpers = "\n".join(function(audio, sig) for sig in (
            "static unsigned audio_wave_margin_frames(", "static double audio_stream_ms("))
        self.compile_run("margin-latency", r'''
#include <assert.h>
#include <stdint.h>
#include <math.h>
#include <stdio.h>
''' + helpers + r'''
int main(void) {
    assert(audio_wave_margin_frames(48000,288,96,8192)==4800);
    assert(audio_wave_margin_frames(48000,384,192,8192)==4800);
    assert(audio_wave_margin_frames(48000,96,96,16384)==4800);
    assert(audio_wave_margin_frames(48000,480,480,16384)==4800); /* OpenSL */
    assert(audio_wave_margin_frames(48000,960,960,8192)==4800); /* callback fallback */
    assert(audio_wave_margin_frames(48000,1152,192,16384)==4800);
    assert(audio_wave_margin_frames(48000,1920,480,8192)==4800);
    assert(audio_wave_margin_frames(48000,2400,480,16384)==5280);
    assert(audio_wave_margin_frames(44100,384,192,16384)==4410);
    assert(audio_wave_margin_frames(22050,96,96,16384)==2205);
    assert(audio_wave_margin_frames(11025,96,96,16384)==1103); /* round up */
    assert(audio_wave_margin_frames(16000,480,192,16384)==1600);
    assert(audio_wave_margin_frames(96000,384,192,16384)==9600);
    /* Clamp reserves a callback, including high rates and extreme reported sizes. */
    assert(audio_wave_margin_frames(192000,384,192,16384)==16000);
    assert(audio_wave_margin_frames(48000,6000,480,16384)==10384);
    assert(audio_wave_margin_frames(96000,384,192,8192)==7808);
    assert(audio_wave_margin_frames(48000,384,192,1024)==640);
    assert(audio_wave_margin_frames(48000,16384,192,16384)==0);
    assert(audio_wave_margin_frames(48000,17000,192,16384)==0);
    assert(audio_wave_margin_frames(48000,384,192,0)==0);
    assert(audio_wave_margin_frames(0,384,192,16384)==0);
    assert(audio_wave_margin_frames(48000,-1,192,16384)==0);
    assert(audio_wave_margin_frames(2147483647,384,2147483647,16384)==16000);
    /* 100 ms old timestamp: raw subtraction reports 110 ms, queue is 10 ms. */
    assert(fabs(audio_stream_ms(100000,94720,1000000000ll,1100000000ll,48000)-10)<1e-9);
    assert(fabs(audio_stream_ms(100000,99520,1100000000ll,1100000000ll,48000)-10)<1e-9);
    assert(audio_stream_ms(100000,100480,1100000000ll,1100000000ll,48000)==0);
    assert(audio_stream_ms(100000,94720,1000000000ll,1200000000ll,48000)==0);
    assert(fabs(audio_stream_ms(4851,0,1000000000ll,1100000000ll,44100)-10)<1e-9);
    assert(fabs(audio_stream_ms(9600,0,1000000000ll,1050000000ll,96000)-50)<1e-9);
    /* Signed frame positions and a future timestamp remain well-defined. */
    assert(fabs(audio_stream_ms(0,-480,1000000000ll,1000000000ll,48000)-10)<1e-9);
    assert(fabs(audio_stream_ms(480,480,1010000000ll,1000000000ll,48000)-10)<1e-9);
    puts("PASS music margin and timestamp-age-corrected stream latency");
}
''')
        route = function(audio, "static unsigned audio_route_prepare(")
        self.assertIn("audio_wave_margin_frames(AAudioStream_getSampleRate(stream), callback, burst, void_wave_ring_capacity())", route)
        self.assertIn("if (callback <= 0) callback = burst;", route)
        self.assertIn("audio_wave_margin_frames(AUDIO_RATE, SL_FRAMES, SL_FRAMES, void_wave_ring_capacity())",
                      function(audio, "static int audio_sl_open("))
        self.assertIn("stream_ms = audio_stream_ms(written, frame, time_ns, now_ns, AAudioStream_getSampleRate(audio_stream))",
                      function(audio, "static void audio_latency_report("))

    def test_wave_starvation_grace_and_pull(self):
        audio = (ROOT / "android/host/android_audio.c").read_text(encoding="utf-8")
        wave = (ROOT / "android/host/waveout.c").read_text(encoding="utf-8")
        sl = (ROOT / "android/host/android_audio_direct.inc").read_text(encoding="utf-8")
        types = audio[audio.index("typedef struct {"):audio.index("static sem_t control_wake;")]
        types += wave[wave.index("typedef struct wave_header"):wave.index("static wave_device *wave_device_get(")]
        types += "\nstatic _Atomic uint64_t wave_starved;\n"
        actual = "\n".join(function(audio, sig) for sig in (
            "void void_audio_defer(", "static void audio_dispatch("))
        actual += "\n" + "\n".join(function(wave, sig) for sig in (
            "static wave_header *wave_ready_header(", "static int wave_sample(",
            "static int wave_sample_linear(", "static void wave_deliver(", "static void wave_prefetch(",
            "static void wave_consume(", "int void_wave_mix_buffered(",
            "unsigned void_wave_ring_capacity(", "void void_wave_starve_stats_take("))
        actual += "\n" + "\n".join(function(sl, sig) for sig in (
            "static int audio_sl_enqueue(", "static void audio_sl_render(", "static void audio_sl_close("))
        harness = direct_tests.QUEUE_HARNESS.replace("return 480;", "return 4800;")
        harness = harness.replace("#define NOTICE_COUNT", "#define atomic_exchange_explicit __c11_atomic_exchange\n"
                                  "#define atomic_compare_exchange_strong_explicit __c11_atomic_compare_exchange_strong\n"
                                  "#define NOTICE_COUNT")
        end = harness.index("    const struct queue_api qa=")
        harness = harness[:end] + r'''
    float pcm[960]={0};wave_ring *ring=d.ring;
    ring->used=1;ring->streaming=1;ring->read=ring->written;
    direct=1;now=ring->starve_after_ns-1;wave_consume(pcm,480,0);assert(!wave_starved);
    now=ring->starve_after_ns;wave_consume(pcm,480,0);assert(wave_starved==480);
    ring->written=ring->read+100;wave_consume(pcm,480,0);assert(wave_starved==860);
    uint64_t episodes,longest;
    assert(ring->starve_episodes==2 && ring->starve_longest_frames==480);
    wave_consume(pcm,480,0);assert(wave_starved==1340);
    void_wave_starve_stats_take(&episodes,&longest);assert(episodes==2 && longest==860);
    /* A reporting boundary does not create a new episode. Longest carries its full duration. */
    wave_consume(pcm,480,0);
    void_wave_starve_stats_take(&episodes,&longest);assert(episodes==0 && longest==1340);
    ring->streaming=0;wave_consume(pcm,480,0);assert(wave_starved==1820);
    void_wave_starve_stats_take(&episodes,&longest);assert(!episodes && !longest);
    /* All paths share accounting; ring state, lifecycle and successful PCM break episodes. */
    for (direct=0;direct<=1;++direct) {
        ring->streaming=1;ring->starve_after_ns=0;
        ring->episode_frames=0;
        wave_consume(pcm,480,0);wave_consume(pcm,480,0);
        void_wave_starve_stats_take(&episodes,&longest);assert(episodes==1 && longest==960);
        ring->paused=1;wave_consume(pcm,480,0);ring->paused=0;
        wave_consume(pcm,480,0);
        ring->used=0;wave_consume(pcm,480,0);ring->used=1;
        wave_consume(pcm,480,0);
        wave_ring_discard(ring);ring->streaming=1;
        wave_consume(pcm,480,0);
        ring->written=ring->read+480;wave_consume(pcm,480,0);
        wave_consume(pcm,480,0);
        void_wave_starve_stats_take(&episodes,&longest);assert(episodes==4 && longest==480);
        /* Two simultaneous rings remain separate episodes, longest is a maximum, not a sum. */
        wave_ring *other=&wave_rings[1];other->used=other->streaming=1;
        wave_consume(pcm,480,0);
        void_wave_starve_stats_take(&episodes,&longest);assert(episodes==1 && longest==960);
        other->used=other->streaming=0;
        ring->streaming=0;wave_consume(pcm,480,0);
    }
    assert(void_wave_ring_capacity()==WAVE_RING_FRAMES && WAVE_RING_FRAMES==8192);
    /* Callback pull must fill the music margin, using only a single try-lock. */
    direct=1;a.position=0;a.queued=1;a.queue_next=NULL;d.queue=&a;
    MEM32(a.guest+4)=32768;ring->written=ring->read=ring->discard=0;
    void_wave_mix_buffered(pcm,480);assert(ring->written==4800 && ring->read==480);
    assert(ring->written-ring->read<=WAVE_RING_FRAMES-480);
    wave_lock.held=1;void_wave_mix_buffered(pcm,480);assert(wave_lock.held);
    puts("PASS starvation grace, per-ring episodes/longest/reset/report boundaries, 100 ms music pull, busy gate");
}
'''
        self.compile_run("wave-grace", harness.replace("/* TYPES */", types).replace("/* ACTUAL */", actual))


if __name__ == "__main__":
    unittest.main()
