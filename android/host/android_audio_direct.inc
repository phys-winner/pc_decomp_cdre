/* Android-only output extensions. Kept separate so the legacy host fixture can
 * compile the unchanged writer and recovery contract without platform headers. */
enum { AUDIO_PATH_DIRECT, AUDIO_PATH_LEGACY, AUDIO_PATH_OPENSL };
static _Atomic int audio_path;
static int audio_use_sl, audio_open_failures;
static unsigned audio_route_extra;
static _Atomic unsigned audio_jitter = 4800;
static _Atomic uint64_t stream_frames;
static int audio_callback_floor = 240;

/* Strict decimal property; saturate while parsing so huge values cannot overflow. */
static int audio_parse_callback_frames(const char *property)
{
    if (!property || !*property) return 240;
    int negative = *property == '-';
    if (*property == '-' || *property == '+') ++property;
    if (!*property) return 240;
    unsigned frames = 0;
    for (; *property; ++property) {
        if (*property < '0' || *property > '9') return 240;
        if (frames <= 960) frames = frames * 10 + (unsigned)(*property - '0');
    }
    return negative ? 0 : frames > 960 ? 960 : (int)frames;
}

static int32_t audio_callback_frames(int32_t burst, int floor)
{
    if (burst <= 0) return 0;
    return floor > burst ? ((floor + burst - 1) / burst) * burst : burst;
}

static int32_t audio_direct_buffer_frames(int32_t burst, int32_t callback, int32_t capacity, unsigned extra)
{
    int64_t frames = 2ll * callback > LOW_LATENCY_MIN ? 2ll * callback : LOW_LATENCY_MIN;
    if (frames < 2ll * burst) frames = 2ll * burst;
    int64_t limit = 4ll * callback > LOW_LATENCY_MAX ? 4ll * callback : LOW_LATENCY_MAX;
    frames += (int64_t)extra * burst;
    if (frames > limit) frames = limit;
    if (capacity > 0 && frames > capacity) frames = capacity;
    return (int32_t)frames;
}

/* Music alone gets 100 ms or two callbacks plus a burst; reserve one callback
 * in the wave ring. Effects and the endpoint buffer keep their own low latency. */
static unsigned audio_wave_margin_frames(int32_t rate, int32_t callback, int32_t burst, unsigned storage)
{
    if (rate <= 0 || callback < 0 || burst < 0 || (unsigned)callback >= storage) return 0;
    uint64_t minimum = (4800ull * (unsigned)rate + 47999) / 48000;
    uint64_t headroom = 2ull * (unsigned)callback + (unsigned)burst;
    uint64_t margin = minimum > headroom ? minimum : headroom;
    unsigned limit = storage - (unsigned)callback;
    return margin > limit ? limit : (unsigned)margin;
}

/* Project the timestamp to the same instant as the written-frame snapshot. */
static double audio_stream_ms(int64_t written, int64_t ts_frame, int64_t ts_time_ns,
                              int64_t now_ns, int32_t rate)
{
    double presented = (double)ts_frame + ((double)now_ns - (double)ts_time_ns) * rate / 1e9;
    double ms = ((double)written - presented) * 1000.0 / rate;
    return ms > 0 ? ms : 0;
}

static int audio_parse_path(const char *property)
{
    if (property && !strcmp(property, "legacy")) return AUDIO_PATH_LEGACY;
    if (property && !strcmp(property, "opensl")) return AUDIO_PATH_OPENSL;
    return AUDIO_PATH_DIRECT;
}

int void_audio_direct(void) { return audio_path != AUDIO_PATH_LEGACY; }
unsigned void_audio_jitter_frames(void) { return atomic_load_explicit(&audio_jitter, memory_order_relaxed); }
static const char *audio_path_name(void)
{
    return audio_use_sl ? "opensl" : audio_path == AUDIO_PATH_LEGACY ? "legacy" : "direct";
}

static void audio_select_path(void)
{
    char property[PROP_VALUE_MAX] = {0};
    __system_property_get("debug.crashday.audio_path", property);
    audio_path = audio_parse_path(property);
    void_log("[audio] path: %s (debug.crashday.audio_path=%s)",
        audio_path == AUDIO_PATH_OPENSL ? "opensl" : audio_path == AUDIO_PATH_LEGACY ? "legacy" : "direct", property);
    property[0] = 0;
    __system_property_get("debug.crashday.audio_callback_frames", property);
    audio_callback_floor = audio_parse_callback_frames(property);
    int api = android_get_device_api_level();
    audio_use_sl = audio_path == AUDIO_PATH_OPENSL || (void_audio_direct() && api < 27);
    if (void_audio_direct() && api < 27) void_log("[audio] API %d uses OpenSL ES", api);
}

enum { LATENCY_SAMPLES = 256, SL_FRAMES = 480, SL_BUFFERS = 6 };
typedef struct { uint64_t play_ns, mix_ns, out_frame, est_ns; } audio_latency;
static unsigned sl_queued_frames;
static audio_latency latency_samples[LATENCY_SAMPLES];
static _Atomic unsigned latency_head, latency_tail;

void void_audio_advance(uint32_t frames)
{
    atomic_fetch_add_explicit(&stream_frames, frames, memory_order_relaxed);
}

void void_audio_latency_sample(uint64_t play_ns)
{
    unsigned head = atomic_load_explicit(&latency_head, memory_order_relaxed);
    unsigned tail = atomic_load_explicit(&latency_tail, memory_order_acquire);
    if (head - tail == LATENCY_SAMPLES) return;
    uint64_t mix_ns = void_perf_now_ns();
    latency_samples[head % LATENCY_SAMPLES] = (audio_latency){play_ns, mix_ns,
        atomic_load_explicit(&stream_frames, memory_order_relaxed),
        mix_ns + (uint64_t)sl_queued_frames * 1000000000ull / AUDIO_RATE};
    atomic_store_explicit(&latency_head, head + 1, memory_order_release);
}

static int64_t audio_present_ns(int64_t time_ns, int64_t frame, uint64_t out_frame)
{
    /* Subtract signed frame indices before scaling: a timestamp can be later than
     * the sampled chunk, especially with the legacy writer's larger queue. */
    return time_ns + ((int64_t)out_frame - frame) * 1000000000ll / AUDIO_RATE;
}

static void audio_stream_reset(void)
{
    atomic_store_explicit(&stream_frames, 0, memory_order_relaxed);
    atomic_store_explicit(&latency_tail, atomic_load_explicit(&latency_head, memory_order_relaxed), memory_order_release);
}

/* Tuner extras belong to a route, not to the last output's burst size. */
static struct { int used, device; unsigned extra; } audio_routes[32];
static int audio_previous_device = -1, audio_previous_burst;
static unsigned audio_route_prepare(AAudioStream *stream, unsigned extra)
{
    int device = AAudioStream_getDeviceId(stream), burst = AAudioStream_getFramesPerBurst(stream);
    for (unsigned i = 0; i < 32; ++i)
        if (audio_routes[i].used && audio_routes[i].device == audio_previous_device) audio_routes[i].extra = audio_route_extra;
    unsigned saved = 0;
    int found = 0;
    for (unsigned i = 0; i < 32; ++i)
        if (audio_routes[i].used && audio_routes[i].device == device) { saved = audio_routes[i].extra; found = 1; break; }
    if (!found) {
        for (unsigned i = 0; i < 32; ++i)
            if (!audio_routes[i].used) { audio_routes[i].used = 1; audio_routes[i].device = device; break; }
    }
    if (audio_previous_device >= 0 && audio_previous_device != device)
        void_log("[audio] route changed: device %d -> %d burst %d -> %d", audio_previous_device, device, audio_previous_burst, burst);
    audio_previous_device = device;
    audio_previous_burst = burst;
    audio_route_extra = void_audio_direct() ? saved : extra;
    int callback = AAudioStream_getFramesPerDataCallback(stream);
    if (callback <= 0) callback = burst;
    unsigned margin = audio_wave_margin_frames(AAudioStream_getSampleRate(stream), callback, burst, void_wave_ring_capacity());
    atomic_store_explicit(&audio_jitter, margin, memory_order_relaxed);
    return audio_route_extra;
}

static void audio_stream_log(AAudioStream *stream)
{
    void_log("[audio] stream: path=%s mode=%d sharing=%d burst=%d callback=%d buffer=%d capacity=%d device=%d api=%d",
        audio_path_name(), AAudioStream_getPerformanceMode(stream), AAudioStream_getSharingMode(stream),
        AAudioStream_getFramesPerBurst(stream), AAudioStream_getFramesPerDataCallback(stream), AAudioStream_getBufferSizeInFrames(stream),
        AAudioStream_getBufferCapacityInFrames(stream), AAudioStream_getDeviceId(stream), android_get_device_api_level());
}

static SLObjectItf sl_engine_object, sl_output_object, sl_player_object;
static SLEngineItf sl_engine;
static SLPlayItf sl_play;
static SLAndroidSimpleBufferQueueItf sl_queue;
static int16_t sl_pcm[SL_BUFFERS][SL_FRAMES * 2];
/* The queue callback alone owns the FIFO after requestStart; the control thread
 * never renders PCM or mutates its entries while the player runs. */
static unsigned sl_fifo[8], sl_read, sl_write;
static _Atomic unsigned sl_depth, sl_xruns, sl_callbacks;
static _Atomic int sl_stopping = 1;
static uint64_t sl_started;
static uint64_t sl_lifecycle, sl_next_open, sl_last_progress, sl_progress;
static void audio_mix(int16_t *pcm, int32_t frames, int blocking);
static int audio_take_fault(const char *directory);

static int audio_sl_enqueue(unsigned slot, unsigned completed)
{
    sl_queued_frames = (sl_write - sl_read - completed) * SL_FRAMES;
    audio_mix(sl_pcm[slot], SL_FRAMES, 0);
    SLresult result = (*sl_queue)->Enqueue(sl_queue, sl_pcm[slot], sizeof sl_pcm[slot]);
    if (result != SL_RESULT_SUCCESS) {
        atomic_store_explicit(&audio_error, AAUDIO_ERROR_INTERNAL, memory_order_relaxed);
        audio_wake_control();
        return 0;
    }
    sl_fifo[sl_write++ % 8] = slot;
    return 1;
}

static void audio_sl_render(SLAndroidSimpleBufferQueueItf queue, void *context)
{
    (void)queue; (void)context;
    atomic_fetch_add_explicit(&sl_callbacks, 1, memory_order_seq_cst);
    if (!atomic_load_explicit(&sl_stopping, memory_order_seq_cst)) {
        uint64_t now = void_perf_now_ns();
        unsigned depth = atomic_load_explicit(&sl_depth, memory_order_relaxed);
        /* A delayed callback alone is not an underrun. Count only an observed
         * empty device queue, after startup grace; never infer it from jitter. */
        SLAndroidSimpleBufferQueueState state;
        int late = (*queue)->GetState(queue, &state) == SL_RESULT_SUCCESS && state.count == 0 &&
            now > sl_started + TUNE_GRACE_MS * 1000000ull;
        if (late) atomic_fetch_add_explicit(&sl_xruns, 1, memory_order_relaxed);
        unsigned slot = sl_fifo[sl_read % 8];
        if (audio_sl_enqueue(slot, 1)) ++sl_read;
        else late = 0;
        if (late && depth < SL_BUFFERS && audio_sl_enqueue(depth, 0))
            atomic_store_explicit(&sl_depth, depth + 1, memory_order_relaxed);
    }
    atomic_fetch_sub_explicit(&sl_callbacks, 1, memory_order_release);
}

static void audio_sl_close(void)
{
    int had_player = sl_player_object != NULL;
    atomic_store_explicit(&sl_stopping, 1, memory_order_seq_cst);
    if (sl_play) (*sl_play)->SetPlayState(sl_play, SL_PLAYSTATE_STOPPED);
    /* Stop first, then wait on the control thread for an already executing callback.
     * A late callback only observes stopping and returns without touching the player. */
    while (atomic_load_explicit(&sl_callbacks, memory_order_seq_cst)) sched_yield();
    if (sl_queue) (*sl_queue)->Clear(sl_queue);
    if (sl_player_object) (*sl_player_object)->Destroy(sl_player_object);
    if (sl_output_object) (*sl_output_object)->Destroy(sl_output_object);
    if (sl_engine_object) (*sl_engine_object)->Destroy(sl_engine_object);
    sl_player_object = sl_output_object = sl_engine_object = NULL;
    sl_engine = NULL; sl_play = NULL; sl_queue = NULL;
    if (had_player) void_dsound_quiesce();
}

static int audio_sl_open(void)
{
    SLresult result;
#define SL_TRY(call) do { result = (call); if (result != SL_RESULT_SUCCESS) goto failed; } while (0)
    SL_TRY(slCreateEngine(&sl_engine_object, 0, NULL, 0, NULL, NULL));
    SL_TRY((*sl_engine_object)->Realize(sl_engine_object, SL_BOOLEAN_FALSE));
    SL_TRY((*sl_engine_object)->GetInterface(sl_engine_object, SL_IID_ENGINE, &sl_engine));
    SL_TRY((*sl_engine)->CreateOutputMix(sl_engine, &sl_output_object, 0, NULL, NULL));
    SL_TRY((*sl_output_object)->Realize(sl_output_object, SL_BOOLEAN_FALSE));
    SLDataLocator_AndroidSimpleBufferQueue locator = {SL_DATALOCATOR_ANDROIDSIMPLEBUFFERQUEUE, SL_BUFFERS};
    SLDataFormat_PCM format = {SL_DATAFORMAT_PCM, 2, SL_SAMPLINGRATE_48,
        SL_PCMSAMPLEFORMAT_FIXED_16, SL_PCMSAMPLEFORMAT_FIXED_16,
        SL_SPEAKER_FRONT_LEFT | SL_SPEAKER_FRONT_RIGHT, SL_BYTEORDER_LITTLEENDIAN};
    SLDataSource source = {&locator, &format};
    SLDataLocator_OutputMix output = {SL_DATALOCATOR_OUTPUTMIX, sl_output_object};
    SLDataSink sink = {&output, NULL};
    const SLInterfaceID ids[] = {SL_IID_ANDROIDSIMPLEBUFFERQUEUE, SL_IID_ANDROIDCONFIGURATION};
    const SLboolean required[] = {SL_BOOLEAN_TRUE, SL_BOOLEAN_FALSE};
    SL_TRY((*sl_engine)->CreateAudioPlayer(sl_engine, &sl_player_object, &source, &sink, 2, ids, required));
    SLAndroidConfigurationItf config = NULL;
    if ((*sl_player_object)->GetInterface(sl_player_object, SL_IID_ANDROIDCONFIGURATION, &config) == SL_RESULT_SUCCESS) {
        SLuint32 performance = SL_ANDROID_PERFORMANCE_LATENCY;
        (*config)->SetConfiguration(config, SL_ANDROID_KEY_PERFORMANCE_MODE, &performance, sizeof performance);
    }
    SL_TRY((*sl_player_object)->Realize(sl_player_object, SL_BOOLEAN_FALSE));
    SL_TRY((*sl_player_object)->GetInterface(sl_player_object, SL_IID_PLAY, &sl_play));
    SL_TRY((*sl_player_object)->GetInterface(sl_player_object, SL_IID_ANDROIDSIMPLEBUFFERQUEUE, &sl_queue));
    SL_TRY((*sl_queue)->RegisterCallback(sl_queue, audio_sl_render, NULL));
    audio_stream_reset();
    sl_read = sl_write = 0;
    atomic_store_explicit(&sl_depth, 2, memory_order_relaxed);
    atomic_store_explicit(&sl_xruns, 0, memory_order_relaxed);
    atomic_store_explicit(&audio_jitter, audio_wave_margin_frames(AUDIO_RATE, SL_FRAMES, SL_FRAMES, void_wave_ring_capacity()), memory_order_relaxed);
    sl_started = void_perf_now_ns();
    if (!audio_sl_enqueue(0, 0) || !audio_sl_enqueue(1, 0)) { result = SL_RESULT_INTERNAL_ERROR; goto failed; }
    atomic_store_explicit(&sl_stopping, 0, memory_order_release);
    SL_TRY((*sl_play)->SetPlayState(sl_play, SL_PLAYSTATE_PLAYING));
    void_log("[audio] stream: path=%s mode=opensl sharing=shared burst=%d callback=%d buffer=%d capacity=%d device=0 api=%d",
        audio_path_name(), SL_FRAMES, SL_FRAMES, 2 * SL_FRAMES, SL_BUFFERS * SL_FRAMES, android_get_device_api_level());
#undef SL_TRY
    return 1;
failed:
    void_log("[audio] OpenSL ES open failed: %u", (unsigned)result);
    audio_sl_close();
    return 0;
}

/* Returns true when OpenSL owns lifecycle/recovery, leaving legacy recovery intact. */
static int audio_sl_update(uint64_t lifecycle, const char *directory, uint64_t now)
{
    if (!audio_use_sl) return 0;
    if (lifecycle != sl_lifecycle) {
        audio_sl_close();
        sl_lifecycle = lifecycle;
        sl_next_open = now;
    }
    if (lifecycle & 1u) return 1;
    int error = atomic_exchange_explicit(&audio_error, AAUDIO_OK, memory_order_relaxed);
    uint64_t progress = atomic_load_explicit(&stream_frames, memory_order_relaxed);
    if (progress != sl_progress) { sl_progress = progress; sl_last_progress = now; }
    if (sl_player_object && (error != AAUDIO_OK || audio_take_fault(directory) || now - sl_last_progress >= 2000000000ull)) {
        audio_sl_close();
        sl_next_open = now;
        void_log("[audio] OpenSL ES interrupted; reopening");
    }
    if (!sl_player_object && now >= sl_next_open) {
        sl_next_open = now + 200000000ull;
        if (audio_sl_open()) sl_last_progress = now;
    }
    return 1;
}

static int audio_compare_ms(const void *a, const void *b)
{
    double x = *(const double *)a, y = *(const double *)b;
    return (x > y) - (x < y);
}

static void audio_latency_report(void)
{
    int64_t frame = 0, time_ns = 0;
    int timestamp = audio_stream && AAudioStream_getTimestamp(audio_stream, CLOCK_MONOTONIC, &frame, &time_ns) == AAUDIO_OK;
    double mix[LATENCY_SAMPLES], present[LATENCY_SAMPLES];
    unsigned n = 0, pn = 0;
    unsigned tail = atomic_load_explicit(&latency_tail, memory_order_relaxed);
    unsigned head = atomic_load_explicit(&latency_head, memory_order_acquire);
    unsigned depth = atomic_load_explicit(&sl_depth, memory_order_relaxed);
    while (tail != head) {
        audio_latency sample = latency_samples[tail++ % LATENCY_SAMPLES];
        mix[n++] = ((int64_t)sample.mix_ns - (int64_t)sample.play_ns) / 1e6;
        if (timestamp) present[pn++] = (audio_present_ns(time_ns, frame, sample.out_frame) - (int64_t)sample.play_ns) / 1e6;
        else if (audio_use_sl) {
            /* Estimate captured at render, before subsequent tuner changes. */
            present[pn++] = ((int64_t)sample.est_ns - (int64_t)sample.play_ns) / 1e6;
        }
    }
    atomic_store_explicit(&latency_tail, tail, memory_order_release);
    qsort(mix, n, sizeof *mix, audio_compare_ms);
    qsort(present, pn, sizeof *present, audio_compare_ms);
    double m50 = n ? mix[(n - 1) / 2] : 0, m95 = n ? mix[(n - 1) * 95 / 100] : 0, mm = n ? mix[n - 1] : 0;
    double p50 = pn ? present[(pn - 1) / 2] : -1, p95 = pn ? present[(pn - 1) * 95 / 100] : -1, pm = pn ? present[pn - 1] : -1;
    int burst = audio_stream ? AAudioStream_getFramesPerBurst(audio_stream) : SL_FRAMES;
    int buffer = audio_stream ? AAudioStream_getBufferSizeInFrames(audio_stream) : (int)depth * SL_FRAMES;
    int capacity = audio_stream ? AAudioStream_getBufferCapacityInFrames(audio_stream) : SL_BUFFERS * SL_FRAMES;
    int xruns = audio_stream ? AAudioStream_getXRunCount(audio_stream) : (int)atomic_load_explicit(&sl_xruns, memory_order_relaxed);
    int device = audio_stream ? AAudioStream_getDeviceId(audio_stream) : 0;
    double stream_ms = audio_use_sl ? depth * SL_FRAMES * 1000.0 / AUDIO_RATE : -1;
    if (timestamp) {
        int64_t written = AAudioStream_getFramesWritten(audio_stream);
        int64_t now_ns = (int64_t)void_perf_now_ns();
        stream_ms = audio_stream_ms(written, frame, time_ns, now_ns, AAudioStream_getSampleRate(audio_stream));
    }
    const char *estimate = audio_use_sl ? "est" : "";
    void_log("[audio] latency 5s: path=%s n=%u play_to_mix_ms p50/p95/max=%.3f/%.3f/%.3f play_to_present_ms p50/p95/max=%.3f/%.3f/%.3f%s stream_ms=%.3f burst=%d buffer=%d capacity=%d xruns=%d mode=%d sharing=%d device=%d stale=%llu",
        audio_path_name(), n, m50, m95, mm, p50, p95, pm, estimate, stream_ms, burst, buffer, capacity, xruns,
        audio_stream ? AAudioStream_getPerformanceMode(audio_stream) : 0,
        audio_stream ? AAudioStream_getSharingMode(audio_stream) : 0, device, (unsigned long long)void_dsound_stale_take());
}
