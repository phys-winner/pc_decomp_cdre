"""Host production mixer benchmark and randomized reference comparison.

Uses the same clang-cl /O2 toolchain as test_audio_direct without modifying tests.
Legacy includes producer work (normally on its control thread), for equal total CPU.
"""
import argparse
import subprocess
from pathlib import Path

from test_audio_direct import AudioDirectTest
from test_render_thread_cores import ROOT, function
from tests.host_environment import CLANG, environment


def source(ds_source=None):
    captured = []
    test = AudioDirectTest()
    test.compile_run = lambda name, code: captured.append(code)
    original_read = Path.read_text
    def read(path, *args, **kwargs):
        if ds_source and path == ROOT / 'android/host/dsound.c':
            return original_read(Path(ds_source), *args, **kwargs)
        return original_read(path, *args, **kwargs)
    Path.read_text = read
    try:
        test.test_direct_interleavings()
    finally:
        Path.read_text = original_read
    code = captured[0].split('int main(void){')[0]
    code = '#define WIN32_LEAN_AND_MEAN\n#include <windows.h>\n#undef GPTR\n' + code
    code = code.replace('memory[65536]', 'memory[8*1024*1024]')
    # Exercise acquire/release traffic rather than the tests' deterministic gate.
    code = code.replace('if(g->held)return 0;g->held=1;return 1;',
                        'return !__atomic_exchange_n(&g->held,1,__ATOMIC_ACQUIRE);')
    code = code.replace('g->held=0;', '__atomic_store_n(&g->held,0,__ATOMIC_RELEASE);')
    code = code.replace('static uint64_t void_perf_now_ns(void){return now_ns;}', '''
static uint64_t void_perf_now_ns(void){
    static LARGE_INTEGER hz;
    LARGE_INTEGER tick;
    if(!hz.QuadPart)QueryPerformanceFrequency(&hz);
    QueryPerformanceCounter(&tick);
    return (uint64_t)((double)tick.QuadPart*1e9/hz.QuadPart);
}''')
    ds = (Path(ds_source) if ds_source else ROOT / 'android/host/dsound.c').read_text()
    code += '\n' + function(ds, 'COM_METHOD(dsb, SetFrequency,')
    code = code.replace('static int void_wave_mix_buffered(float *out,uint32_t n){(void)out;(void)n;return 1;}',
                        'static int void_wave_mix_buffered(float *,uint32_t);')
    code = code.replace('static unsigned void_audio_notice_room(void){return notice_room;}',
                        'static unsigned void_audio_notice_room(void);')
    code = code.replace('static void void_audio_defer(void (*fn)(const uint32_t *),const uint32_t *p,unsigned words)\n{assert(words==1);fn(p);}',
                        'static void void_audio_defer(void (*fn)(const uint32_t *),const uint32_t *,unsigned);')
    wave = (ROOT / 'android/host/waveout.c').read_text()
    types = wave[wave.index('typedef struct wave_header'):wave.index('static wave_device *wave_device_get(')]
    extra = r'''
#define WHDR_DONE 1u
#define WHDR_INQUEUE 16u
#define WOM_DONE 0x3BDu
static _Atomic uint64_t wave_starved;
static unsigned void_audio_jitter_frames(void){return 480;}
static unsigned void_audio_wave_notice_room(void);
static void wave_notify(const wave_notification *n){(void)n;}
static void wave_notification_for(wave_notification *n,wave_device *d,uint32_t m,uint32_t h)
{*n=(wave_notification){d->handle,m,0,0,0,h};}
static void void_audio_wave_defer(void (*fn)(const uint32_t *),const uint32_t *,unsigned);
'''
    code += '\n' + types + extra
    code += '\n'.join(function(wave, sig) for sig in (
        'static wave_header *wave_ready_header(', 'static int wave_sample(',
        'static int wave_sample_linear(', 'static void wave_deliver(',
        'static void wave_prefetch(', 'static void wave_consume(',
        'int void_wave_mix_buffered('))
    # The independent baseline predates direct's corrected multi-wrap notices.
    # PCM/cursor math is unmodified; notification semantics are checked separately.
    orig = (ROOT / 'work/evidence/060-audio-direct-20261129/orig-src/dsound.c').read_text()
    code += '\n' + function(orig, 'static unsigned mix_chunk(').replace('mix_chunk(', 'reference_mix_chunk(')
    audio = (ROOT / 'android/host/android_audio.c').read_text()
    code += r'''
#define NOTICE_COUNT 4096
#define CAPTURE_FRAMES 48000
enum { CAPTURE_IDLE, CAPTURE_REQUESTED, CAPTURE_RECORDING, CAPTURE_READY };
typedef void (*void_audio_notice)(const uint32_t *);
static _Atomic int capture_state;
static _Atomic uint64_t mixed_frames, limited_blocks, skipped_sources;
static _Atomic unsigned mixed_peak;
static int16_t capture[CAPTURE_FRAMES*2];
static unsigned capture_at;
static unsigned void_audio_pause_state(void){return 0;}
static void audio_wake_control(void){}
'''
    code += audio[audio.index('typedef struct {'):audio.index('static sem_t control_wake;')]
    code += '\n'.join(function(audio, sig) for sig in (
        'unsigned void_audio_notice_room(', 'void void_audio_defer(',
        'static void audio_dispatch(', 'static void audio_mix('))
    harness = (ROOT / 'tools/tests/bench_audio_mix.c').read_text()
    if 'static dsbuf_t *sync_buffers;' in code:
        harness = harness.replace('buffers=voices=retired=NULL;', 'buffers=voices=retired=sync_buffers=NULL;')
    return code + harness


def main():
    parser = argparse.ArgumentParser(__doc__)
    parser.add_argument('--label', default='current')
    parser.add_argument('--ds-source', type=Path)
    parser.add_argument('--require-budget', action='store_true')
    args = parser.parse_args()
    out = ROOT / 'build/tests/audio-mix-bench'
    out.mkdir(parents=True, exist_ok=True)
    src = out / 'bench.c'
    src.write_text(source(args.ds_source), encoding='utf-8')
    env, linker = environment('x64')
    commands = [
        [str(CLANG), '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
         '/c', str(src), '/Fo' + str(out / 'bench.obj')],
        [str(linker), '/nologo', str(out / 'bench.obj'), 'kernel32.lib', '/OUT:' + str(out / 'bench.exe')],
        [str(out / 'bench.exe')] + (['--require-budget'] if args.require_budget else []),
    ]
    print(args.label, flush=True)
    for cmd in commands:
        subprocess.run(cmd, env=env, cwd=out, check=True)


if __name__ == '__main__':
    main()
