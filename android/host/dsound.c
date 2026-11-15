/* DirectSound 8 on a host software mixer.
 *
 * Secondary buffers live in guest memory (Lock returns pointers into them).
 * The AAudio data callback advances the play cursors and mixes PCM with volume,
 * pan, frequency and a simple 3D model straight into the device buffer. Position
 * notifications are queued and delivered to the guest by the audio control thread. */
#define _GNU_SOURCE
#include "com.h"
#include "audio_gate.h"
#include <math.h>

#define DS_OK 0u
#define DSERR_INVALIDPARAM 0x80070057u
#define DSERR_INVALIDCALL 0x88780032u
#define DSERR_UNSUPPORTED 0x80004001u
#define DSERR_CONTROLUNAVAIL 0x8878001Eu

#define DSBCAPS_PRIMARYBUFFER 0x1u
#define DSBCAPS_CTRL3D 0x10u
#define DSBCAPS_CTRLPOSITIONNOTIFY 0x100u
#define DSBSTATUS_PLAYING 0x1u
#define DSBSTATUS_LOOPING 0x4u
#define DSBPLAY_LOOPING 0x1u

#define MIX_RATE 48000
#define MIX_CHUNK 480                  /* 10 ms */

static const uint8_t IID_IUnknown[16] = {0,0,0,0,0,0,0,0,0xC0,0,0,0,0,0,0,0x46};
static const uint8_t IID_IDirectSound8[16] = {0x93,0x7E,0x0A,0xC5,0x95,0xF3,0x34,0x48,0x9E,0xF6,0x7F,0xA9,0x9D,0xE5,0x09,0x66};   /* {C50A7E93-F395-4834-9EF6-7FA99DE50966} */
static const uint8_t IID_IDirectSound[16] = {0x83,0xFA,0x9A,0x27,0x81,0x49,0xCE,0x11,0xA5,0x21,0x00,0x20,0xAF,0x0B,0xE5,0x60};
static const uint8_t IID_IDirectSoundBuffer[16] = {0x85,0xFA,0x9A,0x27,0x81,0x49,0xCE,0x11,0xA5,0x21,0x00,0x20,0xAF,0x0B,0xE5,0x60};
static const uint8_t IID_IDirectSoundBuffer8[16] = {0x49,0xA4,0x25,0x68,0x24,0x75,0x82,0x4D,0x92,0x0F,0x50,0xE3,0x6A,0xB3,0xAB,0x1E};
static const uint8_t IID_IDirectSound3DBuffer[16] = {0x86,0xFA,0x9A,0x27,0x81,0x49,0xCE,0x11,0xA5,0x21,0x00,0x20,0xAF,0x0B,0xE5,0x60};
static const uint8_t IID_IDirectSound3DListener[16] = {0x84,0xFA,0x9A,0x27,0x81,0x49,0xCE,0x11,0xA5,0x21,0x00,0x20,0xAF,0x0B,0xE5,0x60};
static const uint8_t IID_IDirectSoundNotify[16] = {0x83,0x07,0x21,0xB0,0xCD,0x89,0xD0,0x11,0xAF,0x08,0x00,0xA0,0xC9,0x25,0xCD,0x16};

typedef struct dsbuf dsbuf_t;
typedef struct { void_com_object com; dsbuf_t *owner; } facet_t;

struct dsbuf {
    void_com_object com;
    facet_t f3d, notify;            /* the 3D / notify interfaces of this buffer */
    int primary;
    uint32_t flags;
    uint32_t data, size;            /* guest PCM */
    uint32_t channels, rate, bits, block;
    uint32_t frequency;
    int32_t volume, pan;
    int32_t gain_volume, gain_pan;
    float gain_left, gain_right;
    int gain_valid;
    uint32_t play_pos;              /* bytes */
    double frac;                    /* fractional source position */
    int playing, looping;
    uint32_t notify_count;
    uint32_t notify_offset[64], notify_event[64];
    float pos[3], min_distance, max_distance;
    uint32_t mode3d;
    dsbuf_t *next;
#ifdef __ANDROID__
    dsbuf_t *voice, *retired_next, *owner;
    dsbuf_t *sync_next;
    int sync_linked;
    uint64_t play_ns, play_gen;
    int dead, voice_active, latency_pending;
    _Atomic uint64_t cmd_gen, stop_notified_gen;
    _Atomic unsigned published_seq;
    _Atomic uint64_t published_gen, published_frac;
    _Atomic uint32_t published_pos;
    _Atomic int published_playing;
#endif
};

static audio_gate mix_lock = AUDIO_GATE_INITIALIZER;
static dsbuf_t *buffers;
static float listener_pos[3], listener_front[3] = {0, 0, 1}, listener_top[3] = {0, 1, 0};
static float rolloff = 1.0f, distance_factor = 1.0f;
#ifdef __ANDROID__
/* Voices are allocated with their guest buffer; only the mixer walks this list. */
static dsbuf_t *voices, *retired;
/* Gate-owned candidates: Play inserts, sync prunes stopped voices. */
static dsbuf_t *sync_buffers;
static _Atomic uint64_t stale_blocks;
static struct {
    float pos[3], front[3], top[3], rolloff, distance;
} voice_listener;
#endif
static void signal_event(uint32_t handle)
{
    void_object *o = void_handle_get(handle, VOID_OBJ_EVENT);
    if (o) void_object_signal(o);
}

static void deliver_event(const uint32_t *payload)
{
    signal_event(payload[0]);
}

static void defer_event(uint32_t handle)
{
    void_audio_defer(deliver_event, &handle, 1);
}

/* Read one sample (as float, channel c) of buffer b at byte position pos. */
static float sample_at(dsbuf_t *b, uint32_t frame, uint32_t c)
{
    uint32_t offset = frame * b->block + (c < b->channels ? c : 0) * (b->bits / 8);
    if (offset + b->bits / 8 > b->size) return 0.0f;
    if (b->bits == 16) return (float)(int16_t)MEM16(b->data + offset) / 32768.0f;
    return ((float)MEM8(b->data + offset) - 128.0f) / 128.0f;
}

static float sample_linear(dsbuf_t *b, uint32_t frame, double fraction, uint32_t c)
{
    float first = sample_at(b, frame, c);
    if (fraction == 0.0) return first;
    uint32_t next = frame + 1, total = b->size / b->block;
    if (next >= total) next = b->looping ? 0 : frame;
    return first + (sample_at(b, next, c) - first) * (float)fraction;
}

static void notify_passed(dsbuf_t *b, uint32_t from, uint32_t to, int wrapped)
{
    for (uint32_t i = 0; i < b->notify_count; ++i) {
        uint32_t off = b->notify_offset[i];
        if (off == 0xFFFFFFFFu) continue;
        int hit = wrapped ? (off >= from || off < to) : (off >= from && off < to);
        if (hit) defer_event(b->notify_event[i]);
    }
}

#ifdef __ANDROID__
/* Notification intervals are half-open. Split every wrap so a short looping
 * buffer can fire the same offset several times within a callback chunk. */
static void notify_advanced(dsbuf_t *b, double from, double advance)
{
    double total = (double)b->size / b->block;
    while (advance > 0) {
        if (from >= total) {
            if (!b->looping) break;
            from = 0;
        }
        double step = fmin(advance, total - from);
        for (uint32_t i = 0; i < b->notify_count; ++i) {
            double off = (double)b->notify_offset[i] / b->block;
            if (b->notify_offset[i] != 0xFFFFFFFFu && off >= from && off < from + step)
                defer_event(b->notify_event[i]);
        }
        advance -= step;
        from += step;
    }
}

static int buffer_claim_stop(dsbuf_t *b)
{
    dsbuf_t *owner = b->owner ? b->owner : b;
    if (owner != b && atomic_load_explicit(&owner->cmd_gen, memory_order_acquire) != b->cmd_gen) return 0;
    uint64_t old = atomic_load_explicit(&owner->stop_notified_gen, memory_order_relaxed);
    if (old >= b->play_gen) return 0;
    return atomic_compare_exchange_strong_explicit(&owner->stop_notified_gen, &old, b->play_gen,
        memory_order_relaxed, memory_order_relaxed);
}

/* Cursors are published independently of the guest gate. All fields are atomic:
 * a guest reader can retry a snapshot while a callback completes a chunk. */
static void voice_publish(dsbuf_t *voice)
{
    dsbuf_t *b = voice->owner;
    uint64_t fraction;
    memcpy(&fraction, &voice->frac, sizeof fraction);
    atomic_fetch_add_explicit(&b->published_seq, 1, memory_order_seq_cst);
    atomic_store_explicit(&b->published_gen, voice->cmd_gen, memory_order_seq_cst);
    atomic_store_explicit(&b->published_frac, fraction, memory_order_seq_cst);
    atomic_store_explicit(&b->published_pos, voice->play_pos, memory_order_seq_cst);
    atomic_store_explicit(&b->published_playing, voice->playing, memory_order_seq_cst);
    atomic_fetch_add_explicit(&b->published_seq, 1, memory_order_seq_cst);
}

static void buffer_refresh(dsbuf_t *b)
{
    if (!void_audio_direct()) return;
    unsigned first, last;
    uint64_t gen, fraction;
    uint32_t pos;
    int playing;
    do {
        first = atomic_load_explicit(&b->published_seq, memory_order_seq_cst);
        if (first & 1u) continue;
        gen = atomic_load_explicit(&b->published_gen, memory_order_seq_cst);
        fraction = atomic_load_explicit(&b->published_frac, memory_order_seq_cst);
        pos = atomic_load_explicit(&b->published_pos, memory_order_seq_cst);
        playing = atomic_load_explicit(&b->published_playing, memory_order_seq_cst);
        last = atomic_load_explicit(&b->published_seq, memory_order_seq_cst);
        if (first == last) break;
    } while (1);
    if (gen == b->cmd_gen) {
        b->play_pos = pos;
        b->playing = playing;
        memcpy(&b->frac, &fraction, sizeof fraction);
    }
}
#endif

static void buffer_gains(dsbuf_t *b, float *left, float *right)
{
    int32_t volume = b->volume, pan_value = b->pan;
    if (!b->gain_valid || b->gain_volume != volume || b->gain_pan != pan_value) {
        float vol = volume <= -10000 ? 0.0f : powf(10.0f, (float)volume / 2000.0f);
        float pan = (float)pan_value / 10000.0f;
        b->gain_left = vol * (pan > 0 ? powf(10.0f, -pan * 5.0f) : 1.0f);
        b->gain_right = vol * (pan < 0 ? powf(10.0f, pan * 5.0f) : 1.0f);
        b->gain_volume = volume;
        b->gain_pan = pan_value;
        b->gain_valid = 1;
    }
    *left = b->gain_left;
    *right = b->gain_right;
}

static unsigned mix_chunk(float *mix, uint32_t frames)
{
    unsigned skipped = 0;
    dsbuf_t *sources = buffers;
    const float *lpos = listener_pos, *lfront = listener_front, *ltop = listener_top;
    float mix_rolloff = rolloff, mix_distance = distance_factor;
#ifdef __ANDROID__
    if (void_audio_direct()) {
        sources = voices;
        lpos = voice_listener.pos;
        lfront = voice_listener.front;
        ltop = voice_listener.top;
        mix_rolloff = voice_listener.rolloff;
        mix_distance = voice_listener.distance;
    }
#endif
    for (dsbuf_t *b = sources; b; b = b->next) {
        if (b->primary || !b->playing || !b->size || !b->block) continue;
        uint64_t required = b->notify_count;
        uint32_t mix_frames = frames;
#ifdef __ANDROID__
        if (void_audio_direct() && b->looping && b->notify_count) {
            /* Bound the prefix by the available notices, including partial wraps.
             * A single high-frequency frame may itself need more than the ring. */
            unsigned room = void_audio_notice_room();
            double traversals = ceil((double)mix_frames * b->frequency / MIX_RATE / (b->size / b->block)) + 1;
            while (mix_frames && traversals * b->notify_count > room) {
                --mix_frames;
                traversals = ceil((double)mix_frames * b->frequency / MIX_RATE / (b->size / b->block)) + 1;
            }
            required = mix_frames ? (uint64_t)traversals * b->notify_count : 0;
        }
#endif
        if (!mix_frames || (b->notify_count && void_audio_notice_room() < required)) {
            ++skipped;
            continue;
        }
#ifdef __ANDROID__
        if (b->latency_pending) {
            void_audio_latency_sample(b->play_ns);
            b->latency_pending = 0;
        }
#endif
        float gl, gr;
        buffer_gains(b, &gl, &gr);
        if (b->flags & DSBCAPS_CTRL3D && b->mode3d != 2) {       /* not DS3DMODE_DISABLE */
            float d[3];
            float dist = 0.0f;
            for (int k = 0; k < 3; ++k) {
                d[k] = b->mode3d == 1 ? b->pos[k] : (b->pos[k] - lpos[k]);   /* HEADRELATIVE */
                dist += d[k] * d[k];
            }
            dist = sqrtf(dist) * mix_distance;
            float atten = 1.0f;
            if (dist > b->min_distance && b->min_distance > 0.0f) {
                float dd = dist > b->max_distance ? b->max_distance : dist;
                atten = b->min_distance / (b->min_distance + mix_rolloff * (dd - b->min_distance));
            }
            /* Right vector = top x front; pan from the projection. */
            float right[3] = {
                ltop[1] * lfront[2] - ltop[2] * lfront[1],
                ltop[2] * lfront[0] - ltop[0] * lfront[2],
                ltop[0] * lfront[1] - ltop[1] * lfront[0] };
            float side = 0.0f;
            if (dist > 0.0001f) side = (d[0] * right[0] + d[1] * right[1] + d[2] * right[2]) / (dist / mix_distance);
            gl *= atten * (side > 0 ? 1.0f - 0.5f * side : 1.0f);
            gr *= atten * (side < 0 ? 1.0f + 0.5f * side : 1.0f);
        }
        uint32_t total = b->size / b->block;
        double step = (double)b->frequency / MIX_RATE;
        uint32_t start = b->play_pos;
        double frame = (double)(b->play_pos / b->block) + b->frac;
#ifdef __ANDROID__
        if (void_audio_direct() && b->notify_count &&
            atomic_load_explicit(&b->owner->cmd_gen, memory_order_acquire) == b->cmd_gen)
            notify_advanced(b, frame, (double)mix_frames * step);
#endif
        int wrapped = 0, stopped = 0;
        for (uint32_t i = 0; i < mix_frames; ++i) {
            uint32_t f = (uint32_t)frame;
            if (f >= total) {
                if (!b->looping) { stopped = 1; break; }
#ifdef __ANDROID__
                if (void_audio_direct()) frame = fmod(frame, (double)total);
                else
#endif
                frame -= total;
                f = (uint32_t)frame; wrapped = 1;
            }
#ifdef __ANDROID__
            if (void_audio_direct() && b->bits == 16 &&
                b->block == b->channels * 2 && (b->channels == 1 || b->channels == 2)) {
                /* An interior segment needs neither guest-address translation nor
                 * end/wrap checks per sample. Keep the reference double cursor:
                 * rounding it to float changes interpolation on long samples. */
                const int16_t *pcm = (const int16_t *)GPTR(b->data);
                uint32_t count = 1;
                if (step > 0 && frame < total - 1.0) {
                    double span = ceil((total - 1.0 - frame) / step);
                    count = span < mix_frames - i ? (uint32_t)span : mix_frames - i;
                    if (!count) count = 1;
                } else if (step == 0) count = mix_frames - i;
                if (gl == 0.0f && gr == 0.0f) {
                    for (uint32_t j = 0; j < count; ++j) frame += step;
                } else if (b->channels == 2) {
                    for (uint32_t j = 0; j < count; ++j) {
                        uint32_t at = (uint32_t)frame;
                        uint32_t next = at + 1 < total ? at + 1 : b->looping ? 0 : at;
                        float t = (float)(frame - at);
                        float l = pcm[2 * at] * (1.0f / 32768.0f);
                        float r = pcm[2 * at + 1] * (1.0f / 32768.0f);
                        l += (pcm[2 * next] * (1.0f / 32768.0f) - l) * t;
                        r += (pcm[2 * next + 1] * (1.0f / 32768.0f) - r) * t;
                        mix[2 * (i + j)] += l * gl;
                        mix[2 * (i + j) + 1] += r * gr;
                        frame += step;
                    }
                } else {
                    for (uint32_t j = 0; j < count; ++j) {
                        uint32_t at = (uint32_t)frame;
                        uint32_t next = at + 1 < total ? at + 1 : b->looping ? 0 : at;
                        float l = pcm[at] * (1.0f / 32768.0f);
                        l += (pcm[next] * (1.0f / 32768.0f) - l) * (float)(frame - at);
                        mix[2 * (i + j)] += l * gl;
                        mix[2 * (i + j) + 1] += l * gr;
                        frame += step;
                    }
                }
                i += count - 1;
                continue;
            }
#endif
            double fraction = frame - f;
            float l = sample_linear(b, f, fraction, 0), r = b->channels > 1 ? sample_linear(b, f, fraction, 1) : l;
            mix[2 * i] += l * gl;
            mix[2 * i + 1] += r * gr;
            frame += step;
        }
        /* The chunk can end exactly on the last frame (a sound whose length is
         * a whole number of 10 ms ticks): a one-shot buffer stops there; the
         * modulo below would otherwise restart it from 0 for ever. */
        if (frame >= total) {
            if (b->looping) { frame = fmod(frame, (double)total); wrapped = 1; }
            else stopped = 1;
        }
        uint32_t f = (uint32_t)frame;
        if (f > total) f = total;
        b->frac = frame - (double)(uint32_t)frame;
        b->play_pos = (f * b->block) % (b->size ? b->size : 1);
        if (stopped) {
            b->playing = 0;
            b->play_pos = 0;
            b->frac = 0;
#ifdef __ANDROID__
            if (!void_audio_direct() || buffer_claim_stop(b))
#endif
            for (uint32_t k = 0; k < b->notify_count; ++k) if (b->notify_offset[k] == 0xFFFFFFFFu) defer_event(b->notify_event[k]);
        }
#ifdef __ANDROID__
        if (!void_audio_direct())
#endif
        notify_passed(b, start, stopped ? b->size : b->play_pos, wrapped);
    }
    return skipped;
}

static float pcm_mixdown(const float *mix, int16_t *out, uint32_t frames, float gain, uint64_t *limited)
{
    float peak = 0.0f;
    for (uint32_t i = 0; i < 2 * frames; ++i) peak = fmaxf(peak, fabsf(mix[i]));
    const float ceiling = 32767.0f / 32768.0f;
    float target = peak > ceiling ? ceiling / peak : 1.0f;
    if (target < 1.0f) ++*limited;
    /* Keep the stereo balance and the release rate across different callback lengths. */
    gain = fminf(gain, target);
    float release = 0.125f * ((float)frames / MIX_CHUNK);
    float end = fminf(gain + (1.0f - gain) * release, target);
    float step = (end - gain) / frames;
    for (uint32_t i = 0; i < frames; ++i) {
        float scale = (gain + i * step) * 32768.0f;
        out[i * 2] = (int16_t)(mix[i * 2] * scale);
        out[i * 2 + 1] = (int16_t)(mix[i * 2 + 1] * scale);
    }
    return end;
}

/* The AAudio callback must not sleep on a guest-held mutex. Guest sections under
 * mix_lock are a few field updates, so spin briefly; if the holder was preempted,
 * this block plays without effects and the cursors stay where they are.
 * The writer thread (low-load mode) shares the guest's core, where a spin cannot let a
 * preempted holder run: it waits for the lock like a guest writer. */
static int mix_gate_enter(int blocking)
{
    if (blocking) {
        audio_gate_lock(&mix_lock);
        return 1;
    }
    for (unsigned spin = 0; spin < 4096; ++spin) {
        if (audio_gate_try(&mix_lock)) return 1;
#if defined(__aarch64__)
        __asm__ __volatile__("yield");
#endif
    }
    return 0;
}

static void mix_gate_leave(int blocking)
{
    if (blocking) audio_gate_unlock(&mix_lock);
    else audio_gate_release(&mix_lock);
}

#ifdef __ANDROID__
/* A generation applies a guest cursor command exactly once. Parameter-only updates
 * must never rewind a voice which advanced while the gate was held by the guest. */
static void voice_sync(dsbuf_t *guest, dsbuf_t *voice)
{
    if (guest->voice_active && guest->cmd_gen == voice->cmd_gen) {
        guest->play_pos = voice->play_pos;
        guest->frac = voice->frac;
        guest->playing = voice->playing;
    }
    /* A seek/Stop command must not resurrect the already sampled Play. A new
     * Play has its own generation and retains its pending latency marker. */
    if (guest->voice_active && guest->play_gen == voice->play_gen)
        guest->latency_pending = voice->latency_pending;
    int valid = voice->gain_valid;
    int32_t volume = voice->gain_volume, pan = voice->gain_pan;
    float left = voice->gain_left, right = voice->gain_right;
    /* COM reference counts and publication atomics have independent owners.
     * Copy only mixer parameters, whose guest writes are protected by the gate. */
    size_t offset = offsetof(dsbuf_t, primary);
    memcpy((char *)voice + offset, (const char *)guest + offset,
        offsetof(dsbuf_t, cmd_gen) - offset);
    voice->cmd_gen = guest->cmd_gen;
    voice->gain_valid = valid;
    voice->gain_volume = volume;
    voice->gain_pan = pan;
    voice->gain_left = left;
    voice->gain_right = right;
    voice->owner = guest;
    guest->voice_active = 1;
}

static void voices_sync(void)
{
    voices = NULL;
    for (dsbuf_t *b = retired; b; b = b->retired_next) b->voice_active = 0;
    for (dsbuf_t **p = &sync_buffers; *p;) {
        dsbuf_t *b = *p;
        voice_sync(b, b->voice);
        /* Retain a newly stopped voice for publication on this chunk. */
        b->voice->next = voices;
        voices = b->voice;
        if (!b->playing) {
            *p = b->sync_next;
            b->sync_next = NULL;
            b->sync_linked = 0;
        } else p = &b->sync_next;
    }
    memcpy(voice_listener.pos, listener_pos, sizeof listener_pos);
    memcpy(voice_listener.front, listener_front, sizeof listener_front);
    memcpy(voice_listener.top, listener_top, sizeof listener_top);
    voice_listener.rolloff = rolloff;
    voice_listener.distance = distance_factor;
}

/* Called only after the output has joined all of its callbacks. */
void void_dsound_quiesce(void)
{
    audio_gate_lock(&mix_lock);
    for (dsbuf_t *b = buffers; b; b = b->next) {
        if (b->voice_active) voice_sync(b, b->voice);
        b->voice_active = 0;
    }
    for (dsbuf_t *b = retired; b; b = b->retired_next) b->voice_active = 0;
    voices = NULL;
    audio_gate_unlock(&mix_lock);
}

uint64_t void_dsound_stale_take(void)
{
    return atomic_exchange_explicit(&stale_blocks, 0, memory_order_relaxed);
}

/* Only the control thread frees PCM. A retired buffer stays pinned until a
 * subsequent mixer synchronization has removed its voice from the active list. */
void void_dsound_collect(void)
{
    dsbuf_t *ready = NULL;
    audio_gate_lock(&mix_lock);
    for (dsbuf_t **p = &retired; *p;) {
        dsbuf_t *b = *p;
        if (b->voice_active) { p = &b->retired_next; continue; }
        *p = b->retired_next;
        b->retired_next = ready;
        ready = b;
    }
    audio_gate_unlock(&mix_lock);
    while (ready) {
        dsbuf_t *b = ready;
        ready = b->retired_next;
        if (b->data) void_gfree(b->data);
        free(b);
    }
}
#endif

/* Writes the final PCM16: into AAudio's buffer from the data callback, or into the
 * writer's block (blocking = 1). */
void void_dsound_render(int16_t *output, uint32_t frames, int blocking, uint64_t *limited, unsigned *skipped)
{
    static float gain = 1.0f;
    while (frames) {
        uint32_t count = frames < MIX_CHUNK ? frames : MIX_CHUNK;
        float mix[MIX_CHUNK * 2] = {0};
#ifdef __ANDROID__
        if (void_audio_direct()) {
            if (audio_gate_try(&mix_lock)) {
                voices_sync();
                audio_gate_release(&mix_lock);
            } else {
                atomic_fetch_add_explicit(&stale_blocks, 1, memory_order_relaxed);
            }
            *skipped += mix_chunk(mix, count);
            for (dsbuf_t *v = voices; v; v = v->next) voice_publish(v);
        } else
#endif
        if (mix_gate_enter(blocking)) {
            *skipped += mix_chunk(mix, count);
            mix_gate_leave(blocking);
        } else {
            ++*skipped;
        }
        void_wave_mix_buffered(mix, count);
        gain = pcm_mixdown(mix, output, count, gain, limited);
        output += count * 2;
        frames -= count;
#ifdef __ANDROID__
        void_audio_advance(count);
#endif
    }
}

/* ------------------------------------------------------------- buffers */
static void_com_class buffer_class, ds3d_class, notify_class, listener_class;

static void buffer_destroy(void_com_object *o)
{
    dsbuf_t *b = (dsbuf_t *)o;
    audio_gate_lock(&mix_lock);
    for (dsbuf_t **p = &buffers; *p; p = &(*p)->next) if (*p == b) { *p = b->next; break; }
#ifdef __ANDROID__
    if (void_audio_direct()) {
        for (dsbuf_t **p = &sync_buffers; *p; p = &(*p)->sync_next)
            if (*p == b) { *p = b->sync_next; break; }
        b->sync_linked = 0;
        b->sync_next = NULL;
        b->dead = 1;
        b->retired_next = retired;
        retired = b;
        audio_gate_unlock(&mix_lock);
        void_audio_wake();
        return;
    }
#endif
    audio_gate_unlock(&mix_lock);
    if (b->data) void_gfree(b->data);
    free(b);
}

static dsbuf_t *buffer_of(uint32_t guest)
{
    void_com_object *o = (void_com_object *)void_com_host(guest);
    if (o->cls == &buffer_class) return (dsbuf_t *)o;
    return ((facet_t *)o)->owner;
}

static uint32_t buffer_query(dsbuf_t *b, uint32_t riid, uint32_t out)
{
    if (void_guid_equal(riid, IID_IDirectSoundBuffer) || void_guid_equal(riid, IID_IDirectSoundBuffer8) ||
        void_guid_equal(riid, IID_IUnknown)) {
        void_com_addref(&b->com); MEM32(out) = b->com.guest; return 0;
    }
    if (void_guid_equal(riid, IID_IDirectSound3DBuffer) && (b->flags & DSBCAPS_CTRL3D) && !b->primary) {
        if (!b->f3d.com.guest) { b->f3d.owner = b; void_com_wrap(&b->f3d.com, &ds3d_class, 0); b->f3d.com.refs = 1000000; }
        void_com_addref(&b->com); MEM32(out) = b->f3d.com.guest; return 0;
    }
    if (void_guid_equal(riid, IID_IDirectSound3DListener) && b->primary) {
        if (!b->f3d.com.guest) { b->f3d.owner = b; void_com_wrap(&b->f3d.com, &listener_class, 0); b->f3d.com.refs = 1000000; }
        void_com_addref(&b->com); MEM32(out) = b->f3d.com.guest; return 0;
    }
    if (void_guid_equal(riid, IID_IDirectSoundNotify) && !b->primary) {
        if (!b->notify.com.guest) { b->notify.owner = b; void_com_wrap(&b->notify.com, &notify_class, 0); b->notify.com.refs = 1000000; }
        void_com_addref(&b->com); MEM32(out) = b->notify.com.guest; return 0;
    }
    char g[40];
    void_guid_format(riid, g);
    void_log("[dsound] QueryInterface(%s) unsupported", g);
    MEM32(out) = 0;
    return E_NOINTERFACE_;
}

#define BUFF buffer_of(THIS_)
/* mix_lock protects the play/frequency/playing snapshot in both callers. */
static uint32_t buffer_write_cursor(const dsbuf_t *b)
{
    if (!b->playing || !b->size) return b->play_pos;
    uint64_t lead = (uint64_t)b->frequency * MIX_CHUNK / MIX_RATE * b->block;
    return (uint32_t)(((uint64_t)b->play_pos + lead) % b->size);
}

COM_METHOD(dsb, QueryInterface, 3) { return buffer_query(BUFF, ARG(1), ARG(2)); }
COM_METHOD(dsb, AddRef, 1) { return void_com_addref(&BUFF->com); }
COM_METHOD(dsb, Release, 1) { return void_com_release(&BUFF->com); }
COM_METHOD(dsb, GetCaps, 2)
{
    dsbuf_t *b = BUFF;
    uint32_t c = ARG(1);
    MEM32(c + 4) = b->flags | 0x8u;   /* LOCSOFTWARE */
    MEM32(c + 8) = b->primary ? 65536u : b->size;
    MEM32(c + 12) = 0; MEM32(c + 16) = 0;
    return DS_OK;
}
COM_METHOD(dsb, GetCurrentPosition, 3)
{
    dsbuf_t *b = BUFF;
    audio_gate_lock(&mix_lock);
#ifdef __ANDROID__
    buffer_refresh(b);
#endif
    uint32_t play = b->play_pos, write = buffer_write_cursor(b);
    audio_gate_unlock(&mix_lock);
    if (ARG(1)) MEM32(ARG(1)) = play;
    if (ARG(2)) MEM32(ARG(2)) = write;
    return DS_OK;
}
COM_METHOD(dsb, GetFormat, 4)
{
    dsbuf_t *b = BUFF;
    if (ARG(3)) MEM32(ARG(3)) = 18;
    if (!ARG(1)) return DS_OK;
    MEM16(ARG(1)) = 1; MEM16(ARG(1) + 2) = (uint16_t)b->channels; MEM32(ARG(1) + 4) = b->rate;
    MEM32(ARG(1) + 8) = b->rate * b->block; MEM16(ARG(1) + 12) = (uint16_t)b->block; MEM16(ARG(1) + 14) = (uint16_t)b->bits;
    if (ARG(2) >= 18) MEM16(ARG(1) + 16) = 0;
    return DS_OK;
}
COM_METHOD(dsb, GetVolume, 2) { MEM32(ARG(1)) = (uint32_t)BUFF->volume; return DS_OK; }
COM_METHOD(dsb, GetPan, 2) { MEM32(ARG(1)) = (uint32_t)BUFF->pan; return DS_OK; }
COM_METHOD(dsb, GetFrequency, 2) { MEM32(ARG(1)) = BUFF->frequency; return DS_OK; }
COM_METHOD(dsb, GetStatus, 2)
{
    dsbuf_t *b = BUFF;
    audio_gate_lock(&mix_lock);
#ifdef __ANDROID__
    buffer_refresh(b);
#endif
    MEM32(ARG(1)) = (b->playing ? DSBSTATUS_PLAYING : 0) | (b->playing && b->looping ? DSBSTATUS_LOOPING : 0);
    audio_gate_unlock(&mix_lock);
    return DS_OK;
}
COM_METHOD(dsb, Initialize, 3) { return DS_OK; }

COM_METHOD(dsb, Lock, 8)
{
    dsbuf_t *b = BUFF;
    uint32_t offset = ARG(1), bytes = ARG(2), flags = ARG(7);
    if (b->primary || !b->size) return DSERR_INVALIDCALL;
    if (flags & 1u) {
        audio_gate_lock(&mix_lock);
#ifdef __ANDROID__
        buffer_refresh(b);
#endif
        offset = buffer_write_cursor(b);
        audio_gate_unlock(&mix_lock);
    }
    if (flags & 2u) bytes = b->size;
    if (offset >= b->size || bytes > b->size) return DSERR_INVALIDPARAM;
    uint32_t first = bytes <= b->size - offset ? bytes : b->size - offset;
    MEM32(ARG(3)) = b->data + offset;
    MEM32(ARG(4)) = first;
    if (ARG(5)) MEM32(ARG(5)) = first < bytes ? b->data : 0;
    if (ARG(6)) MEM32(ARG(6)) = bytes - first;
    return DS_OK;
}

COM_METHOD(dsb, Play, 4)
{
    dsbuf_t *b = BUFF;
    audio_gate_lock(&mix_lock);
#ifdef __ANDROID__
    buffer_refresh(b);
#endif
    b->playing = 1;
#ifdef __ANDROID__
    if (void_audio_direct() && !b->sync_linked) {
        b->sync_next = sync_buffers;
        sync_buffers = b;
        b->sync_linked = 1;
    }
    ++b->cmd_gen;
    ++b->play_gen;
    b->play_ns = void_perf_now_ns();
    b->latency_pending = 1;
#endif
    b->looping = (ARG(3) & DSBPLAY_LOOPING) != 0;
    audio_gate_unlock(&mix_lock);
    void_audio_start();
    return DS_OK;
}
COM_METHOD(dsb, SetCurrentPosition, 2)
{
    dsbuf_t *b = BUFF;
    audio_gate_lock(&mix_lock);
#ifdef __ANDROID__
    buffer_refresh(b);
#endif
    b->play_pos = b->size ? (ARG(1) % b->size) / (b->block ? b->block : 1) * (b->block ? b->block : 1) : 0;
    b->frac = 0;
#ifdef __ANDROID__
    ++b->cmd_gen;
#endif
    audio_gate_unlock(&mix_lock);
    return DS_OK;
}
COM_METHOD(dsb, SetFormat, 2) { return DS_OK; }
static void parameter_gate_lock(void)
{
#ifdef __ANDROID__
    if (void_audio_direct()) audio_gate_lock(&mix_lock);
#endif
}
static void parameter_gate_unlock(void)
{
#ifdef __ANDROID__
    if (void_audio_direct()) audio_gate_unlock(&mix_lock);
#endif
}
COM_METHOD(dsb, SetVolume, 2) { parameter_gate_lock(); BUFF->volume = (int32_t)ARG(1); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(dsb, SetPan, 2) { parameter_gate_lock(); BUFF->pan = (int32_t)ARG(1); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(dsb, SetFrequency, 2)
{
    dsbuf_t *b = BUFF;
    audio_gate_lock(&mix_lock);
    b->frequency = ARG(1) ? ARG(1) : b->rate;
    audio_gate_unlock(&mix_lock);
    return DS_OK;
}
COM_METHOD(dsb, Stop, 1)
{
    dsbuf_t *b = BUFF;
    audio_gate_lock(&mix_lock);
#ifdef __ANDROID__
    buffer_refresh(b);
#endif
    int was = b->playing;
    b->playing = 0;
#ifdef __ANDROID__
    ++b->cmd_gen;
    uint32_t events[64];
    unsigned count = 0;
    int direct = void_audio_direct();
    if (direct && was && buffer_claim_stop(b)) {
        for (uint32_t k = 0; k < b->notify_count; ++k)
            if (b->notify_offset[k] == 0xFFFFFFFFu) events[count++] = b->notify_event[k];
    }
#endif
    audio_gate_unlock(&mix_lock);
#ifdef __ANDROID__
    if (direct) {
        for (unsigned k = 0; k < count; ++k) signal_event(events[k]);
        return DS_OK;
    }
#endif
    if (was) for (uint32_t k = 0; k < b->notify_count; ++k) if (b->notify_offset[k] == 0xFFFFFFFFu) signal_event(b->notify_event[k]);
    return DS_OK;
}

COM_METHOD(dsb, Unlock, 5) { return DS_OK; }
COM_METHOD(dsb, Restore, 1) { return DS_OK; }
COM_METHOD(dsb, SetFX, 4) { return DSERR_CONTROLUNAVAIL; }
COM_METHOD(dsb, AcquireResources, 4) { return DS_OK; }
COM_METHOD(dsb, GetObjectInPath, 5) { return DSERR_UNSUPPORTED; }

static const void_fn buffer_methods[] = {
    dsb_QueryInterface, dsb_AddRef, dsb_Release, dsb_GetCaps, dsb_GetCurrentPosition, dsb_GetFormat, dsb_GetVolume,
    dsb_GetPan, dsb_GetFrequency, dsb_GetStatus, dsb_Initialize, dsb_Lock, dsb_Play, dsb_SetCurrentPosition,
    dsb_SetFormat, dsb_SetVolume, dsb_SetPan, dsb_SetFrequency, dsb_Stop, dsb_Unlock, dsb_Restore, dsb_SetFX,
    dsb_AcquireResources, dsb_GetObjectInPath,
};
static void_com_class buffer_class = { "IDirectSoundBuffer8", 24, buffer_methods, 0 };

/* -------------------------------------------------------- 3D buffer facet */
static float fval(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
#define B3 (((facet_t *)void_com_host(THIS_))->owner)
COM_METHOD(d3b, QueryInterface, 3) { return buffer_query(B3, ARG(1), ARG(2)); }
COM_METHOD(d3b, AddRef, 1) { return void_com_addref(&B3->com); }
COM_METHOD(d3b, Release, 1) { return void_com_release(&B3->com); }
COM_METHOD(d3b, GetAllParameters, 2) { memset(GPTR(ARG(1) + 4), 0, 60); return DS_OK; }
COM_METHOD(d3b, GetConeAngles, 3) { if (ARG(1)) MEM32(ARG(1)) = 360; if (ARG(2)) MEM32(ARG(2)) = 360; return DS_OK; }
COM_METHOD(d3b, GetConeOrientation, 2) { memset(GPTR(ARG(1)), 0, 12); return DS_OK; }
COM_METHOD(d3b, GetConeOutsideVolume, 2) { MEM32(ARG(1)) = 0; return DS_OK; }
COM_METHOD(d3b, GetMaxDistance, 2) { memcpy(GPTR(ARG(1)), &B3->max_distance, 4); return DS_OK; }
COM_METHOD(d3b, GetMinDistance, 2) { memcpy(GPTR(ARG(1)), &B3->min_distance, 4); return DS_OK; }
COM_METHOD(d3b, GetMode, 2) { MEM32(ARG(1)) = B3->mode3d; return DS_OK; }
COM_METHOD(d3b, GetPosition, 2) { memcpy(GPTR(ARG(1)), B3->pos, 12); return DS_OK; }
COM_METHOD(d3b, GetVelocity, 2) { memset(GPTR(ARG(1)), 0, 12); return DS_OK; }
COM_METHOD(d3b, SetAllParameters, 3)
{
    dsbuf_t *b = B3;
    uint32_t p = ARG(1);
    parameter_gate_lock();
    memcpy(b->pos, GPTR(p + 4), 12);
    memcpy(&b->min_distance, GPTR(p + 52), 4);
    memcpy(&b->max_distance, GPTR(p + 56), 4);
    b->mode3d = MEM32(p + 60);
    parameter_gate_unlock();
    return DS_OK;
}
COM_METHOD(d3b, SetConeAngles, 4) { return DS_OK; }
COM_METHOD(d3b, SetConeOrientation, 5) { return DS_OK; }
COM_METHOD(d3b, SetConeOutsideVolume, 3) { return DS_OK; }
COM_METHOD(d3b, SetMaxDistance, 3) { parameter_gate_lock(); B3->max_distance = fval(ARG(1)); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(d3b, SetMinDistance, 3) { parameter_gate_lock(); B3->min_distance = fval(ARG(1)); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(d3b, SetMode, 3) { parameter_gate_lock(); B3->mode3d = ARG(1); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(d3b, SetPosition, 5) { parameter_gate_lock(); dsbuf_t *b = B3; b->pos[0] = fval(ARG(1)); b->pos[1] = fval(ARG(2)); b->pos[2] = fval(ARG(3)); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(d3b, SetVelocity, 5) { return DS_OK; }
static const void_fn ds3d_methods[] = {
    d3b_QueryInterface, d3b_AddRef, d3b_Release, d3b_GetAllParameters, d3b_GetConeAngles, d3b_GetConeOrientation,
    d3b_GetConeOutsideVolume, d3b_GetMaxDistance, d3b_GetMinDistance, d3b_GetMode, d3b_GetPosition, d3b_GetVelocity,
    d3b_SetAllParameters, d3b_SetConeAngles, d3b_SetConeOrientation, d3b_SetConeOutsideVolume, d3b_SetMaxDistance,
    d3b_SetMinDistance, d3b_SetMode, d3b_SetPosition, d3b_SetVelocity,
};
static void_com_class ds3d_class = { "IDirectSound3DBuffer8", 21, ds3d_methods, 0 };

/* ------------------------------------------------------------- listener */
COM_METHOD(lst, QueryInterface, 3) { return buffer_query(B3, ARG(1), ARG(2)); }
COM_METHOD(lst, AddRef, 1) { return void_com_addref(&B3->com); }
COM_METHOD(lst, Release, 1) { return void_com_release(&B3->com); }
COM_METHOD(lst, GetAllParameters, 2)
{
    uint32_t p = ARG(1);
    if (!void_vm_writable(p, 64) || MEM32(p) != 64) return DSERR_INVALIDPARAM;
    audio_gate_lock(&mix_lock);
    memset(GPTR(p + 4), 0, 60);
    memcpy(GPTR(p + 4), listener_pos, 12);
    memcpy(GPTR(p + 28), listener_front, 12);
    memcpy(GPTR(p + 40), listener_top, 12);
    memcpy(GPTR(p + 52), &distance_factor, 4);
    memcpy(GPTR(p + 56), &rolloff, 4);
    MEMF(p + 60) = 1;
    audio_gate_unlock(&mix_lock);
    return DS_OK;
}
COM_METHOD(lst, GetDistanceFactor, 2) { memcpy(GPTR(ARG(1)), &distance_factor, 4); return DS_OK; }
COM_METHOD(lst, GetDopplerFactor, 2) { float one = 1.0f; memcpy(GPTR(ARG(1)), &one, 4); return DS_OK; }
COM_METHOD(lst, GetOrientation, 3) { memcpy(GPTR(ARG(1)), listener_front, 12); memcpy(GPTR(ARG(2)), listener_top, 12); return DS_OK; }
COM_METHOD(lst, GetPosition, 2) { memcpy(GPTR(ARG(1)), listener_pos, 12); return DS_OK; }
COM_METHOD(lst, GetRolloffFactor, 2) { memcpy(GPTR(ARG(1)), &rolloff, 4); return DS_OK; }
COM_METHOD(lst, GetVelocity, 2) { memset(GPTR(ARG(1)), 0, 12); return DS_OK; }
COM_METHOD(lst, SetAllParameters, 3)
{
    uint32_t p = ARG(1);
    if (!void_vm_readable(p, 64) || MEM32(p) != 64) return DSERR_INVALIDPARAM;
    audio_gate_lock(&mix_lock);
    memcpy(listener_pos, GPTR(p + 4), 12);
    memcpy(listener_front, GPTR(p + 28), 12);
    memcpy(listener_top, GPTR(p + 40), 12);
    memcpy(&distance_factor, GPTR(p + 52), 4);
    memcpy(&rolloff, GPTR(p + 56), 4);
    audio_gate_unlock(&mix_lock);
    return DS_OK;
}
COM_METHOD(lst, SetDistanceFactor, 3) { parameter_gate_lock(); distance_factor = fval(ARG(1)); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(lst, SetDopplerFactor, 3) { return DS_OK; }
COM_METHOD(lst, SetOrientation, 8)
{
    parameter_gate_lock();
    listener_front[0] = fval(ARG(1)); listener_front[1] = fval(ARG(2)); listener_front[2] = fval(ARG(3));
    listener_top[0] = fval(ARG(4)); listener_top[1] = fval(ARG(5)); listener_top[2] = fval(ARG(6));
    parameter_gate_unlock();
    return DS_OK;
}
COM_METHOD(lst, SetPosition, 5) { parameter_gate_lock(); listener_pos[0] = fval(ARG(1)); listener_pos[1] = fval(ARG(2)); listener_pos[2] = fval(ARG(3)); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(lst, SetRolloffFactor, 3) { parameter_gate_lock(); rolloff = fval(ARG(1)); parameter_gate_unlock(); return DS_OK; }
COM_METHOD(lst, SetVelocity, 5) { return DS_OK; }
COM_METHOD(lst, CommitDeferredSettings, 1) { return DS_OK; }
static const void_fn listener_methods[] = {
    lst_QueryInterface, lst_AddRef, lst_Release, lst_GetAllParameters, lst_GetDistanceFactor, lst_GetDopplerFactor,
    lst_GetOrientation, lst_GetPosition, lst_GetRolloffFactor, lst_GetVelocity, lst_SetAllParameters,
    lst_SetDistanceFactor, lst_SetDopplerFactor, lst_SetOrientation, lst_SetPosition, lst_SetRolloffFactor,
    lst_SetVelocity, lst_CommitDeferredSettings,
};
static void_com_class listener_class = { "IDirectSound3DListener8", 18, listener_methods, 0 };

/* ---------------------------------------------------------------- notify */
COM_METHOD(ntf, QueryInterface, 3) { return buffer_query(B3, ARG(1), ARG(2)); }
COM_METHOD(ntf, AddRef, 1) { return void_com_addref(&B3->com); }
COM_METHOD(ntf, Release, 1) { return void_com_release(&B3->com); }
COM_METHOD(ntf, SetNotificationPositions, 3)
{
    dsbuf_t *b = B3;
    uint32_t count = ARG(1), list = ARG(2);
    if (count > 64) return DSERR_INVALIDPARAM;
    audio_gate_lock(&mix_lock);
    b->notify_count = count;
    for (uint32_t i = 0; i < count; ++i) { b->notify_offset[i] = MEM32(list + 8 * i); b->notify_event[i] = MEM32(list + 8 * i + 4); }
    audio_gate_unlock(&mix_lock);
    return DS_OK;
}
static const void_fn notify_methods[] = { ntf_QueryInterface, ntf_AddRef, ntf_Release, ntf_SetNotificationPositions };
static void_com_class notify_class = { "IDirectSoundNotify8", 4, notify_methods, 0 };

/* ------------------------------------------------------------- IDirectSound8 */
typedef struct { void_com_object com; } dsound_t;
#define DSND ((dsound_t *)void_com_host(THIS_))

COM_METHOD(ds, QueryInterface, 3)
{
    if (void_guid_equal(ARG(1), IID_IDirectSound8) || void_guid_equal(ARG(1), IID_IDirectSound) || void_guid_equal(ARG(1), IID_IUnknown)) {
        void_com_addref(&DSND->com); MEM32(ARG(2)) = THIS_; return 0;
    }
    MEM32(ARG(2)) = 0;
    return E_NOINTERFACE_;
}
COM_METHOD(ds, AddRef, 1) { return void_com_addref(&DSND->com); }
COM_METHOD(ds, Release, 1) { return void_com_release(&DSND->com); }

COM_METHOD(ds, CreateSoundBuffer, 4)
{
    uint32_t desc = ARG(1), out = ARG(2);
    uint32_t flags = MEM32(desc + 4), bytes = MEM32(desc + 8), wfx = MEM32(desc + 16);
    dsbuf_t *b = (dsbuf_t *)calloc(2, sizeof *b);
    b->flags = flags;
    b->primary = (flags & DSBCAPS_PRIMARYBUFFER) != 0;
    b->min_distance = 1.0f;
    b->max_distance = 1e9f;
    if (wfx) {
        b->channels = MEM16(wfx + 2); b->rate = MEM32(wfx + 4); b->block = MEM16(wfx + 12); b->bits = MEM16(wfx + 14);
    } else {
        b->channels = 2; b->rate = 44100; b->bits = 16; b->block = 4;
    }
    b->frequency = b->rate;
    if (!b->primary) {
        if (!bytes || !b->block) { free(b); return DSERR_INVALIDPARAM; }
        b->size = bytes - bytes % b->block;
        b->data = void_galloc(b->size);
    }
    MEM32(out) = void_com_wrap(&b->com, &buffer_class, 0);
    b->com.destroy = buffer_destroy;
#ifdef __ANDROID__
    b->voice = b + 1;
    b->voice_active = b->dead = 0;
    b->owner = NULL;
    b->retired_next = NULL;
#endif
    audio_gate_lock(&mix_lock);
    b->next = buffers;
    buffers = b;
    audio_gate_unlock(&mix_lock);
    if (void_verbose)
        void_log("[dsound] buffer %08X flags %08X %u bytes %u Hz %u ch %u bit", MEM32(out), flags, b->size, b->rate, b->channels, b->bits);
    return DS_OK;
}

COM_METHOD(ds, GetCaps, 2)
{
    uint32_t c = ARG(1), size = MEM32(c);
    memset(GPTR(c + 4), 0, size > 4 ? size - 4 : 0);
    MEM32(c + 4) = 0x0F5Fu;     /* continuous rate, mono/stereo, 8/16 bit, emulated=no */
    MEM32(c + 8) = 100; MEM32(c + 12) = 200000;
    MEM32(c + 20) = 64; MEM32(c + 24) = 64; MEM32(c + 28) = 64;     /* max hw mixing buffers */
    return DS_OK;
}

COM_METHOD(ds, DuplicateSoundBuffer, 3)
{
    dsbuf_t *src = buffer_of(ARG(1));
    dsbuf_t *b = (dsbuf_t *)calloc(2, sizeof *b);
    audio_gate_lock(&mix_lock);
#ifdef __ANDROID__
    buffer_refresh(src);
    size_t offset = offsetof(dsbuf_t, primary);
    memcpy((char *)b + offset, (const char *)src + offset,
        offsetof(dsbuf_t, cmd_gen) - offset);
#else
    *b = *src;
#endif
    audio_gate_unlock(&mix_lock);
    memset(&b->com, 0, sizeof b->com);
    memset(&b->f3d, 0, sizeof b->f3d);
    memset(&b->notify, 0, sizeof b->notify);
    b->playing = 0; b->play_pos = 0; b->frac = 0; b->notify_count = 0;
    /* A duplicate shares the PCM in D3D; copy it so lifetimes stay simple. */
    b->data = void_galloc(src->size);
    memcpy(GPTR(b->data), GPTR(src->data), src->size);
    MEM32(ARG(2)) = void_com_wrap(&b->com, &buffer_class, 0);
    b->com.destroy = buffer_destroy;
#ifdef __ANDROID__
    b->voice = b + 1;
    b->voice_active = b->dead = 0;
    b->owner = NULL;
    b->retired_next = NULL;
#endif
    audio_gate_lock(&mix_lock);
    b->next = buffers;
    buffers = b;
    audio_gate_unlock(&mix_lock);
    return DS_OK;
}

COM_METHOD(ds, SetCooperativeLevel, 3) { return DS_OK; }
COM_METHOD(ds, Compact, 1) { return DS_OK; }
COM_METHOD(ds, GetSpeakerConfig, 2) { MEM32(ARG(1)) = 4; return DS_OK; }   /* DSSPEAKER_STEREO */
COM_METHOD(ds, SetSpeakerConfig, 2) { return DS_OK; }
COM_METHOD(ds, Initialize, 2) { return DS_OK; }
COM_METHOD(ds, VerifyCertification, 2) { MEM32(ARG(1)) = 0; return DS_OK; }

static const void_fn dsound_methods[] = {
    ds_QueryInterface, ds_AddRef, ds_Release, ds_CreateSoundBuffer, ds_GetCaps, ds_DuplicateSoundBuffer,
    ds_SetCooperativeLevel, ds_Compact, ds_GetSpeakerConfig, ds_SetSpeakerConfig, ds_Initialize, ds_VerifyCertification,
};
static void_com_class dsound_class = { "IDirectSound8", 12, dsound_methods, 0 };

/* dsound.dll ordinal 11: DirectSoundCreate8(guid, ppDS8, outer). */
static uint32_t ds_create(uint32_t outer, uint32_t out)
{
    if (!out || !void_vm_writable(out, 4)) return DSERR_INVALIDPARAM;
    MEM32(out) = 0;
    if (outer) return 0x80040110u; /* CLASS_E_NOAGGREGATION */
    dsound_t *d = (dsound_t *)calloc(1, sizeof *d);
    if (!d) return 0x8007000Eu;
    MEM32(out) = void_com_wrap(&d->com, &dsound_class, 0);
    void_log("[dsound] DirectSoundCreate = %08X", MEM32(out));
    return DS_OK;
}

WINAPI_ORDINAL("dsound.dll", DirectSoundCreate8, 11, 3) { return ds_create(ARG(2), ARG(1)); }
WINAPI_ORDINAL("dsound.dll", DirectSoundCreate, 1, 3) { return ds_create(ARG(2), ARG(1)); }

static uint32_t ds_enum_string(const char *text, int wide)
{
    if (!wide) return void_gstrdup(text);
    uint32_t units = void_utf8_to_gw(text, 0, 0), out = void_galloc(units * 2u);
    if (out) void_utf8_to_gw(text, out, units);
    return out;
}
static uint32_t ds_playback_enumerate(uint32_t callback, uint32_t context, int wide)
{
    if (!callback) return DSERR_INVALIDPARAM;
    uint32_t description = ds_enum_string("Android DirectSound", wide), module = ds_enum_string("dsound.dll", wide);
    if (!description || !module) { void_gfree(description); void_gfree(module); return 0x8007000Eu; }
    uint32_t args[4] = {0, description, module, context};
    void_call_guest(callback, 4, args, 1);
    void_gfree(description);
    void_gfree(module);
    void_set_last_error(0);
    return DS_OK;
}
WINAPI_ORDINAL("dsound.dll", DirectSoundEnumerateA, 2, 2) { return ds_playback_enumerate(ARG(0), ARG(1), 0); }
WINAPI_ORDINAL("dsound.dll", DirectSoundEnumerateW, 3, 2) { return ds_playback_enumerate(ARG(0), ARG(1), 1); }

WINAPI_ORDINAL("dsound.dll", GetDeviceID, 9, 2)
{
    uint32_t source = ARG(0), destination = ARG(1);
    if (!source || !destination || !void_vm_readable(source, 16) || !void_vm_writable(destination, 16))
        return DSERR_INVALIDPARAM;
    /* No concrete endpoint GUID is registered: playback exposes its actual
     * software mixer through the NULL/default device, and capture is absent.
     * A random GUID is not a validated device identifier. Default/voice
     * aliases and unknown IDs therefore cannot resolve to hardware GUIDs. */
    return 0x88780078u; /* DSERR_NODRIVER; destination remains untouched. */
}

static uint32_t ds_capture_enumerate(uint32_t callback)
{
    if (!callback) return DSERR_INVALIDPARAM;
    /* No Android capture bridge or RECORD_AUDIO permission is present. The
     * capture-device inventory is therefore empty: no primary/default entry
     * and no callback. Playback's software device is not a microphone. */
    static int logged;
    if (!__atomic_exchange_n(&logged, 1, __ATOMIC_RELAXED))
        void_log("[dsound] Capture enumeration: 0 available devices (no Android capture backend)");
    void_set_last_error(0);
    return DS_OK;
}
WINAPI_ORDINAL("dsound.dll", DirectSoundCaptureEnumerateA, 7, 2) { return ds_capture_enumerate(ARG(0)); }
WINAPI_ORDINAL("dsound.dll", DirectSoundCaptureEnumerateW, 8, 2) { return ds_capture_enumerate(ARG(0)); }
