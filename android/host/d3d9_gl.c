/* The GL side of Direct3D 9: EGL, render targets, state, draws, blits, present. */
#define _GNU_SOURCE
#include "d3d9_internal.h"
#include "d3d9_thread.inc"
#include "cdr_renderer.h"
#include "cdr_vk.h"
#include <time.h>
#include <EGL/egl.h>
#include <EGL/eglext.h>
#include <math.h>
#include <sys/stat.h>
#include <errno.h>
#include <ctype.h>
#include <unistd.h>

static EGLDisplay egl_display = EGL_NO_DISPLAY;
static EGLContext egl_context = EGL_NO_CONTEXT;
static EGLSurface egl_surface = EGL_NO_SURFACE;
static int window_mode;
static int egl_swap_interval = 1;   /* the game's request: D3DPRESENT_INTERVAL_IMMEDIATE asks for 0 */
static int egl_swap_applied = -1;   /* the interval set on the current window surface; -1 = evaluate again */
static float frame_limit = 60.0f;
/* Render-thread observations stay sticky across devices and context resets. */
static int gl_stencil_used;

static int gles_stencil_clear(void)
{
    static int enabled = -1;
    if (enabled < 0) {
        const char *gles_renderer = (const char *)glGetString(GL_RENDERER);
        /* No current context: leave the cached choice unresolved. */
        if (!gles_renderer) return 0;
        const char *value = getenv("CRASHDAY_GLES_STENCIL_CLEAR");
        enabled = 0;
        for (const char *p = gles_renderer; *p; ++p) {
            const char *q = p, *word = "adreno";
            while (*q && *word && tolower((unsigned char)*q) == *word) { ++q; ++word; }
            if (!*word) { enabled = 1; break; }
        }
        if (value && *value) enabled = strcmp(value, "0") != 0;
        char source[512];
        if (value && *value) snprintf(source, sizeof source, "env");
        else snprintf(source, sizeof source, "auto:%s", gles_renderer);
        const char *alpha_env = getenv("CRASHDAY_GLES_FF_ALPHA");
        void_log("[gl] H3: stencil_clear=%d (%s) ff_alpha=%d",
            enabled, source, !alpha_env || strcmp(alpha_env, "0") != 0);
    }
    return enabled;
}

static void note_gl_stencil_use(void)
{
    if (!gl_stencil_used) {
        gl_stencil_used = 1;
        void_log("[gl] stencil used by the game");
    }
}

extern uint32_t void_android_refresh_rate(int index) __attribute__((weak));

/* The renderer asks for OpenGL ES 3.2 and accepts 3.1 or 3.0. Three functions it uses are
 * newer than 3.0: indexed colour masks, base-vertex draws and border clamp. Below 3.2 they
 * come from the EXT/OES extension when the driver has it, otherwise from a portable form:
 * one mask for all targets, the base vertex folded into the attribute offsets, and
 * clamp-to-edge. The shipped GLSL is written to 3.00 rules and carries "#version 310 es",
 * which a 3.0 context receives as "#version 300 es" (FSR 1 needs textureGather and stays off).
 * <data>/gles-version caps the version for a check on a newer driver: 32, 31, 30, or 131 and
 * 130 to also ignore the extensions. */
typedef void (GL_APIENTRY *gl_color_maski_fn)(GLuint, GLboolean, GLboolean, GLboolean, GLboolean);
typedef void (GL_APIENTRY *gl_draw_bv_fn)(GLenum, GLsizei, GLenum, const void *, GLint);
typedef void (GL_APIENTRY *gl_draw_range_bv_fn)(GLenum, GLuint, GLuint, GLsizei, GLenum, const void *, GLint);
typedef void (GL_APIENTRY *gl_draw_instanced_bv_fn)(GLenum, GLsizei, GLenum, const void *, GLsizei, GLint);
static PFNGLFRAMEBUFFERTEXTURE2DMULTISAMPLEEXTPROC msrtt_texture;
static PFNGLRENDERBUFFERSTORAGEMULTISAMPLEEXTPROC msrtt_storage;
static GLint msrtt_max_samples;
static int gles_msrtt_bb(void);
static int msaa_path_logged;

void d3d_gl_msaa_log(const d3d_surface *s)
{
    if (!s->multisample || s->fmt->depth || msaa_path_logged) return;
    msaa_path_logged = 1;
    if (s->msrtt) void_log("[gl] MSAA: render-to-texture (EXT_multisampled_render_to_texture, %u samples)", s->multisample);
    else void_log("[gl] MSAA: resolve path (%u samples, EXT unavailable, disabled, or target requires stored samples)", s->multisample);
}

static int gles_minor = 2;
static gl_color_maski_fn color_maski_fn;
static gl_draw_bv_fn draw_bv_fn;
static gl_draw_range_bv_fn draw_range_bv_fn;
static gl_draw_instanced_bv_fn draw_instanced_bv_fn;
static int base_vertex_native = 1, border_clamp_native = 1;

int d3d_gl_gles_minor(void) { return gles_minor; }

static int has_extension(const char *extensions, const char *name)
{
    size_t length = strlen(name);
    for (const char *at = extensions; at && (at = strstr(at, name)) != NULL; at += length)
        if ((at == extensions || at[-1] == ' ') && (at[length] == ' ' || !at[length])) return 1;
    return 0;
}

static unsigned s3tc_formats(const char *extensions, const GLint *formats, GLint count)
{
    unsigned advertised = 0, listed = 0;
    if (has_extension(extensions, "GL_EXT_texture_compression_s3tc")) {
        advertised = S3TC_DXT1_RGB | S3TC_DXT1_RGBA | S3TC_DXT3 | S3TC_DXT5;
    } else {
        if (has_extension(extensions, "GL_EXT_texture_compression_dxt1") ||
            has_extension(extensions, "GL_ANGLE_texture_compression_dxt1"))
            advertised |= S3TC_DXT1_RGB | S3TC_DXT1_RGBA;
        if (has_extension(extensions, "GL_ANGLE_texture_compression_dxt3")) advertised |= S3TC_DXT3;
        if (has_extension(extensions, "GL_ANGLE_texture_compression_dxt5")) advertised |= S3TC_DXT5;
    }
    for (GLint i = 0; i < count; ++i)
        if (formats[i] >= 0x83f0 && formats[i] <= 0x83f3) listed |= 1u << (2 * (formats[i] - 0x83f0));
    return advertised & listed;
}

static void find_s3tc_formats(const char *extensions)
{
    GLint count = 0;
    glGetIntegerv(GL_NUM_COMPRESSED_TEXTURE_FORMATS, &count);
    d3d_gl_limits.s3tc_formats = 0;
    if (count > 0 && count <= 4096) {
        GLint *formats = (GLint *)malloc((size_t)count * sizeof *formats);
        if (formats) {
            glGetIntegerv(GL_COMPRESSED_TEXTURE_FORMATS, formats);
            if (!glGetError()) d3d_gl_limits.s3tc_formats = s3tc_formats(extensions, formats, count);
            free(formats);
        }
    }
    d3d_gl_limits.s3tc_full = has_extension(extensions, "GL_EXT_texture_compression_s3tc");
    unsigned mask = d3d_gl_limits.s3tc_formats;
    void_log("[texture] GLES S3TC: DXT1 RGB=%d RGBA=%d DXT3=%d DXT5=%d",
             !!(mask & S3TC_DXT1_RGB), !!(mask & S3TC_DXT1_RGBA), !!(mask & S3TC_DXT3), !!(mask & S3TC_DXT5));
}

static void gles_level_init(const char *extensions, int cap, int ignore_extensions)
{
    GLint major = 0, minor = 0;
    glGetIntegerv(GL_MAJOR_VERSION, &major);
    glGetIntegerv(GL_MINOR_VERSION, &minor);
    gles_minor = major > 3 ? 2 : minor > 2 ? 2 : minor;
    if (cap < gles_minor) gles_minor = cap;
    if (gles_minor >= 2) {
        color_maski_fn = glColorMaski;
        draw_bv_fn = glDrawElementsBaseVertex;
        draw_range_bv_fn = glDrawRangeElementsBaseVertex;
        draw_instanced_bv_fn = glDrawElementsInstancedBaseVertex;
        base_vertex_native = border_clamp_native = 1;
        return;
    }
    static const char *const suffix[] = { "EXT", "OES" };
    const char *known = ignore_extensions ? "" : extensions ? extensions : "";
    color_maski_fn = NULL;
    draw_bv_fn = NULL; draw_range_bv_fn = NULL; draw_instanced_bv_fn = NULL;
    for (int i = 0; i < 2 && !color_maski_fn; ++i) {
        char name[64];
        snprintf(name, sizeof name, "GL_%s_draw_buffers_indexed", suffix[i]);
        if (!has_extension(known, name)) continue;
        snprintf(name, sizeof name, "glColorMaski%s", suffix[i]);
        color_maski_fn = (gl_color_maski_fn)eglGetProcAddress(name);
    }
    for (int i = 0; i < 2 && !draw_bv_fn; ++i) {
        char name[64];
        snprintf(name, sizeof name, "GL_%s_draw_elements_base_vertex", suffix[i]);
        if (!has_extension(known, name)) continue;
        snprintf(name, sizeof name, "glDrawElementsBaseVertex%s", suffix[i]);
        gl_draw_bv_fn draw = (gl_draw_bv_fn)eglGetProcAddress(name);
        snprintf(name, sizeof name, "glDrawRangeElementsBaseVertex%s", suffix[i]);
        gl_draw_range_bv_fn range = (gl_draw_range_bv_fn)eglGetProcAddress(name);
        snprintf(name, sizeof name, "glDrawElementsInstancedBaseVertex%s", suffix[i]);
        gl_draw_instanced_bv_fn instanced = (gl_draw_instanced_bv_fn)eglGetProcAddress(name);
        if (draw && range && instanced) { draw_bv_fn = draw; draw_range_bv_fn = range; draw_instanced_bv_fn = instanced; }
    }
    base_vertex_native = draw_bv_fn != NULL;
    /* The three border-clamp extensions share the enumerant values. */
    border_clamp_native = has_extension(known, "GL_EXT_texture_border_clamp") ||
        has_extension(known, "GL_OES_texture_border_clamp") || has_extension(known, "GL_NV_texture_border_clamp");
    void_log("[gl] OpenGL ES 3.%d path: colour masks %s, base vertex %s, border clamp %s", gles_minor,
        color_maski_fn ? "indexed" : "shared", base_vertex_native ? "extension" : "attribute offsets",
        border_clamp_native ? "extension" : "clamp to edge");
}

/* "#version 310 es" becomes "#version 300 es" on an OpenGL ES 3.0 context. */
void d3d_gl_shader_source(GLuint shader, const char *source)
{
    if (gles_minor >= 1 || strncmp(source, "#version 310 es", 15)) { glShaderSource(shader, 1, &source, NULL); return; }
    char *copy = strdup(source);
    if (!copy) { glShaderSource(shader, 1, &source, NULL); return; }
    copy[10] = '0';
    const char *text = copy;
    glShaderSource(shader, 1, &text, NULL);
    free(copy);
}

/* Android composites one buffer per display refresh. With swap interval 0 the
 * BufferQueue is asynchronous: a buffer queued while the previous one still
 * waits replaces it. The port's limiter does not run on the panel's clock (the
 * Huawei POT-LX1 reports 60 Hz and refreshes at 59.96 Hz), so every 25 s the
 * two cadences meet and render-thread jitter discards finished frames in
 * bursts: 44-56 FPS reached the screen while the game made 60. Interval 0
 * gains no latency when the limiter paces at or below the display rate, so
 * FIFO then keeps every frame; an uncapped or faster-than-display limit keeps
 * the game's choice. */
static uint32_t display_refresh(void)
{
    return void_android_refresh_rate ? void_android_refresh_rate(-1) : 0;
}

static int limiter_paces_display(float fps, uint32_t refresh)
{
    return fps > 0.0f && refresh > 0 && fps <= (float)refresh + 0.5f;
}

/* A limit at the display's nominal rate paces 0.1% slower than it. Panels run
 * a little off their nominal rate; a producer faster than the panel keeps the
 * FIFO queue full and the game waiting on the swap (extra input latency),
 * while a slightly slower one repeats a single frame about once a minute. */
static double limiter_period_seconds(float fps, uint32_t refresh)
{
    double seconds = 1.0 / (double)fps;
    if (limiter_paces_display(fps, refresh) && fps >= (float)refresh - 0.5f) seconds *= 1.001;
    return seconds;
}

static int effective_swap_interval(void)
{
    return egl_swap_interval || limiter_paces_display(frame_limit, display_refresh()) ? 1 : 0;
}

/* A limit that is an exact fraction of the display rate (60 FPS on a 120 Hz
 * panel) still shows frames 8.3/16.7/25 ms apart when each is presented at
 * the first refresh after it is ready: render-thread jitter decides which
 * side of a refresh a frame lands on (POCO X3, 13% of frames at 25 ms). Each
 * frame then gets a presentation time on a steady 1/limit cadence, so
 * SurfaceFlinger shows it every k-th refresh. Returns k, or 0 when the rates
 * are not such a fraction (60 on 90 Hz) or the limiter matches the display. */
static unsigned presentation_cadence(float fps, uint32_t refresh)
{
    if (!(fps > 0.0f) || !refresh) return 0;
    double ratio = (double)refresh / (double)fps;
    unsigned k = (unsigned)lround(ratio);
    return k >= 2 && k <= 8 && fabs(ratio - k) < 0.005 * k ? k : 0;
}

typedef EGLBoolean (*presentation_time_fn)(EGLDisplay, EGLSurface, EGLnsecsANDROID);
static presentation_time_fn egl_presentation_time;
static int egl_presentation_checked;
static uint64_t present_target_ns;   /* the last frame's requested presentation time; 0 = start over */

static void schedule_presentation(int swap)
{
    if (!egl_presentation_checked) {
        egl_presentation_checked = 1;
        const char *extensions = eglQueryString(egl_display, EGL_EXTENSIONS);
        if (extensions && strstr(extensions, "EGL_ANDROID_presentation_time"))
            egl_presentation_time = (presentation_time_fn)eglGetProcAddress("eglPresentationTimeANDROID");
    }
    unsigned k = egl_presentation_time && swap == 1 ? presentation_cadence(frame_limit, display_refresh()) : 0;
    if (!k) { present_target_ns = 0; return; }
    uint64_t period = (uint64_t)(1e9 / (double)frame_limit), now = void_perf_now_ns();
    uint64_t target = present_target_ns + period;
    /* Start over after a stall, a resume or a cadence change: one period ahead
     * leaves the GPU a frame of time, and the cadence then keeps its phase. */
    if (!present_target_ns || target < now + period / 4 || target > now + 3 * period) {
        if (!present_target_ns)
            void_log("[gl] presentation times every %u refreshes (%.3f ms)", k, (double)period / 1e6);
        target = now + period;
    }
    if (egl_presentation_time(egl_display, egl_surface, (EGLnsecsANDROID)target)) present_target_ns = target;
    else present_target_ns = 0;
}
static int dump_every;
d3d_gl_limits_t d3d_gl_limits;
static float max_anisotropy = 1.0f;
float d3d_gl_max_anisotropy(void) { return max_anisotropy; }

static void find_anisotropy(void)
{
    GLint count = 0;
    glGetIntegerv(GL_NUM_EXTENSIONS, &count);
    max_anisotropy = 1.0f;
    for (GLint i = 0; i < count; ++i) {
        const char *extension = (const char *)glGetStringi(GL_EXTENSIONS, (GLuint)i);
        if (extension && !strcmp(extension, "GL_EXT_texture_filter_anisotropic")) {
            GLfloat limit = 1.0f;
            glGetFloatv(GL_MAX_TEXTURE_MAX_ANISOTROPY_EXT, &limit);
            if (isfinite(limit) && limit >= 1.0f) max_anisotropy = limit;
            break;
        }
    }
}
static uint32_t trace_frame;   /* defined with the tracing helpers */
static GLuint vao;
static GLuint upload_unit = 31;   /* texture uploads bind here, away from the sampler units */
#define FB_UNKNOWN 0xFFFFFFFFu
/* Binding caches (see bind_texture and d3d_gl_bind_targets). */
static GLuint unit_tex[32], unit_sampler[32];
static GLenum unit_target[32];
static int active_unit = -1;
static uint64_t draw_calls;   /* for the per-frame statistics */
static uint64_t depth_discards;   /* presents that invalidated the automatic depth-stencil */
static uint64_t vb_upload_calls, vb_upload_bytes, vb_upload_frame_bytes, vb_upload_peak_bytes, vb_sparse_calls, vb_sparse_saved;
typedef struct { GLuint buffer; GLint size; GLenum type; GLboolean norm; GLsizei stride; uintptr_t offset; GLuint divisor; } attr_state;
static attr_state attr_cache[16];
static GLuint elem_buffer = FB_UNKNOWN;
static int attr_cache_ready;
static int raster_state_valid;
static uint64_t frame_deadline_ns, frame_period_ns;       /* the game's thread: frame limiter */
/* Render thread -> game: a window surface to present into; the limiter starts over. */
static _Atomic int surface_live, pace_restart;
void d3d_rt_settle(void);
void d3d_rt_mirror_frame(uint32_t frame);
extern uint32_t d3d_constant_generation;

/* Opt-in GPU render-span measurements; availability polling never stalls the pipeline. */
#define GPU_PROFILE_QUERIES 8
static PFNGLBEGINQUERYEXTPROC gpu_begin_query;
static PFNGLENDQUERYEXTPROC gpu_end_query;
static PFNGLGETQUERYOBJECTUI64VEXTPROC gpu_query_result;
static GLuint gpu_queries[GPU_PROFILE_QUERIES];
static GLsync gpu_fences[GPU_PROFILE_QUERIES];
static uint32_t gpu_frames[GPU_PROFILE_QUERIES];
static uint64_t gpu_started_ns[GPU_PROFILE_QUERIES];
static unsigned char gpu_pending[GPU_PROFILE_QUERIES], gpu_valid[GPU_PROFILE_QUERIES];
static int gpu_active = -1, gpu_attempted;

static void gpu_profile_init(const char *extensions)
{
    char path[1100];
    const char *profile = strrchr(void_data_dir(), '/');
    if (!profile || strncmp(profile + 1, "userdata-", 9)) return;
    snprintf(path, sizeof path, "%s/gpu-profile", void_data_dir());
    FILE *flag = fopen(path, "rb");
    if (!flag) return;
    fclose(flag);
    if (!extensions || !strstr(extensions, "GL_EXT_disjoint_timer_query")) {
        void_log("[gpu] EXT_disjoint_timer_query unavailable");
        return;
    }
    gpu_begin_query = (PFNGLBEGINQUERYEXTPROC)eglGetProcAddress("glBeginQueryEXT");
    gpu_end_query = (PFNGLENDQUERYEXTPROC)eglGetProcAddress("glEndQueryEXT");
    gpu_query_result = (PFNGLGETQUERYOBJECTUI64VEXTPROC)eglGetProcAddress("glGetQueryObjectui64vEXT");
    if (!gpu_begin_query || !gpu_end_query || !gpu_query_result) { gpu_begin_query = NULL; return; }
    GLint bits = 0, disjoint = 0;
    glGetQueryiv(GL_TIME_ELAPSED_EXT, GL_QUERY_COUNTER_BITS_EXT, &bits);
    if (!bits) { gpu_begin_query = NULL; void_log("[gpu] elapsed counter has no useful bits"); return; }
    glGetIntegerv(GL_GPU_DISJOINT_EXT, &disjoint);
    glGenQueries(GPU_PROFILE_QUERIES, gpu_queries);
    void_log("[gpu] asynchronous render spans enabled (%d counter bits); spans can include GPU starvation by CPU submission", bits);
    void_log("[frame] columns: frame mono_ns game_cpu_ns game_wait_ns render_cpu_ns");
}

static void gpu_profile_begin(uint32_t frame)
{
    if (!gpu_begin_query || gpu_attempted) return;
    gpu_attempted = 1;
    for (unsigned i = 0; i < GPU_PROFILE_QUERIES; ++i) if (!gpu_pending[i]) {
        gpu_active = (int)i;
        gpu_frames[i] = frame;
        gpu_started_ns[i] = void_perf_now_ns();
        gpu_begin_query(GL_TIME_ELAPSED_EXT, gpu_queries[i]);
        break;
    }
}

static void gpu_profile_end(uint32_t frame)
{
    if (!gpu_begin_query) return;
    if (gpu_active >= 0) {
        gpu_end_query(GL_TIME_ELAPSED_EXT);
        gpu_pending[gpu_active] = gpu_valid[gpu_active] = 1;
        gpu_fences[gpu_active] = glFenceSync(GL_SYNC_GPU_COMMANDS_COMPLETE, 0);
        if (!gpu_fences[gpu_active]) {
            gpu_pending[gpu_active] = 0;
            gpu_begin_query = NULL;
            gpu_active = -1;
            void_log("[gpu] cannot fence query completion; profiling disabled");
            return;
        }
        gpu_active = -1;
    }
    GLint disjoint = 0;
    glGetIntegerv(GL_GPU_DISJOINT_EXT, &disjoint);
    if (disjoint) {
        memset(gpu_valid, 0, sizeof gpu_valid);
        void_log("[gpu] disjoint at frame %u; pending timings discarded", frame);
    }
    for (unsigned i = 0; i < GPU_PROFILE_QUERIES; ++i) if (gpu_pending[i]) {
        /* A signalled fence makes the result ready without the older Mali availability-query path. */
        GLenum done = glClientWaitSync(gpu_fences[i], 0, 0);
        if (done != GL_ALREADY_SIGNALED && done != GL_CONDITION_SATISFIED) continue;
        if (gpu_valid[i]) {
            GLuint64 elapsed = 0;
            gpu_query_result(gpu_queries[i], GL_QUERY_RESULT, &elapsed);
            if (elapsed <= void_perf_now_ns() - gpu_started_ns[i])
                void_log("[gpu] frame %u render_ns %llu", gpu_frames[i], (unsigned long long)elapsed);
            else void_log("[gpu] frame %u invalid timer elapsed_ns %llu exceeds host_ns %llu", gpu_frames[i],
                (unsigned long long)elapsed, (unsigned long long)(void_perf_now_ns() - gpu_started_ns[i]));
        }
        glDeleteSync(gpu_fences[i]);
        gpu_fences[i] = NULL;
        gpu_pending[i] = 0;
    }
    gpu_attempted = 0;
}

/* The Android activity provides the window; the shell build has none. */
__attribute__((weak)) void *void_android_window(void) { return NULL; }
__attribute__((weak)) void void_android_frame_presented(void) {}
__attribute__((weak)) void void_android_gpu_strings(const char *name, const char *driver) { (void)name; (void)driver; }
__attribute__((weak)) void *void_android_window_current(uint32_t *serial, int wait) { (void)wait; *serial = 0; return NULL; }
__attribute__((weak)) void *void_android_window_acquire(uint32_t *serial, int wait) { return void_android_window_current(serial, wait); }
__attribute__((weak)) void void_android_window_release(void *window) { (void)window; }
__attribute__((weak)) void void_android_window_ack(uint32_t serial) { (void)serial; }

/* The window surface follows the activity's (android_main.c): the context
 * stays current on a 1x1 pbuffer while there is none. */
static EGLConfig egl_config;
static EGLSurface egl_pbuffer = EGL_NO_SURFACE;
static uint32_t egl_window_serial;

/* Take up the activity's current window if it changed since the last frame.
 * Without one (the app in the background) the game waits here, letting the
 * other guest threads run, until the activity has a surface again. */
static void follow_window(void)
{
    uint32_t serial;
    void *window = void_android_window_acquire(&serial, 0);
    if (serial == egl_window_serial) { void_android_window_release(window); return; }
    atomic_store(&pace_restart, 1);
    raster_state_valid = 0;
    eglMakeCurrent(egl_display, egl_pbuffer, egl_pbuffer, egl_context);
    if (egl_surface != EGL_NO_SURFACE) eglDestroySurface(egl_display, egl_surface);
    egl_surface = EGL_NO_SURFACE;
    atomic_store(&surface_live, 0);
    egl_window_serial = serial;
    void_android_window_ack(serial);
    if (!window) {
        void_log("[gl] surface gone: the game waits for the activity");
        d3d_rt_wait_begin();
        window = void_android_window_acquire(&serial, 1);
        d3d_rt_wait_end();
        egl_window_serial = serial;
    }
    egl_surface = eglCreateWindowSurface(egl_display, egl_config, (EGLNativeWindowType)window, NULL);
    void_android_window_release(window);
    if (egl_surface == EGL_NO_SURFACE || !eglMakeCurrent(egl_display, egl_surface, egl_surface, egl_context)) {
        void_log("[gl] new window surface failed %04X", eglGetError());
        eglMakeCurrent(egl_display, egl_pbuffer, egl_pbuffer, egl_context);
        egl_surface = EGL_NO_SURFACE;
    } else {
        eglSwapInterval(egl_display, egl_swap_interval);
        egl_swap_applied = -1;   /* the next present applies the effective interval */
        present_target_ns = 0;   /* and starts a new presentation cadence */
        atomic_store(&surface_live, 1);
        void_log("[gl] presenting into a new window surface");
    }
    void_android_window_ack(serial);
}

static void find_multisample_modes(void);
static void d3d_msaa_prefill(void);

static int gl_init(void)
{
    if (cdr_renderer_is_vulkan()) {
        if (!cdr_vk_init()) return 0;
        d3d_gl_limits.max_texture = 8192;
        d3d_gl_limits.max_3d_texture = 2048;
        d3d_gl_limits.max_draw_buffers = 4;
        d3d_gl_limits.astc_ldr = 1;
        max_anisotropy = 16.0f;
        d3d_msaa_prefill();
        d3d_pace_arm(0);
        return 1;
    }
    raster_state_valid = 0;
    if (egl_context != EGL_NO_CONTEXT) {
        if (!vao) { glGenVertexArrays(1, &vao); glBindVertexArray(vao); }
        return 1;
    }
    egl_display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (!eglInitialize(egl_display, NULL, NULL)) {
        EGLint error = eglGetError();
        void_log("[gl] eglInitialize failed %04X", error);
        cdr_start_error("eglInitialize: EGL error %04X", (unsigned)error);
        return 0;
    }
    void *window = void_android_window_acquire(&egl_window_serial, 0);
    void_log("[gl] initial native window=%p serial=%u", window, egl_window_serial);
    if (!window) window = void_android_window_acquire(&egl_window_serial, 1);   /* NULL in the shell build */
    window_mode = window != NULL;
    const EGLint attrs[] = {
        EGL_SURFACE_TYPE, window_mode ? EGL_WINDOW_BIT | EGL_PBUFFER_BIT : EGL_PBUFFER_BIT,
        EGL_RENDERABLE_TYPE, EGL_OPENGL_ES3_BIT_KHR,
        EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8,
        EGL_DEPTH_SIZE, 0, EGL_STENCIL_SIZE, 0, EGL_NONE };
    EGLConfig config;
    EGLint n = 0;
    if (!eglChooseConfig(egl_display, attrs, &config, 1, &n) || !n) {
        void_android_window_release(window); void_log("[gl] no EGL config");
        cdr_start_error("eglChooseConfig: no OpenGL ES 3 RGBA8888 configuration");
        return 0;
    }
    egl_config = config;
    const char *level = getenv("CRASHDAY_GLES_VERSION");
    int level_value = level ? atoi(level) : 32;
    int ignore_extensions = level_value >= 100;
    int level_cap = level_value % 100 == 30 ? 0 : level_value % 100 == 31 ? 1 : 2;
    egl_context = EGL_NO_CONTEXT;
    for (int minor = level_cap; minor >= 0 && egl_context == EGL_NO_CONTEXT; --minor) {
        const EGLint ctx_attrs[] = { EGL_CONTEXT_CLIENT_VERSION, 3, EGL_CONTEXT_MINOR_VERSION_KHR, minor, EGL_NONE };
        egl_context = eglCreateContext(egl_display, config, EGL_NO_CONTEXT, ctx_attrs);
        if (egl_context == EGL_NO_CONTEXT) void_log("[gl] no OpenGL ES 3.%d context (%04X)", minor, eglGetError());
    }
    if (egl_context == EGL_NO_CONTEXT) {
        EGLint error = eglGetError();
        void_android_window_release(window); void_log("[gl] eglCreateContext failed %04X", error);
        cdr_start_error("eglCreateContext: no OpenGL ES 3.x context (EGL error %04X)", (unsigned)error);
        return 0;
    }
    const EGLint pb[] = { EGL_WIDTH, 16, EGL_HEIGHT, 16, EGL_NONE };
    if (window_mode) {
        egl_surface = eglCreateWindowSurface(egl_display, config, (EGLNativeWindowType)window, NULL);
        void_android_window_release(window);
        egl_pbuffer = eglCreatePbufferSurface(egl_display, config, pb);
    } else {
        egl_surface = eglCreatePbufferSurface(egl_display, config, pb);
    }
    if (egl_surface == EGL_NO_SURFACE || (window_mode && egl_pbuffer == EGL_NO_SURFACE) ||
        !eglMakeCurrent(egl_display, egl_surface, egl_surface, egl_context)) {
        EGLint error = eglGetError();
        void_log("[gl] EGL surface/current failed %04X", error);
        cdr_start_error("eglCreateWindowSurface/eglMakeCurrent: EGL error %04X", (unsigned)error);
        if (egl_surface != EGL_NO_SURFACE) eglDestroySurface(egl_display, egl_surface);
        if (egl_pbuffer != EGL_NO_SURFACE) eglDestroySurface(egl_display, egl_pbuffer);
        eglDestroyContext(egl_display, egl_context);
        eglTerminate(egl_display);
        egl_surface = egl_pbuffer = EGL_NO_SURFACE;
        egl_context = EGL_NO_CONTEXT;
        egl_display = EGL_NO_DISPLAY;
        return 0;
    }
    if (window_mode) eglSwapInterval(egl_display, egl_swap_interval);
    atomic_store(&surface_live, window_mode);
    const char *gles_renderer = (const char *)glGetString(GL_RENDERER);
    if (!gles_renderer) gles_renderer = "unknown";
    void_log("[gl] %s / %s / %s (%s)", glGetString(GL_VENDOR), gles_renderer, glGetString(GL_VERSION),
        window_mode ? "window" : "pbuffer");
    void_android_gpu_strings(gles_renderer, (const char *)glGetString(GL_VERSION));
    if (window_mode) {
        EGLint red = -1, alpha = -1;
        eglGetConfigAttrib(egl_display, egl_config, EGL_RED_SIZE, &red);
        eglGetConfigAttrib(egl_display, egl_config, EGL_ALPHA_SIZE, &alpha);
        void_log("[gl] EGL config red=%d alpha=%d", red, alpha);
    }
    GLint value = 0;
    glGetIntegerv(GL_MAX_TEXTURE_SIZE, &value); d3d_gl_limits.max_texture = (uint32_t)value;
    glGetIntegerv(GL_MAX_3D_TEXTURE_SIZE, &value); d3d_gl_limits.max_3d_texture = (uint32_t)value;
    glGetIntegerv(GL_MAX_DRAW_BUFFERS, &value); d3d_gl_limits.max_draw_buffers = (uint32_t)value;
    const char *extensions = (const char *)glGetString(GL_EXTENSIONS);
    gles_level_init(extensions, level_cap, ignore_extensions);
    find_s3tc_formats(extensions);
    gpu_profile_init(extensions);
    d3d_gl_limits.astc_ldr = extensions && strstr(extensions, "GL_KHR_texture_compression_astc_ldr") != NULL;
    find_anisotropy();
#ifdef D3DUSAGE_RESOLVE_ONLY
    (void)gles_msrtt_bb();
    msrtt_texture = NULL; msrtt_storage = NULL; msrtt_max_samples = 0;
    msaa_path_logged = 0;
    const char *msrtt_env = getenv("CRASHDAY_GLES_MSRTT");
    if (!ignore_extensions && (!msrtt_env || strcmp(msrtt_env, "0")) &&
        (has_extension(extensions, "GL_EXT_multisampled_render_to_texture") ||
         has_extension(extensions, "GL_EXT_multisampled_render_to_texture2"))) {
        msrtt_texture = (PFNGLFRAMEBUFFERTEXTURE2DMULTISAMPLEEXTPROC)eglGetProcAddress("glFramebufferTexture2DMultisampleEXT");
        msrtt_storage = (PFNGLRENDERBUFFERSTORAGEMULTISAMPLEEXTPROC)eglGetProcAddress("glRenderbufferStorageMultisampleEXT");
        if (msrtt_texture && msrtt_storage) glGetIntegerv(GL_MAX_SAMPLES_EXT, &msrtt_max_samples);
    }
#endif
    find_multisample_modes();
    void_log("[gl] limits: texture %u, 3D texture %u, draw buffers %u, ASTC %s, anisotropy %g", d3d_gl_limits.max_texture,
        d3d_gl_limits.max_3d_texture, d3d_gl_limits.max_draw_buffers, d3d_gl_limits.astc_ldr ? "yes" : "no", max_anisotropy);
    const char *dump = getenv("VOID_DUMP_FRAMES");
    dump_every = dump ? atoi(dump) : 0;
    const char *trace = getenv("VOID_TRACE_FRAME");
    if (trace) trace_frame = (uint32_t)strtoul(trace, NULL, 10);
    glGetIntegerv(GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS, &value);
    upload_unit = value > 32 ? 31u : (GLuint)(value > 21 ? value - 1 : 21);
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    return 1;
}

static void run_gl_init(void *ok) { *(int *)ok = gl_init(); }

int d3d_gl_init(void)
{
    const char *limit = getenv("CRASHDAY_FPS_LIMIT");
    if (limit) {
        char *end;
        float value = strtof(limit, &end);
        if (end != limit && !*end && isfinite(value) && value >= 1 && value <= 1000) frame_limit = value;
    }
    frame_deadline_ns = 0;
    d3d_rt_start();
    int ok = 0;
    /* The launcher's renderer failure policy (cdr_renderer_failure.c): a renderer that cannot start stops this
       start, and the launcher offers the next one; the other backend never takes its place. */
    cdr_renderer_failure_init();
    if (cdr_renderer_qa_start()) cdr_start_error("QA debug.crashday.renderer_fail: %s did not start", cdr_renderer_is_vulkan() ? "Vulkan" : "OpenGL ES");
    else d3d_rt_sync(run_gl_init, &ok);
    if (!ok) {
        void_log("[gl] renderer did not start: %s", cdr_start_error_text()[0] ? cdr_start_error_text() : "no reason given");
        if (!cdr_start_error_text()[0]) cdr_start_error("%s did not start (see crashday.log)", cdr_renderer_is_vulkan() ? "Vulkan" : "OpenGL ES");
        cdr_renderer_failed(0, cdr_start_error_text());
    }
    d3d_rt_settle();
    return ok;
}

static void run_present_interval(void *args)
{
    egl_swap_interval = *(const int *)args;
    egl_swap_applied = -1;   /* applied before the next swap, with the current limit and display rate */
    void_log("[gl] frame limit %.0f, game swap interval %d", frame_limit, egl_swap_interval);
}

void d3d_gl_set_present_interval(uint32_t interval)
{
    int swap = interval == 0x80000000u ? 0 : 1;
    frame_deadline_ns = 0;
    d3d_rt_call(run_present_interval, &swap, sizeof swap);
}

GLenum d3d_gl_error(void);
static void run_gl_error(void *out) { *(GLenum *)out = glGetError(); }
GLenum d3d_gl_error(void)
{
    GLenum e = GL_NO_ERROR;
    d3d_rt_sync(run_gl_error, &e);
    return e;
}

/* ------------------------------------------------------------- targets */
static GLuint fbo, read_fbo, draw_fbo;

static void attach(GLenum fb_target, GLenum attachment, d3d_surface *s)
{
    /* Scratch FBOs must not retain smaller attachments from an earlier blit. */
    glFramebufferTexture2D(fb_target, GL_DEPTH_STENCIL_ATTACHMENT, GL_TEXTURE_2D, 0, 0);
    GLenum buffer = attachment == GL_COLOR_ATTACHMENT0 ? GL_COLOR_ATTACHMENT0 : GL_NONE;
    if (buffer == GL_NONE) glFramebufferTexture2D(fb_target, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, 0, 0);
    if (fb_target != GL_READ_FRAMEBUFFER) glDrawBuffers(1, &buffer);
    if (fb_target != GL_DRAW_FRAMEBUFFER) glReadBuffer(buffer);
    if (!s) { glFramebufferTexture2D(fb_target, attachment, GL_TEXTURE_2D, 0, 0); return; }
    GLenum target;
    GLint level, layer;
    GLuint tex = d3d_surface_gl_texture(s, &target, &level, &layer);
    if (target == GL_RENDERBUFFER) glFramebufferRenderbuffer(fb_target, attachment, GL_RENDERBUFFER, tex);
    else if (target == GL_TEXTURE_3D) glFramebufferTextureLayer(fb_target, attachment, tex, level, layer);
#ifdef D3DUSAGE_RESOLVE_ONLY
    else if (s->msrtt && fb_target != GL_READ_FRAMEBUFFER)
        msrtt_texture(fb_target, attachment, target, tex, level, (GLsizei)s->multisample);
#endif
    else glFramebufferTexture2D(fb_target, attachment, target, tex, level);
}

static GLenum depth_attachment(const d3d_surface *s)
{
    return s && s->fmt && s->fmt->stencil ? GL_DEPTH_STENCIL_ATTACHMENT : GL_DEPTH_ATTACHMENT;
}

#define RDEV d3d_rt_device()
static void attach_read(GLenum point, d3d_surface *source);
static void release_draw_color(d3d_device *dev, d3d_surface *surface);

/* ------------------------------------------------------------- tracing
 * VOID_TRACE_FRAME=N logs every target change, clear, draw and blit of frame
 * N and dumps each render target when the frame leaves it (and the back
 * buffer at present) to <data>/frames/trace_N_SEQ.bmp, clamped to [0, 1]. */
static uint32_t trace_frame = 0xFFFFFFFFu;
static unsigned trace_seq;
static d3d_surface *trace_rt;

static int tracing(d3d_device *d) { return d->frame == trace_frame; }
void d3d_shader_trace(void);

/* VOID_TRACE_DIFF: render target 0 before each traced draw, to report what
 * the draw changed. */
static uint8_t *trace_before;
static uint32_t trace_before_w, trace_before_h;

static int trace_read_rt0(d3d_device *d, uint8_t **out, uint32_t *w, uint32_t *h)
{
    d3d_surface *s = d->rt[0];
    if (!s || !s->fmt || s->fmt->is_float || s->fmt->depth) return 0;
    *w = s->width; *h = s->height;
    *out = (uint8_t *)malloc((size_t)s->width * s->height * 4);
    if (s->multisample) {
        if (!read_fbo) { glGenFramebuffers(1, &read_fbo); glGenFramebuffers(1, &draw_fbo); }
        attach_read(GL_COLOR_ATTACHMENT0, s);
    }
    glReadBuffer(GL_COLOR_ATTACHMENT0);
    glReadPixels(0, 0, (GLsizei)s->width, (GLsizei)s->height, GL_RGBA, GL_UNSIGNED_BYTE, *out);
    int ok = glGetError() == GL_NO_ERROR;
    if (s->multisample) { glBindFramebuffer(GL_FRAMEBUFFER, fbo); d->fbo_dirty = 1; }
    return ok;
}

/* Whether the current frame is being traced (for the other D3D9 files). */
int d3d_trace_active(void) { return g_d3d_device && tracing(g_d3d_device); }

/* Trace the next frame (scripted "trace"). */
void d3d_request_trace(void) { if (g_d3d_device) trace_frame = g_d3d_device->frame + 1; }
static void run_request_trace(void *unused) { (void)unused; d3d_request_trace(); }

/* QA marker: x y drawable_width drawable_height, in screenshot top-left pixels.
 * Keep the dimensions in the request so an orientation/size change rejects it. */
static uint32_t trace_pixel[4], trace_pixel_frame = UINT32_MAX;
static unsigned trace_pixel_draws, trace_pixel_changes, trace_pixel_skipped;

static int trace_pixel_parse(const char *text, uint32_t out[4])
{
    uint32_t parsed[4];
    const unsigned char *p = (const unsigned char *)text;
    for (unsigned i = 0; i < 4; ++i) {
        while (isspace(*p)) ++p;
        if (*p < '0' || *p > '9') return 0;
        uint64_t value = 0;
        do { value = value * 10 + *p++ - '0'; if (value > INT32_MAX) return 0; }
        while (*p >= '0' && *p <= '9');
        parsed[i] = (uint32_t)value;
        if (*p && !isspace(*p)) return 0;
    }
    while (isspace(*p)) ++p;
    if (*p || !parsed[2] || !parsed[3] || parsed[0] >= parsed[2] || parsed[1] >= parsed[3]) return 0;
    memcpy(out, parsed, sizeof parsed);
    return 1;
}

static int trace_pixel_map(const uint32_t point[4], uint32_t bw, uint32_t bh,
                           uint32_t tw, uint32_t th, uint32_t xy[2])
{
    if (!bw || !bh || !tw || !th || !point[2] || !point[3] ||
        point[2] > INT32_MAX || point[3] > INT32_MAX || point[0] >= point[2] || point[1] >= point[3]) return 0;
    /* Match the present blit's float scale and integer rectangle exactly. */
    float scale = fminf((float)point[2] / bw, (float)point[3] / bh);
    uint32_t dw = (uint32_t)((float)bw * scale), dh = (uint32_t)((float)bh * scale);
    if (!dw || !dh || dw > point[2] || dh > point[3]) return 0;
    uint32_t left = (point[2] - dw) / 2;
    uint32_t top = point[3] - ((point[3] - dh) / 2 + dh);
    if (point[0] < left || point[0] - left >= dw || point[1] < top || point[1] - top >= dh) return 0;
    xy[0] = (uint32_t)(((uint64_t)(point[0] - left) * 2 + 1) * tw / ((uint64_t)dw * 2));
    /* Offscreen row zero is screen TOP: vpFlip=-1 and Present flips the blit.
     * Thus this FBO read uses y directly, not the window's height-1-y. */
    xy[1] = (uint32_t)(((uint64_t)(point[1] - top) * 2 + 1) * th / ((uint64_t)dh * 2));
    return xy[0] < tw && xy[1] < th;
}

static void run_request_pixel_trace(void *args)
{
    const uint32_t *point = (const uint32_t *)args;
    d3d_device *d = RDEV;
    EGLint w = 0, h = 0;
    if (window_mode && egl_surface != EGL_NO_SURFACE) {
        eglQuerySurface(egl_display, egl_surface, EGL_WIDTH, &w);
        eglQuerySurface(egl_display, egl_surface, EGL_HEIGHT, &h);
    }
    uint32_t xy[2];
    if (!d || !d->backbuffer || w <= 0 || h <= 0 || (uint32_t)w != point[2] || (uint32_t)h != point[3] ||
        !trace_pixel_map(point, d->backbuffer->width, d->backbuffer->height,
                         d->backbuffer->width, d->backbuffer->height, xy)) {
        void_log("[pixel-trace] rejected: drawable mismatch or point outside presented image");
        return;
    }
    memcpy(trace_pixel, point, sizeof trace_pixel);
    trace_pixel_frame = trace_frame = d->frame + 1;
    trace_pixel_draws = trace_pixel_changes = trace_pixel_skipped = 0;
    void_log("[pixel-trace] begin frame=%u screen-top-left=%u,%u drawable=%ux%u backbuffer=%ux%u fbo-read=%u,%u maxDraws=4096",
        trace_pixel_frame, point[0], point[1], point[2], point[3], d->backbuffer->width, d->backbuffer->height, xy[0], xy[1]);
}

static uint32_t shader_tag(const void *shader)
{
    if (!shader) return 0;
    const d3d_shader *sh = (const d3d_shader *)shader;
    uint32_t h = 2166136261u;
    for (uint32_t i = 0; i < sh->size; ++i) h = (h ^ sh->bytecode[i]) * 16777619u;
    return h;
}

static void trace_dump(d3d_device *d, d3d_surface *s, const char *why)
{
    if (!s || !s->fmt || s->fmt->depth) return;
    uint32_t w = s->width, h = s->height, rect[4] = { 0, 0, w, h };
    float *px = (float *)malloc((size_t)w * h * 16);
    if (!d3d_gl_read_rgba(s, rect, px)) {
        void_log("[trace] %s: surface %ux%u fmt %u unreadable", why, w, h, s->format);
        free(px);
        return;
    }
    float lo[4] = { 1e30f, 1e30f, 1e30f, 1e30f }, hi[4] = { -1e30f, -1e30f, -1e30f, -1e30f };
    for (size_t i = 0; i < (size_t)w * h; ++i)
        for (int k = 0; k < 4; ++k) {
            float v = px[4 * i + k];
            if (v < lo[k]) lo[k] = v;
            if (v > hi[k]) hi[k] = v;
        }
    char path[1100];
    snprintf(path, sizeof path, "%s/frames", void_data_dir());
    mkdir(path, 0775);
    snprintf(path, sizeof path, "%s/frames/trace_%u_%03u.bmp", void_data_dir(), d->frame, trace_seq++);
    FILE *f = fopen(path, "wb");
    if (f) {
        uint32_t row = w * 3, pad = (4 - row % 4) % 4, size = 54 + (row + pad) * h;
        uint8_t header[54] = { 'B', 'M' };
        memcpy(header + 2, &size, 4);
        uint32_t v = 54; memcpy(header + 10, &v, 4);
        v = 40; memcpy(header + 14, &v, 4);
        memcpy(header + 18, &w, 4); memcpy(header + 22, &h, 4);
        header[26] = 1; header[28] = 24;
        fwrite(header, 1, 54, f);
        uint8_t zero[4] = {0};
        for (uint32_t y = h; y-- > 0;) {
            for (uint32_t x = 0; x < w; ++x) {
                const float *c = px + 4 * ((size_t)y * w + x);
                uint8_t bgr[3];
                for (int k = 0; k < 3; ++k) {
                    float t = c[2 - k];
                    bgr[k] = (uint8_t)(t <= 0.0f ? 0 : t >= 1.0f ? 255 : t * 255.0f + 0.5f);
                }
                fwrite(bgr, 1, 3, f);
            }
            fwrite(zero, 1, pad, f);
        }
        fclose(f);
    }
    void_log("[trace] %s: %ux%u fmt %u -> %s  r[%g,%g] g[%g,%g] b[%g,%g] a[%g,%g]", why, w, h, s->format, path,
        lo[0], hi[0], lo[1], hi[1], lo[2], hi[2], lo[3], hi[3]);
    free(px);
}

/* What the render framebuffer object has attached. Re-attaching the very same
 * texture still ends a tiler's render pass (Mali stores and reloads every
 * tile), and the map set its depth surface ~290 times a frame: only real
 * changes reach GL. A deleted texture's name can come back, so deletion
 * forgets it (d3d_gl_forget_texture). */
typedef struct { GLuint tex; GLenum target; GLint level, layer; GLsizei samples; } fb_attachment;
static fb_attachment fb_color[4] = { { FB_UNKNOWN, 0, 0, 0 }, { FB_UNKNOWN, 0, 0, 0 }, { FB_UNKNOWN, 0, 0, 0 },
                                     { FB_UNKNOWN, 0, 0, 0 } };
static fb_attachment fb_depth = { FB_UNKNOWN, 0, 0, 0 };
static GLenum fb_depth_point = FB_UNKNOWN, fb_bufs[4];
static uint32_t fb_depth_w, fb_depth_h;
static GLsizei fb_buf_count = -1;

static fb_attachment attachment_of(d3d_surface *s)
{
    fb_attachment a = { 0, GL_TEXTURE_2D, 0, 0 };
    if (s) a.tex = d3d_surface_gl_texture(s, &a.target, &a.level, &a.layer);
#ifdef D3DUSAGE_RESOLVE_ONLY
    if (s && (a.target == GL_RENDERBUFFER || s->msrtt)) a.samples = (GLsizei)s->multisample;
#endif
    return a;
}

static int same_attachment(fb_attachment a, fb_attachment b)
{
    return a.tex == b.tex && a.target == b.target && a.level == b.level && a.layer == b.layer && a.samples == b.samples;
}

static void put_attachment(GLenum point, fb_attachment a)
{
    if (!a.tex) glFramebufferTexture2D(GL_FRAMEBUFFER, point, GL_TEXTURE_2D, 0, 0);
    else if (a.target == GL_RENDERBUFFER) glFramebufferRenderbuffer(GL_FRAMEBUFFER, point, GL_RENDERBUFFER, a.tex);
    else if (a.target == GL_TEXTURE_3D) glFramebufferTextureLayer(GL_FRAMEBUFFER, point, a.tex, a.level, a.layer);
#ifdef D3DUSAGE_RESOLVE_ONLY
    else if (a.samples) msrtt_texture(GL_FRAMEBUFFER, point, a.target, a.tex, a.level, a.samples);
#endif
    else glFramebufferTexture2D(GL_FRAMEBUFFER, point, a.target, a.tex, a.level);
}

void d3d_gl_forget_texture(GLuint tex)
{
    for (int i = 0; i < 32; ++i) if (unit_tex[i] == tex) unit_tex[i] = 0;   /* deletion unbinds it everywhere */
    for (int i = 0; i < 4; ++i) if (fb_color[i].tex == tex) fb_color[i].tex = FB_UNKNOWN;
    if (fb_depth.tex == tex) { fb_depth.tex = FB_UNKNOWN; fb_depth_point = FB_UNKNOWN; }
}

static d3d_surface *scene_color, *scene_depth;
static int scene_phase, scene_promoted;
static uint64_t post_promotion_draws, post_promotion_frame_draws, post_promotion_max;
static unsigned post_promotion_presents;
static int post_promotion_seen;

static void note_post_promotion_draw(d3d_device *d)
{
    if (scene_promoted && d->st.rs[7] && d->auto_depth && d->ds == d->auto_depth) {
        ++post_promotion_frame_draws;
        post_promotion_seen = 1;
    }
}

static void post_promotion_present(void)
{
    post_promotion_draws += post_promotion_frame_draws;
    if (post_promotion_frame_draws > post_promotion_max) post_promotion_max = post_promotion_frame_draws;
    post_promotion_frame_draws = 0;
    ++post_promotion_presents;
    if (post_promotion_presents % 300 == 0) {
        if (post_promotion_draws)
            void_log("[gl] post-promotion depth-tested draws: %llu in last 300 frames (max %llu per frame)",
                (unsigned long long)post_promotion_draws, (unsigned long long)post_promotion_max);
        post_promotion_draws = post_promotion_max = 0;
    }
    if (post_promotion_presents == 600 && !post_promotion_seen)
        void_log("[gl] post-promotion depth-tested draws: none in first 600 frames");
}

static int ui_depth_copy(void)
{
    static int mode;
    if (!mode) {
        const char *value = getenv("CRASHDAY_UI_DEPTH");
        mode = 1;
        if (value && (!strcmp(value, "copy") || !strcmp(value, "1"))) mode = 1;
        else if (value && (!strcmp(value, "clear") || !strcmp(value, "2"))) mode = 2;
        void_log("[gl] ui depth promotion: %s (%s)", mode == 1 ? "copy" : "clear",
            cdr_renderer_is_vulkan() ? "vulkan" : "gles");
    }
    return mode == 1;
}
static _Atomic uint64_t scene_ui_scale_bits = 0x3F8000003F800000ull;

static void publish_ui_scale(d3d_device *d)
{
    float scale[2] = {1.0f, 1.0f};
    if (!scene_phase && !scene_promoted && scene_color && d && d->backbuffer) {
        scale[0] = (float)d->backbuffer->width / scene_color->width;
        scale[1] = (float)d->backbuffer->height / scene_color->height;
    }
    uint64_t bits;
    memcpy(&bits, scale, sizeof bits);
    atomic_store_explicit(&scene_ui_scale_bits, bits, memory_order_release);
}

static d3d_surface *ui_surface(d3d_device *d, d3d_surface *surface)
{
    if (scene_phase || scene_promoted) return surface;
    if (surface == d->backbuffer && scene_color) return scene_color;
    if (surface == d->auto_depth && scene_depth) return scene_depth;
    return surface;
}

typedef struct { d3d_surface *color[4], *depth; } gl_targets;

static uint64_t bb_invalidations, bb_cancellations;

static void cancel_backbuffer_invalidate(d3d_surface *s)
{
    d3d_device *d = RDEV;
    if (d && s && s == d->backbuffer && d->bb_invalidate_pending) {
        d->bb_invalidate_pending = 0;
        ++bb_cancellations;
    }
}

static void run_backbuffer_access(void *args)
{
    cancel_backbuffer_invalidate(*(d3d_surface **)args);
}

void d3d_gl_backbuffer_access(d3d_surface *s)
{
    if (cdr_renderer_is_vulkan()) return;
    if (d3d_rt_executing()) { cancel_backbuffer_invalidate(s); return; }
    if (!s || !s->dev || s != s->dev->backbuffer) return;
    if (g_d3d_device) d3d_rt_sync_state(g_d3d_device);
    d3d_rt_call(run_backbuffer_access, &s, sizeof s);
}

static gl_targets draw_targets(d3d_device *d)
{
    gl_targets targets;
    for (int i = 0; i < 4; ++i) targets.color[i] = ui_surface(d, d->rt[i]);
    targets.depth = ui_surface(d, d->ds);
    return targets;
}

#include "d3d9_msaa.inc"
#include "fsr1_programs.inc"
#include "d3d9_fsr1.inc"

/* GPU writes invalidate the derived levels even when the FBO binding is unchanged. */
static void surface_written(d3d_surface *s)
{
    multisample_written(s);
    if (s && s->container && s->level == 0 && (s->container->usage & D3DUSAGE_AUTOGENMIPMAP))
        s->container->mips_dirty = 1;
}

static void targets_written(d3d_device *d)
{
    for (int i = 0; i < 4; ++i) surface_written(ui_surface(d, d->rt[i]));
}

static void ui_rect(d3d_device *d, const uint32_t in[4], uint32_t out[4])
{
    if (scene_phase || scene_promoted || d->rt[0] != d->backbuffer || !scene_color) {
        memcpy(out, in, 4 * sizeof *out);
        return;
    }
    for (int i = 0; i < 4; ++i)
        out[i] = (uint32_t)lround((double)(int32_t)in[i] * (i & 1 ?
            (double)scene_color->height / d->backbuffer->height : (double)scene_color->width / d->backbuffer->width));
}

d3d_surface *d3d_gl_ui_target(d3d_device *d, d3d_surface *surface)
{
    return ui_surface(d, surface);
}

void d3d_gl_ui_rect(d3d_device *d, const uint32_t in[4], uint32_t out[4])
{
    ui_rect(d, in, out);
}

void d3d_pace_arm(int live)
{
    window_mode = live ? 1 : 0;
    atomic_store(&surface_live, live ? 1 : 0);
    if (live) atomic_store(&pace_restart, 1);
}

static int trace_pixel_read(d3d_device *d, d3d_surface *s, uint8_t rgba[4], uint32_t xy[2])
{
    if (d->frame != trace_pixel_frame || d->rt[0] != d->backbuffer || trace_pixel_draws >= 4096) return 0;
    if (!s || !s->fmt || s->fmt->depth || s->fmt->is_float ||
        !trace_pixel_map(trace_pixel, d->backbuffer->width, d->backbuffer->height, s->width, s->height, xy)) return 0;
    if (s->multisample) {
        uint32_t rect[4] = {xy[0], xy[1], xy[0] + 1, xy[1] + 1};
        float pixel[4];
        if (!d3d_gl_read_rgba(s, rect, pixel)) return 0;
        for (int i = 0; i < 4; ++i) rgba[i] = (uint8_t)lroundf(fmaxf(0, fminf(1, pixel[i])) * 255);
        return 1;
    }
    GLint read_fb, draw_fb, read_buffer;
    glGetIntegerv(GL_READ_FRAMEBUFFER_BINDING, &read_fb);
    glGetIntegerv(GL_DRAW_FRAMEBUFFER_BINDING, &draw_fb);
    if (!draw_fb) return 0;
    glBindFramebuffer(GL_READ_FRAMEBUFFER, (GLuint)draw_fb);
    glGetIntegerv(GL_READ_BUFFER, &read_buffer);
    glReadBuffer(GL_COLOR_ATTACHMENT0);
    glReadPixels((GLint)xy[0], (GLint)xy[1], 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, rgba);
    GLenum error = glGetError();
    glReadBuffer((GLenum)read_buffer);
    glBindFramebuffer(GL_READ_FRAMEBUFFER, (GLuint)read_fb);
    if (error) void_log("[pixel-trace] read error %04X", error);
    return error == GL_NO_ERROR;
}

static void scissor_box(d3d_device *d, int x, int y, int w, int h, GLint box[4])
{
    uint32_t in[4] = {(uint32_t)x, (uint32_t)y, (uint32_t)(x + w), (uint32_t)(y + h)}, out[4];
    ui_rect(d, in, out);
    box[0] = (GLint)out[0]; box[1] = (GLint)out[1];
    box[2] = (GLint)(out[2] - out[0]); box[3] = (GLint)(out[3] - out[1]);
}

static void ui_scissor(d3d_device *d, int x, int y, int w, int h)
{
    GLint box[4];
    scissor_box(d, x, y, w, h, box);
    glScissor(box[0], box[1], box[2], box[3]);
}

void d3d_gl_ui_scale(float out[2])
{
    uint64_t bits = atomic_load_explicit(&scene_ui_scale_bits, memory_order_acquire);
    memcpy(out, &bits, sizeof bits);
}

/* Promotion runs with scene_phase == -1, so these are the full-size targets. */
static void clear_ui_depth(d3d_device *d)
{
    d3d_surface *saved_rt[4], *saved_ds = d->ds;
    uint32_t saved_viewport[4], saved_scissor = d->st.rs[174];
    memcpy(saved_rt, d->rt, sizeof saved_rt);
    memcpy(saved_viewport, d->st.viewport, sizeof saved_viewport);
    d->rt[0] = d->backbuffer;
    for (int i = 1; i < 4; ++i) d->rt[i] = NULL;
    d->ds = d->auto_depth;
    d->st.viewport[0] = d->st.viewport[1] = 0;
    d->st.viewport[2] = d->backbuffer->width;
    d->st.viewport[3] = d->backbuffer->height;
    d->st.rs[174] = 0;
    d->fbo_dirty = 1;
    if (cdr_renderer_is_vulkan()) {
        cdr_vk_clear(d, 0, NULL, 2u | 4u, 0, 1.0f, 0);
    } else {
        d3d_gl_bind_targets(d);
        glDisable(GL_SCISSOR_TEST);
        glDepthMask(GL_TRUE);
        glClearDepthf(1.0f);
        GLbitfield mask = GL_DEPTH_BUFFER_BIT;
        if (gles_stencil_clear() && d->auto_depth->fmt && d->auto_depth->fmt->stencil) {
            glStencilMask(0xFF);
            glClearStencil(0);
            mask |= GL_STENCIL_BUFFER_BIT;
        }
        glClear(mask);
        surface_written(d->auto_depth);
        raster_state_valid = 0;
    }
    memcpy(d->rt, saved_rt, sizeof saved_rt);
    d->ds = saved_ds;
    memcpy(d->st.viewport, saved_viewport, sizeof saved_viewport);
    d->st.rs[174] = saved_scissor;
    d->fbo_dirty = 1;
}

static void gl_ui_pass(int enabled)
{
    d3d_device *d = RDEV;
    if (d && cdr_renderer_is_vulkan()) cdr_vk_ui_phase(enabled);
    if (d && !cdr_renderer_is_vulkan()) promotion_config();
    if (!d || !scene_color) return;
    int copy_depth = ui_depth_copy();
    if (cdr_renderer_is_vulkan()) {
        if (enabled && !scene_phase && !scene_promoted) {
            scene_phase = -1;
            uint32_t sr[4] = {0, 0, scene_color->width, scene_color->height};
            uint32_t dr[4] = {0, 0, d->backbuffer->width, d->backbuffer->height};
            int promoted = cdr_vk_promote_ui(scene_color, scene_depth, d->backbuffer, d->auto_depth, sr, dr, copy_depth);
            if (promoted < 0) {
                scene_phase = 0;
                publish_ui_scale(d);
                return;
            }
            if (!promoted) {
                if (!cdr_vk_blit(scene_color, sr, d->backbuffer, dr, 2)) {
                    scene_phase = 0;
                    publish_ui_scale(d);
                    return;
                }
                if (d->auto_depth && !cdr_vk_promote_depth(scene_depth, sr, d->auto_depth, dr, copy_depth))
                    clear_ui_depth(d);
            }
            scene_phase = 1;
            scene_promoted = 1;
        } else if (enabled) scene_phase = 1;
        else scene_phase = 0;
        publish_ui_scale(d);
        return;
    }
    if (enabled && !scene_phase && !scene_promoted) {
        scene_phase = -1;
        uint32_t sr[4] = {0, 0, scene_color->width, scene_color->height};
        uint32_t dr[4] = {0, 0, d->backbuffer->width, d->backbuffer->height};
        int full_ui = d->rt[0] == d->backbuffer && d->ds == d->auto_depth &&
            !d->rt[1] && !d->rt[2] && !d->rt[3] &&
            (!d->auto_depth || (d->auto_depth->width == dr[2] && d->auto_depth->height == dr[3])) &&
            (!scene_depth || (scene_depth->width == sr[2] && scene_depth->height == sr[3]));
        promotion_discard = full_ui;
        int fused = copy_depth && !fsr1_enabled && promotion_fused(d);
        if (!fused) {
            if (full_ui) {
                d->fbo_dirty = 1;
                d3d_gl_bind_targets(d);
                promotion_invalidate(GL_FRAMEBUFFER, 1, !copy_depth || scene_depth ? d->auto_depth : NULL);
            }
            if (!fsr1_upscale(scene_color, d->backbuffer))
                d3d_gl_blit(scene_color, sr, d->backbuffer, dr, 2);
            if (d->auto_depth) {
                if (!copy_depth || (scene_depth && scene_depth->msrtt)) clear_ui_depth(d);
                else if (scene_depth) d3d_gl_blit(scene_depth, sr, d->auto_depth, dr, 1);
            }
            d->fbo_dirty = 1;
        }
        promotion_discard = 0;
        scene_phase = 1;
        scene_promoted = 1;
    } else if (enabled) scene_phase = 1;
    else scene_phase = 0;
    publish_ui_scale(d);
}

static void run_ui_pass(void *args) { gl_ui_pass(*(const int *)args); }

void d3d_gl_ui_pass(int enabled)
{
    if (d3d_rt_executing()) { gl_ui_pass(enabled); return; }
    if (!g_d3d_device) return;
    d3d_rt_sync_state(g_d3d_device);
    d3d_rt_call(run_ui_pass, &enabled, sizeof enabled);
}

static void scene_destroy(void)
{
    multisample_written(scene_color);
    multisample_written(scene_depth);
    d3d_surface_free_gpu(scene_color);
    d3d_surface_free_gpu(scene_depth);
    scene_color = scene_depth = NULL;
    scene_phase = scene_promoted = 0;
}

static void gl_resize_scene(uint32_t percent)
{
    d3d_device *d = RDEV;
    scene_destroy();
    if (cdr_renderer_is_vulkan()) {
        const char *upscaler = getenv("CRASHDAY_UPSCALER");
        atomic_store_explicit(&fsr1_status, upscaler && !strcmp(upscaler, "fsr1") ? -1 : 0, memory_order_release);
        if (percent == 100 || !d || !d->backbuffer) { cdr_vk_configure_ui(d, NULL, percent); publish_ui_scale(d); return; }
        uint32_t scene_samples = d->backbuffer->multisample;
        scene_color = d3d_surface_create_gpu(d, d->backbuffer->width * percent / 100,
            d->backbuffer->height * percent / 100, d->backbuffer->format, D3DUSAGE_RENDERTARGET, D3DPOOL_DEFAULT, scene_samples);
        if (!scene_color) void_fatal("Cannot allocate the scaled 3D render target");
        if (d->auto_depth)
            scene_depth = d3d_surface_create_gpu(d, scene_color->width, scene_color->height,
                d->auto_depth->format, D3DUSAGE_DEPTHSTENCIL | (ui_depth_copy() ? CDR_VK_DEPTH_SOURCE_USAGE : 0),
                D3DPOOL_DEFAULT, scene_samples);
        if (d->auto_depth && !scene_depth) void_fatal("Cannot allocate the scaled 3D depth buffer");
        cdr_vk_configure_ui(d, scene_color, percent);
        publish_ui_scale(d);
        void_log("[vk] 3D target %ux%u, UI backbuffer %ux%u", scene_color->width, scene_color->height,
            d->backbuffer->width, d->backbuffer->height);
        return;
    }
    if (percent <= 100) fsr1_init();
    else { fsr1_enabled = 0; atomic_store_explicit(&fsr1_status, 0, memory_order_release); }
    if ((percent == 100 && !fsr1_enabled) || !d->backbuffer) { publish_ui_scale(d); return; }
    uint32_t scene_samples = d->backbuffer->multisample;
    if (fsr1_enabled && !scene_samples) {
        for (uint32_t samples = 4; samples >= 2; samples /= 2)
            if (d3d_gl_supports_samples(d->backbuffer->format, samples) &&
                (!d->auto_depth || d3d_gl_supports_samples(d->auto_depth->format, samples))) { scene_samples = samples; break; }
        if (!scene_samples) { fsr1_enabled = 0; atomic_store_explicit(&fsr1_status, -1, memory_order_release); }
    }
    scene_color = d3d_surface_create_gpu(d, d->backbuffer->width * percent / 100,
        d->backbuffer->height * percent / 100, d->backbuffer->format, D3DUSAGE_RENDERTARGET
#ifdef D3DUSAGE_RESOLVE_ONLY
            | (d->backbuffer->resolve_only && !ui_depth_copy() ? D3DUSAGE_RESOLVE_ONLY : 0)
#endif
            , D3DPOOL_DEFAULT, scene_samples);
    if (!scene_color) void_fatal("Cannot allocate the scaled 3D render target");
    if (d->auto_depth)
        scene_depth = d3d_surface_create_gpu(d, scene_color->width, scene_color->height,
            d->auto_depth->format, D3DUSAGE_DEPTHSTENCIL
#ifdef D3DUSAGE_RESOLVE_ONLY
            | (d->auto_depth->resolve_only && !ui_depth_copy() ? D3DUSAGE_RESOLVE_ONLY : 0)
#endif
            , D3DPOOL_DEFAULT, scene_samples);
    if (d->auto_depth && !scene_depth) void_fatal("Cannot allocate the scaled 3D depth buffer");
    d->fbo_dirty = 1;
    raster_state_valid = 0;
    publish_ui_scale(d);
    void_log("[gl] 3D target %ux%u, UI backbuffer %ux%u", scene_color->width, scene_color->height,
        d->backbuffer->width, d->backbuffer->height);
}

static void run_resize_scene(void *args) { gl_resize_scene(*(const uint32_t *)args); }

void d3d_gl_resize_scene(d3d_device *d)
{
    d3d_rt_sync_state(d);
    const char *text = getenv("CRASHDAY_RENDER_SCALE");
    char *end;
    unsigned percent = text && *text ? (unsigned)strtoul(text, &end, 10) : 100;
    if (!text || !*text || *end || percent < 25 || percent > 200) percent = 100;
    d3d_rt_sync(run_resize_scene, &percent);
}

static void run_scene_dimensions(void *args)
{
    uint32_t *out = (uint32_t *)args;
    const d3d_surface *s = scene_color ? scene_color : RDEV->backbuffer;
    out[0] = s ? s->width : 0;
    out[1] = s ? s->height : 0;
}

void d3d_gl_scene_dimensions(d3d_device *d, uint32_t out[2])
{
    (void)d;
    d3d_rt_sync(run_scene_dimensions, out);
}

static void bind_draw_targets(d3d_device *dev, const gl_targets *targets)
{
    if (!fbo) glGenFramebuffers(1, &fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    if (!dev->fbo_dirty) return;
    if (tracing(dev) && trace_rt != dev->rt[0]) {
        if (trace_rt) trace_dump(dev, trace_rt, "target done");
        trace_rt = dev->rt[0];
        void_log("[trace] target rt0 %p %ux%u fmt %u%s, rt1 %p, ds %p %ux%u fmt %u", (void *)dev->rt[0],
            dev->rt[0] ? dev->rt[0]->width : 0, dev->rt[0] ? dev->rt[0]->height : 0, dev->rt[0] ? dev->rt[0]->format : 0,
            dev->rt[0] == dev->backbuffer ? " (back buffer)" : "", (void *)dev->rt[1], (void *)dev->ds,
            dev->ds ? dev->ds->width : 0, dev->ds ? dev->ds->height : 0, dev->ds ? dev->ds->format : 0);
    }
    GLenum bufs[4];
    int last = 0, changed = 0;
    for (int i = 0; i < 4; ++i) {
        d3d_surface *s = targets->color[i];
        int usable = s && s->fmt && s->fmt->internal;
        fb_attachment a = attachment_of(usable ? s : NULL);
        if (!same_attachment(a, fb_color[i])) {
            put_attachment(GL_COLOR_ATTACHMENT0 + (GLenum)i, a);
            fb_color[i] = a;
            changed = 1;
        }
        bufs[i] = usable ? GL_COLOR_ATTACHMENT0 + (GLenum)i : GL_NONE;
        if (usable) last = i + 1;
    }
    GLsizei count = last ? last : 1;
    if (count != fb_buf_count || memcmp(bufs, fb_bufs, sizeof(GLenum) * (size_t)count)) {
        glDrawBuffers(count, bufs);
        memcpy(fb_bufs, bufs, sizeof bufs);
        fb_buf_count = count;
    }
    d3d_surface *depth = targets->depth;
    fb_attachment z = attachment_of(depth);
    GLenum point = depth ? depth_attachment(depth) : 0;
    d3d_surface *rt0 = targets->color[0];
    if (!depth && fb_depth_point != FB_UNKNOWN && fb_depth_point && fb_depth.tex != FB_UNKNOWN && rt0 &&
        fb_depth_w >= rt0->width && fb_depth_h >= rt0->height && !rt0->multisample && !fb_depth.samples) {
        /* No depth surface: keep the last one attached while it covers the
         * colour target. Depth and stencil tests and clears all check d->ds,
         * so it is neither read nor written; detaching it would end the
         * render pass at every NULL <-> surface toggle (the map toggles
         * between passes ~10 times a frame). */
        z = fb_depth;
        point = fb_depth_point;
    }
    if (point != fb_depth_point || !same_attachment(z, fb_depth)) {
        if (fb_depth_point == FB_UNKNOWN) {
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_STENCIL_ATTACHMENT, GL_TEXTURE_2D, 0, 0);
            glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_TEXTURE_2D, 0, 0);
        } else if (fb_depth_point && fb_depth_point != point) {
            glFramebufferTexture2D(GL_FRAMEBUFFER, fb_depth_point, GL_TEXTURE_2D, 0, 0);
        }
        if (point) put_attachment(point, z);
        if (tracing(dev)) void_log("[trace] depth attachment %u -> %u (ds %p)", fb_depth.tex, z.tex, (void *)dev->ds);
        fb_depth = z;
        fb_depth_point = point;
        if (depth) { fb_depth_w = depth->width; fb_depth_h = depth->height; }
        changed = 1;
    }
    GLenum status = changed ? glCheckFramebufferStatus(GL_FRAMEBUFFER) : GL_FRAMEBUFFER_COMPLETE;
    if (status != GL_FRAMEBUFFER_COMPLETE) {
#ifdef D3DUSAGE_RESOLVE_ONLY
        int implicit = 0;
        for (int i = 0; i < 4; ++i) if (targets->color[i] && targets->color[i]->msrtt) implicit = 1;
        if (depth && depth->msrtt) implicit = 1;
        if (implicit) {
            /* Consume the failed-FBO error before allocating replacement storage. */
            while (glGetError() != GL_NO_ERROR) {}
            msrtt_fallback(depth);
            for (int i = 0; i < 4; ++i) msrtt_fallback(targets->color[i]);
            dev->fbo_dirty = 1;
            bind_draw_targets(dev, targets);
            return;
        }
#endif
        static int warned;
        if (warned++ < 20)
            void_log("[gl] framebuffer incomplete %04X: rt0 %ux%u fmt %u, ds %ux%u fmt %u", status,
                dev->rt[0] ? dev->rt[0]->width : 0, dev->rt[0] ? dev->rt[0]->height : 0, dev->rt[0] ? dev->rt[0]->format : 0,
                dev->ds ? dev->ds->width : 0, dev->ds ? dev->ds->height : 0, dev->ds ? dev->ds->format : 0);
    }
    dev->fbo_dirty = 0;
}

void d3d_gl_bind_targets(d3d_device *dev)
{
    gl_targets targets = draw_targets(dev);
    bind_draw_targets(dev, &targets);
}

/* Called only after binding an actual draw or colour-clear target. Other
 * binds (copies, depth-only clears, restoration) must not start this pass. */
static void consume_backbuffer_invalidate(d3d_device *dev, const gl_targets *targets)
{
    if (!dev->bb_invalidate_pending) return;
    d3d_surface *bb = dev->backbuffer;
    int bound = 0;
    for (int i = 0; i < 4; ++i) if (bb && targets->color[i] == bb) bound = 1;
    if (!bound) return;
    dev->bb_invalidate_pending = 0;
    fb_attachment original = attachment_of(bb);
    if (dev->pp[6] != 1 || !bb->multisample || !original.tex || original.target != GL_RENDERBUFFER) return;
    GLenum color = GL_COLOR_ATTACHMENT0;
    if (same_attachment(original, fb_color[0])) {
        glInvalidateFramebuffer(GL_DRAW_FRAMEBUFFER, 1, &color);
    } else {
        /* A backbuffer in another MRT slot still discards only its original
         * renderbuffer. Never discard an unrelated RT or a resolved copy. */
        multisample_framebuffers();
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER, multisample_draw_fbo);
        attach(GL_DRAW_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, bb);
        glInvalidateFramebuffer(GL_DRAW_FRAMEBUFFER, 1, &color);
        attach(GL_DRAW_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, NULL);
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);
    }
    ++bb_invalidations;
}

/* --------------------------------------------------------------- state */
static GLenum compare(uint32_t f)
{
    static const GLenum map[] = { GL_ALWAYS, GL_NEVER, GL_LESS, GL_EQUAL, GL_LEQUAL, GL_GREATER, GL_NOTEQUAL, GL_GEQUAL, GL_ALWAYS };
    return f < 9 ? map[f] : GL_ALWAYS;
}

static GLenum blend_factor(uint32_t b, int alpha)
{
    switch (b) {
    case 1: return GL_ZERO;
    case 2: return GL_ONE;
    case 3: return alpha ? GL_SRC_ALPHA : GL_SRC_COLOR;
    case 4: return alpha ? GL_ONE_MINUS_SRC_ALPHA : GL_ONE_MINUS_SRC_COLOR;
    case 5: return GL_SRC_ALPHA;
    case 6: return GL_ONE_MINUS_SRC_ALPHA;
    case 7: return GL_DST_ALPHA;
    case 8: return GL_ONE_MINUS_DST_ALPHA;
    case 9: return alpha ? GL_DST_ALPHA : GL_DST_COLOR;
    case 10: return alpha ? GL_ONE_MINUS_DST_ALPHA : GL_ONE_MINUS_DST_COLOR;
    case 11: return GL_SRC_ALPHA_SATURATE;
    case 14: return alpha ? GL_CONSTANT_ALPHA : GL_CONSTANT_COLOR;
    case 15: return alpha ? GL_ONE_MINUS_CONSTANT_ALPHA : GL_ONE_MINUS_CONSTANT_COLOR;
    default: return GL_ONE;
    }
}

static GLenum blend_op(uint32_t op)
{
    switch (op) {
    case 2: return GL_FUNC_SUBTRACT;
    case 3: return GL_FUNC_REVERSE_SUBTRACT;
    case 4: return GL_MIN;
    case 5: return GL_MAX;
    default: return GL_FUNC_ADD;
    }
}

static GLenum stencil_op(uint32_t op)
{
    static const GLenum map[] = { GL_KEEP, GL_KEEP, GL_ZERO, GL_REPLACE, GL_INCR, GL_DECR, GL_INVERT, GL_INCR_WRAP, GL_DECR_WRAP };
    return op < 9 ? map[op] : GL_KEEP;
}

static float u2f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }

typedef struct {
    int depth_test, depth_write, blend, cull, stencil, scissor, offset;
    GLenum depth_func, cull_face, blend_factors[4], blend_ops[2];
    uint32_t blend_color, stencil_mask, color_mask[4];
    struct { GLenum func; GLint ref; GLuint mask; } stencil_func[2];
    GLenum stencil_ops[2][3];
    uint32_t viewport[4];
    GLint scissor_box[4];
    GLfloat depth_range[2], polygon_offset[2];
} raster_state;
static raster_state raster_state_held;

static void set_capability(GLenum cap, int enabled)
{
    if (enabled) glEnable(cap);
    else glDisable(cap);
}

static void apply_draw_state(d3d_device *d, const d3d_surface *depth, const uint32_t viewport[4])
{
    const uint32_t *rs = d->st.rs;
    raster_state next = {
        .depth_test = rs[7] && depth, .depth_write = rs[14] != 0, .depth_func = compare(rs[23]),
        .blend = rs[27] != 0, .cull = rs[22] != 1, .cull_face = rs[22] == 2 ? GL_FRONT : GL_BACK,
        .stencil = rs[52] && depth && depth->fmt && depth->fmt->stencil, .scissor = rs[174] != 0,
        .color_mask = {rs[168] & 15, rs[190] & 15, rs[191] & 15, rs[192] & 15},
        .depth_range = {d->st.viewport_z[0], d->st.viewport_z[1]},
    };
    memcpy(next.viewport, viewport, sizeof next.viewport);
    float bias = u2f(rs[195]), slope = u2f(rs[175]);
    next.offset = bias != 0.0f || slope != 0.0f;
    next.polygon_offset[0] = slope;
    next.polygon_offset[1] = bias * ((depth && depth->fmt && depth->fmt->bits == 16) ? 65535.0f : 16777215.0f);

#define APPLY_RASTER(member, call) do { \
    if (!raster_state_valid || memcmp(&next.member, &raster_state_held.member, sizeof next.member)) { \
        call; \
        memcpy(&raster_state_held.member, &next.member, sizeof next.member); \
    } \
} while (0)
    APPLY_RASTER(depth_test, set_capability(GL_DEPTH_TEST, next.depth_test));
    APPLY_RASTER(depth_func, glDepthFunc(next.depth_func));
    APPLY_RASTER(depth_write, glDepthMask(next.depth_write ? GL_TRUE : GL_FALSE));
    APPLY_RASTER(blend, set_capability(GL_BLEND, next.blend));
    if (next.blend || !raster_state_valid) {
        uint32_t src = rs[19], dst = rs[20];
        if (src == 12) { src = 5; dst = 6; } else if (src == 13) { src = 6; dst = 5; }
        uint32_t asrc = src, adst = dst, aop = rs[171];
        if (rs[206]) {
            asrc = rs[207]; adst = rs[208]; aop = rs[209];
            if (asrc == 12) { asrc = 5; adst = 6; } else if (asrc == 13) { asrc = 6; adst = 5; }
        }
        next.blend_factors[0] = blend_factor(src, 0); next.blend_factors[1] = blend_factor(dst, 0);
        next.blend_factors[2] = blend_factor(asrc, 1); next.blend_factors[3] = blend_factor(adst, 1);
        next.blend_ops[0] = blend_op(rs[171]); next.blend_ops[1] = blend_op(aop);
        next.blend_color = rs[193];
        APPLY_RASTER(blend_factors, glBlendFuncSeparate(next.blend_factors[0], next.blend_factors[1],
            next.blend_factors[2], next.blend_factors[3]));
        APPLY_RASTER(blend_ops, glBlendEquationSeparate(next.blend_ops[0], next.blend_ops[1]));
        uint32_t bf = next.blend_color;
        APPLY_RASTER(blend_color, glBlendColor(((bf >> 16) & 255) / 255.0f, ((bf >> 8) & 255) / 255.0f,
            (bf & 255) / 255.0f, (bf >> 24) / 255.0f));
    }
    if (!raster_state_valid) glFrontFace(GL_CCW);
    APPLY_RASTER(cull, set_capability(GL_CULL_FACE, next.cull));
    if (next.cull || !raster_state_valid) APPLY_RASTER(cull_face, glCullFace(next.cull_face));
    APPLY_RASTER(stencil, set_capability(GL_STENCIL_TEST, next.stencil));
    if (next.stencil || !raster_state_valid) {
        for (int side = 0; side < 2; ++side) {
            int separate = side && rs[185];
            GLenum face = side ? GL_BACK : GL_FRONT;
            next.stencil_func[side].func = compare(rs[separate ? 189 : 56]);
            next.stencil_func[side].ref = (GLint)rs[57];
            next.stencil_func[side].mask = rs[58];
            for (int i = 0; i < 3; ++i) next.stencil_ops[side][i] = stencil_op(rs[(separate ? 186 : 53) + i]);
            APPLY_RASTER(stencil_func[side], glStencilFuncSeparate(face, next.stencil_func[side].func,
                next.stencil_func[side].ref, next.stencil_func[side].mask));
            APPLY_RASTER(stencil_ops[side], glStencilOpSeparate(face, next.stencil_ops[side][0],
                next.stencil_ops[side][1], next.stencil_ops[side][2]));
        }
        next.stencil_mask = rs[59];
        APPLY_RASTER(stencil_mask, glStencilMask(next.stencil_mask));
    }
    for (int i = 0; i < (color_maski_fn ? 4 : 1); ++i) {
        uint32_t m = next.color_mask[i];
        if (color_maski_fn)
            APPLY_RASTER(color_mask[i], color_maski_fn((GLuint)i, (m & 1) != 0, (m & 2) != 0, (m & 4) != 0, (m & 8) != 0));
        else
            APPLY_RASTER(color_mask[i], glColorMask((m & 1) != 0, (m & 2) != 0, (m & 4) != 0, (m & 8) != 0));
    }
    APPLY_RASTER(scissor, set_capability(GL_SCISSOR_TEST, next.scissor));
    if (next.scissor || !raster_state_valid) {
        scissor_box(d, (int)d->st.scissor[0], (int)d->st.scissor[1], (int)d->st.scissor[2], (int)d->st.scissor[3], next.scissor_box);
        APPLY_RASTER(scissor_box, glScissor(next.scissor_box[0], next.scissor_box[1], next.scissor_box[2], next.scissor_box[3]));
    }
    APPLY_RASTER(offset, set_capability(GL_POLYGON_OFFSET_FILL, next.offset));
    if (next.offset || !raster_state_valid)
        APPLY_RASTER(polygon_offset, glPolygonOffset(next.polygon_offset[0], next.polygon_offset[1]));
    APPLY_RASTER(viewport, glViewport((GLint)viewport[0], (GLint)viewport[1], (GLsizei)viewport[2], (GLsizei)viewport[3]));
    APPLY_RASTER(depth_range, glDepthRangef(next.depth_range[0], next.depth_range[1]));
#undef APPLY_RASTER
    raster_state_valid = 1;
}

/* ------------------------------------------------------------- samplers */
typedef struct { uint32_t key[9]; GLuint sampler; } sampler_entry;
static sampler_entry sampler_cache[512];
static int sampler_count;
static unsigned sampler_next;

static GLenum address(uint32_t a)
{
    switch (a) {
    case 2: return GL_MIRRORED_REPEAT;
    case 3: return GL_CLAMP_TO_EDGE;
    case 4: return border_clamp_native ? GL_CLAMP_TO_BORDER_EXT : GL_CLAMP_TO_EDGE;
    case 5: return GL_MIRRORED_REPEAT;          /* MIRRORONCE: closest available */
    default: return GL_REPEAT;
    }
}

static GLuint sampler_for(const uint32_t *ss, int no_filter, uint32_t levels, uint32_t lod)
{
    uint32_t key[9] = { ss[1], ss[2], ss[3], ss[4], no_filter ? 1 : ss[5], no_filter ? 1 : ss[6],
        no_filter ? (ss[7] ? 1u : 0u) : ss[7], ss[10], ss[9] > lod ? ss[9] : lod };
    (void)levels;
    for (int i = 0; i < sampler_count; ++i) if (!memcmp(sampler_cache[i].key, key, sizeof key)) return sampler_cache[i].sampler;
    int entry = sampler_count;
    if (entry == 512) {
        /* An earlier unit may already be bound for this draw. Deleting its
         * sampler would unbind it immediately, so evict an unbound entry.
         * There are only 32 units and 512 entries: one always exists. */
        int bound;
        do {
            entry = (int)(sampler_next++ % 512u);
            bound = 0;
            for (unsigned unit = 0; unit < 32; ++unit)
                if (unit_sampler[unit] == sampler_cache[entry].sampler) { bound = 1; break; }
        } while (bound);
        GLuint old = sampler_cache[entry].sampler;
        glDeleteSamplers(1, &old);
        for (unsigned unit = 0; unit < 32; ++unit)
            if (unit_sampler[unit] == old) unit_sampler[unit] = 0;
    } else ++sampler_count;
    GLuint s;
    glGenSamplers(1, &s);
    glSamplerParameteri(s, GL_TEXTURE_WRAP_S, (GLint)address(key[0]));
    glSamplerParameteri(s, GL_TEXTURE_WRAP_T, (GLint)address(key[1]));
    glSamplerParameteri(s, GL_TEXTURE_WRAP_R, (GLint)address(key[2]));
    uint32_t bc = key[3];
    GLfloat border[4] = { ((bc >> 16) & 255) / 255.0f, ((bc >> 8) & 255) / 255.0f, (bc & 255) / 255.0f, (bc >> 24) / 255.0f };
    if (border_clamp_native) glSamplerParameterfv(s, GL_TEXTURE_BORDER_COLOR_EXT, border);
    uint32_t mag = key[4], min = key[5], mip = key[6];
    glSamplerParameteri(s, GL_TEXTURE_MAG_FILTER, mag >= 2 ? GL_LINEAR : GL_NEAREST);
    GLenum minf;
    int linear = min >= 2;
    if (mip == 0) minf = linear ? GL_LINEAR : GL_NEAREST;
    else if (mip == 1) minf = linear ? GL_LINEAR_MIPMAP_NEAREST : GL_NEAREST_MIPMAP_NEAREST;
    else minf = linear ? GL_LINEAR_MIPMAP_LINEAR : GL_NEAREST_MIPMAP_LINEAR;
    glSamplerParameteri(s, GL_TEXTURE_MIN_FILTER, (GLint)minf);
    if (max_anisotropy > 1.0f) {
        float aniso = (min == 3 || mag == 3) ? (float)(key[7] ? key[7] : 1) : 1.0f;
        if (aniso > max_anisotropy) aniso = max_anisotropy;
        glSamplerParameterf(s, GL_TEXTURE_MAX_ANISOTROPY_EXT, aniso);
    }
    glSamplerParameterf(s, GL_TEXTURE_MIN_LOD, (float)key[8]);
    memcpy(sampler_cache[entry].key, key, sizeof key);
    sampler_cache[entry].sampler = s;
    return s;
}

/* What each texture unit and vertex attribute holds, so a draw only sends GL
 * the bindings that changed: Mali revalidates at the draw for every binding
 * call, changed or not. Texture uploads bind on a unit of their own
 * (d3d_gl_upload_unit); deleted textures and buffers are forgotten. */

static void activate_unit(GLuint unit)
{
    if ((int)unit == active_unit) return;
    glActiveTexture(GL_TEXTURE0 + unit);
    active_unit = (int)unit;
}

void d3d_gl_upload_unit(void) { activate_unit(upload_unit); }

void d3d_gl_forget_buffer(GLuint buffer)
{
    for (int i = 0; i < 16; ++i) if (attr_cache[i].buffer == buffer) attr_cache[i].buffer = FB_UNKNOWN;
    if (elem_buffer == buffer) elem_buffer = FB_UNKNOWN;
}

static void bind_texture(d3d_device *d, int slot, GLuint unit)
{
    d3d_texture *t = (d3d_texture *)d->st.textures[slot];
    if (!t || !t->gl) {
        if (unit_tex[unit]) {
            activate_unit(unit);
            glBindTexture(GL_TEXTURE_2D, 0);
            glBindTexture(GL_TEXTURE_CUBE_MAP, 0);
            unit_tex[unit] = 0;
        }
        return;
    }
    if (t->mips_dirty) d3d_generate_mips(t);
    if (unit_tex[unit] != t->gl || unit_target[unit] != t->target) {
        activate_unit(unit);
        glBindTexture(t->target, t->gl);
        unit_tex[unit] = t->gl;
        unit_target[unit] = t->target;
    }
    int no_filter = t->fmt->depth || (t->fmt->is_float && t->fmt->gl_bits / (t->fmt->format == GL_RED ? 1 : t->fmt->format == GL_RG ? 2 : 4) >= 32);
    if (t->levels < 2) {
        /* No mip chain: D3D samples level 0 whatever MIPFILTER says. */
        uint32_t ss[14];
        memcpy(ss, d->st.ss[slot], sizeof ss);
        ss[7] = 0;
        GLuint sampler = sampler_for(ss, no_filter, t->levels, TEX_RT(t)->rt_lod);
        if (unit_sampler[unit] != sampler) { glBindSampler(unit, sampler); unit_sampler[unit] = sampler; }
    } else {
        GLuint sampler = sampler_for(d->st.ss[slot], no_filter, t->levels, TEX_RT(t)->rt_lod);
        if (unit_sampler[unit] != sampler) { glBindSampler(unit, sampler); unit_sampler[unit] = sampler; }
    }
}

/* Dedicated CPU-only capture; the general render trace performs readbacks. */
static unsigned depth_trace_requested;
static unsigned depth_trace_remaining, depth_trace_samples, depth_trace_hits;
static uint64_t depth_trace_draws, depth_trace_null, depth_trace_retained, depth_trace_aliases;

void d3d_request_depth_trace(void)
{
    __atomic_store_n(&depth_trace_requested, 1u, __ATOMIC_RELAXED);
}

static uint32_t retained_depth_sampler_mask(d3d_device *d, uint32_t ps, uint32_t vs)
{
    if (d->ds || !fb_depth_point || fb_depth_point == FB_UNKNOWN || !fb_depth.tex || fb_depth.tex == FB_UNKNOWN) return 0;
    uint32_t hits = 0;
    for (unsigned slot = 0; slot < 20; ++slot) {
        if (slot < 16 ? !(ps & (1u << slot)) : !(vs & (1u << (slot - 16)))) continue;
        d3d_texture *t = (d3d_texture *)d->st.textures[slot];
        if (t && t->gl && t->gl == fb_depth.tex) hits |= 1u << slot;
    }
    return hits;
}

static void depth_trace_draw(d3d_device *d, uint32_t ps, uint32_t vs, uint32_t vertex, uint32_t pixel)
{
    if (!depth_trace_remaining) return;
    ++depth_trace_draws;
    if (d->ds) return;
    ++depth_trace_null;
    if (!fb_depth_point || fb_depth_point == FB_UNKNOWN || !fb_depth.tex || fb_depth.tex == FB_UNKNOWN) return;
    ++depth_trace_retained;
    uint32_t hits = retained_depth_sampler_mask(d, ps, vs);
    if (hits) ++depth_trace_aliases;
    if (hits ? depth_trace_hits >= 12 : depth_trace_samples >= 4) return;
    if (hits) ++depth_trace_hits; else ++depth_trace_samples;
    char textures[1024] = {0};
    size_t used = 0;
    for (unsigned slot = 0; slot < 20; ++slot) {
        if (slot < 16 ? !(ps & (1u << slot)) : !(vs & (1u << (slot - 16)))) continue;
        d3d_texture *t = (d3d_texture *)d->st.textures[slot];
        int n = snprintf(textures + used, sizeof textures - used,
            " %c%u=%u/%X(t=%u,levels=%u,lod=%u,mip=%u)", slot < 16 ? 'p' : 'v', slot < 16 ? slot : slot - 16,
            unit_tex[slot], unit_target[slot], t ? t->gl : 0, t ? t->levels : 0, t ? TEX_RT(t)->rt_lod : 0, d->st.ss[slot][7]);
        if (n < 0 || (size_t)n >= sizeof textures - used) break;
        used += (size_t)n;
    }
    void_log("[depth-trace] %s frame=%u draw=%llu rt=%u/%ux%u depth=%u point=%X level=%d layer=%d size=%ux%u ps=%X vs=%X hit=%X shaders=%08X/%08X%s",
        hits ? "alias" : "sample", d->frame, (unsigned long long)draw_calls, fb_color[0].tex,
        d->rt[0] ? d->rt[0]->width : 0, d->rt[0] ? d->rt[0]->height : 0, fb_depth.tex, fb_depth_point,
        fb_depth.level, fb_depth.layer, fb_depth_w, fb_depth_h, ps, vs, hits, vertex, pixel, textures);
}

static void depth_trace_present(d3d_device *d)
{
    if (depth_trace_remaining && !--depth_trace_remaining) {
        void_log("[depth-trace] end frame=%u draws=%llu nullDS=%llu retainedDS=%llu aliasDraws=%llu records=%u",
            d->frame, (unsigned long long)depth_trace_draws, (unsigned long long)depth_trace_null,
            (unsigned long long)depth_trace_retained, (unsigned long long)depth_trace_aliases,
            depth_trace_samples + depth_trace_hits);
    }
    if (!__atomic_exchange_n(&depth_trace_requested, 0u, __ATOMIC_RELAXED)) return;
    depth_trace_remaining = 120;
    depth_trace_samples = depth_trace_hits = 0;
    depth_trace_draws = depth_trace_null = depth_trace_retained = depth_trace_aliases = 0;
    void_log("[depth-trace] begin after frame=%u frames=120 maxRecords=16", d->frame);
}


/* ------------------------------------------------------------ attributes */
typedef struct { GLint size; GLenum type; GLboolean norm; } attr_format;
static const attr_format attr_formats[] = {
    {1, GL_FLOAT, GL_FALSE}, {2, GL_FLOAT, GL_FALSE}, {3, GL_FLOAT, GL_FALSE}, {4, GL_FLOAT, GL_FALSE},
    {4, GL_UNSIGNED_BYTE, GL_TRUE}, {4, GL_UNSIGNED_BYTE, GL_FALSE}, {2, GL_SHORT, GL_FALSE}, {4, GL_SHORT, GL_FALSE},
    {4, GL_UNSIGNED_BYTE, GL_TRUE}, {2, GL_SHORT, GL_TRUE}, {4, GL_SHORT, GL_TRUE}, {2, GL_UNSIGNED_SHORT, GL_TRUE},
    {4, GL_UNSIGNED_SHORT, GL_TRUE}, {4, GL_UNSIGNED_INT_2_10_10_10_REV, GL_FALSE}, {4, GL_INT_2_10_10_10_REV, GL_TRUE},
    {2, GL_HALF_FLOAT, GL_FALSE}, {4, GL_HALF_FLOAT, GL_FALSE},
};
static const uint8_t attr_bytes[] = {4, 8, 12, 16, 4, 4, 4, 8, 4, 4, 8, 4, 8, 4, 4, 4, 8};

static const d3d_vertex_element *find_element(d3d_device *d, int usage, int index)
{
    return d3d_decl_element((const d3d_decl *)d->st.decl, (unsigned)usage, (unsigned)index);
}

static int bgra_of(d3d_device *d, int usage, int index)
{
    const d3d_vertex_element *e = find_element(d, usage, index);
    return e && e->type == 4;
}

void d3d_buffer_flush(d3d_buffer *b);
void d3d_buffer_flush_range(d3d_buffer *b, uint32_t lo, uint32_t hi);

/* Bound the bytes the GPU actually fetches, not the pooled allocator's whole
 * Lock(0, 0). Reuse a scanned index range until its next writable lock. */
int d3d_draw_vertex_bounds(d3d_buffer *ib, const void *up_indices, int up_i32,
    uint32_t start, uint32_t count, int indexed, uint32_t base, uint32_t start_index,
    uint32_t *first, uint32_t *last)
{
    if (!count) return 0;
    if (!indexed) {
        uint64_t end = (uint64_t)start + count - 1u;
        if (end > UINT32_MAX) return 0;
        *first = start; *last = (uint32_t)end; return 1;
    }
    int i32 = up_indices ? up_i32 : ib && ib->format == 102;
    const uint8_t *indices = (const uint8_t *)up_indices;
    uint32_t lo = UINT32_MAX, hi = 0;
    int cached = 0;
    if (!indices) {
        uint64_t offset = (uint64_t)start_index * (i32 ? 4u : 2u);
        uint64_t end = offset + (uint64_t)count * (i32 ? 4u : 2u);
        if (!ib || end > ib->size) return 0;
        cached = !BUF_RT(ib)->rt_locks && ib->bounds_count == count && ib->bounds_start == start_index && ib->bounds_format == ib->format;
        if (cached) { lo = ib->bounds_lo; hi = ib->bounds_hi; }
        else {
            uint32_t shadow = BUF_RT(ib)->rt_shadow ? BUF_RT(ib)->rt_shadow : ib->shadow;
            if (!shadow) return 0;
            indices = (const uint8_t *)GPTR(shadow) + offset;
        }
    }
    if (!cached && i32) {
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t v; memcpy(&v, indices + (size_t)i * 4u, 4);
            if (v < lo) lo = v;
            if (v > hi) hi = v;
        }
    } else if (!cached) {
        for (uint32_t i = 0; i < count; ++i) {
            uint16_t v; memcpy(&v, indices + (size_t)i * 2u, 2);
            if (v < lo) lo = v;
            if (v > hi) hi = v;
        }
    }
    if (!up_indices && !BUF_RT(ib)->rt_locks && !cached) {
        ib->bounds_start = start_index; ib->bounds_count = count; ib->bounds_format = ib->format;
        ib->bounds_lo = lo; ib->bounds_hi = hi;
    }
    int64_t low = (int64_t)lo + (int32_t)base, high = (int64_t)hi + (int32_t)base;
    if (low < 0 || high > UINT32_MAX) return 0;
    *first = (uint32_t)low; *last = (uint32_t)high; return 1;
}

static void buffer_flush_vertices(d3d_buffer *b, uint64_t offset, uint32_t stride,
    uint32_t bytes, uint32_t first, uint32_t last, int bounded)
{
    if (!bounded || offset >= b->size) { d3d_buffer_flush(b); return; }
    /* GL interprets zero stride as tightly packed attributes. */
    if (!stride) stride = bytes;
    uint64_t lo = offset + (uint64_t)first * stride;
    uint64_t hi = offset + (uint64_t)last * stride + bytes;
    if (hi > b->size || lo >= hi) d3d_buffer_flush(b);
    else d3d_buffer_flush_range(b, (uint32_t)lo, (uint32_t)hi);
}

static int draw_stream_range(uint32_t buffer_size, uint32_t stream_offset, uint32_t stride,
    uint32_t attr_end, uint32_t first, uint32_t last, uint32_t *out_lo, uint32_t *out_bytes)
{
    if (!stride || !attr_end || first > last) return 0;
    uint64_t lo = (uint64_t)stream_offset + (uint64_t)first * stride;
    uint64_t hi = (uint64_t)stream_offset + (uint64_t)last * stride + attr_end;
    if (hi > buffer_size || lo >= hi) return 0;
    *out_lo = (uint32_t)lo; *out_bytes = (uint32_t)(hi - lo); return 1;
}

static int draw_rebase(uint32_t base, uint32_t first, int indexed, int32_t *out_base)
{
    int64_t value = indexed ? (int64_t)(int32_t)base - first : 0;
    if (value < INT32_MIN || value > INT32_MAX) return 0;
    *out_base = (int32_t)value; return 1;
}
int d3d_shader_bind2(d3d_device *dev, d3d_shader *vs, d3d_shader *ps, int (*bgra)(d3d_device *, int, int),
    int *attr_count, const int **attr_usage, const int **attr_index, uint32_t *ps_samplers, uint32_t *vs_samplers,
    const int **ps_types, const int **vs_types);
void d3d_shader_upload(d3d_device *dev, float half_x, float half_y, int alpha_func, float alpha_ref);

static GLuint up_vbo, up_ibo;
static GLuint stream_vbos[16];

/* Per-draw uploads go to one persistently mapped buffer (GL_EXT_buffer_storage):
 * RING_SEGMENTS segments, one per frame in flight, each reused only after the
 * fence of the frame that last wrote it. A fresh glBufferData store per draw
 * cost an allocation and the driver's own copy ~430 times a frame. A frame
 * that outgrows its segment uploads the rest the old way. */
#define RING_SEGMENTS 3u
#define RING_SEGMENT_BYTES (16u << 20)
static GLuint ring_buffer;
static uint8_t *ring_map;
static uint32_t ring_segment, ring_used;
static GLsync ring_fence[RING_SEGMENTS];
static int ring_state;                   /* 0 untried, 1 mapped, -1 unavailable */
static uint32_t stream_ring[16];         /* this draw's ring offset per stream, or UINT32_MAX */
static uint32_t sparse_ring_at;          /* ring offset of this draw's sparse gather, or UINT32_MAX */

static int ring_ready(void)
{
    if (ring_state) return ring_state > 0;
    ring_state = -1;
    const char *extensions = (const char *)glGetString(GL_EXTENSIONS);
    if (!extensions || !strstr(extensions, "GL_EXT_buffer_storage") || getenv("VOID_NO_RING")) return 0;
    PFNGLBUFFERSTORAGEEXTPROC storage = (PFNGLBUFFERSTORAGEEXTPROC)eglGetProcAddress("glBufferStorageEXT");
    if (!storage) return 0;
    GLbitfield flags = GL_MAP_WRITE_BIT | GL_MAP_PERSISTENT_BIT_EXT | GL_MAP_COHERENT_BIT_EXT;
    GLsizeiptr bytes = (GLsizeiptr)RING_SEGMENTS * RING_SEGMENT_BYTES;
    glGenBuffers(1, &ring_buffer);
    glBindBuffer(GL_COPY_WRITE_BUFFER, ring_buffer);
    storage(GL_COPY_WRITE_BUFFER, bytes, NULL, flags);
    ring_map = (uint8_t *)glMapBufferRange(GL_COPY_WRITE_BUFFER, 0, bytes, flags);
    if (!ring_map) {
        void_log("[gl] streaming ring unavailable (%04X)", glGetError());
        glDeleteBuffers(1, &ring_buffer);
        ring_buffer = 0;
        return 0;
    }
    ring_segment = ring_used = 0;
    ring_state = 1;
    void_log("[gl] streaming ring: %u x %u MiB", RING_SEGMENTS, RING_SEGMENT_BYTES >> 20);
    return 1;
}

/* Room for `bytes` in this frame's segment, 16-byte aligned, or NULL. */
static uint8_t *ring_alloc(uint32_t bytes, uint32_t *offset)
{
    if (!bytes || !ring_ready()) return NULL;
    uint32_t at = (ring_used + 15u) & ~15u;
    if ((uint64_t)at + bytes > RING_SEGMENT_BYTES) return NULL;
    ring_used = at + bytes;
    *offset = ring_segment * RING_SEGMENT_BYTES + at;
    return ring_map + *offset;
}

/* After a frame's last draw: fence its segment, move to the next one and wait
 * for the GPU to finish the frame that used it RING_SEGMENTS frames ago. */
static void ring_frame_end(void)
{
    if (ring_state <= 0) return;
    if (ring_fence[ring_segment]) glDeleteSync(ring_fence[ring_segment]);
    ring_fence[ring_segment] = glFenceSync(GL_SYNC_GPU_COMMANDS_COMPLETE, 0);
    ring_segment = (ring_segment + 1u) % RING_SEGMENTS;
    ring_used = 0;
    GLsync fence = ring_fence[ring_segment];
    if (!fence) return;
    for (int waits = 0;; ++waits) {
        GLenum result = glClientWaitSync(fence, GL_SYNC_FLUSH_COMMANDS_BIT, 1000000000ull);
        if (result == GL_ALREADY_SIGNALED || result == GL_CONDITION_SATISFIED) break;
        if (result == GL_WAIT_FAILED) { void_log("[gl] streaming ring fence wait failed %04X", glGetError()); break; }
        if (waits < 3) void_log("[gl] streaming ring: GPU still on segment %u after %d s", ring_segment, waits + 1);
    }
    glDeleteSync(fence);
    ring_fence[ring_segment] = 0;
}

static void ring_release(void)
{
    for (unsigned i = 0; i < RING_SEGMENTS; ++i)
        if (ring_fence[i]) { glDeleteSync(ring_fence[i]); ring_fence[i] = 0; }
    if (ring_buffer) {
        glBindBuffer(GL_COPY_WRITE_BUFFER, ring_buffer);
        glUnmapBuffer(GL_COPY_WRITE_BUFFER);
        glDeleteBuffers(1, &ring_buffer);
    }
    ring_buffer = 0;
    ring_map = NULL;
    ring_state = 0;
    ring_segment = ring_used = 0;
}

/* One draw's stream data: into the ring when it has room, else a fresh store. */
static void draw_stream_upload(unsigned stream, uint32_t size, const void *data)
{
    uint32_t at;
    uint8_t *dst = ring_alloc(size, &at);
    if (dst) {
        memcpy(dst, data, size);
        stream_ring[stream] = at;
    } else {
        stream_ring[stream] = UINT32_MAX;
        if (!stream_vbos[stream]) glGenBuffers(1, &stream_vbos[stream]);
        glBindBuffer(GL_COPY_WRITE_BUFFER, stream_vbos[stream]);
        glBufferData(GL_COPY_WRITE_BUFFER, size, data, GL_STREAM_DRAW);
    }
}
static uint32_t enabled_attribs;

/* Sparse pooled meshes need only their referenced vertices. Scratch is bounded
 * independently of the source envelope; every unsupported case keeps the old path. */
#define SPARSE_MAX_INDICES 262144u
#define SPARSE_MAX_BYTES (8u * 1024u * 1024u)
typedef struct { uint32_t raw, dense_plus_one; } sparse_index_entry;
static uint32_t *sparse_indices, *sparse_vertices;
static sparse_index_entry *sparse_hash;
static uint8_t *sparse_data;
static uint32_t sparse_capacity, sparse_hash_capacity, sparse_data_capacity;
/* Spans up to this many vertices use a direct map instead of the hash. */
#define SPARSE_MAX_SPAN (1u << 20)
#define SPARSE_DENSE_BITS 18u
#define SPARSE_DENSE_MASK ((1u << SPARSE_DENSE_BITS) - 1u)
#define SPARSE_GENERATION_MAX (UINT32_MAX >> SPARSE_DENSE_BITS)
_Static_assert(SPARSE_MAX_INDICES <= SPARSE_DENSE_MASK + 1u, "sparse dense index must fit its packed entry");
typedef uint32_t sparse_map_entry;
static sparse_map_entry *sparse_map;
static uint32_t sparse_map_capacity, sparse_map_generation;

/* One entry per vertex of the draw's referenced span, valid when stamped with
 * this draw's generation: nothing is cleared per draw, and neighbouring
 * indices stay neighbours in memory (hashing scattered every lookup into a
 * cache miss). Packing the dense index and stamp halves this hot map's cache
 * footprint. Dense numbers follow first use, exactly as with the hash. */
static int draw_sparse_map(const uint8_t *source, uint32_t unit, uint32_t count, uint32_t base,
    uint32_t first, uint32_t last, uint32_t *unique_count)
{
    uint32_t span = last - first + 1u;
    if (sparse_map_capacity < span) {
        uint32_t capacity = 4096;
        while (capacity < span) capacity *= 2;
        sparse_map_entry *map = calloc(capacity, sizeof *map);
        if (!map) return 0;
        free(sparse_map);
        sparse_map = map; sparse_map_capacity = capacity; sparse_map_generation = 0;
    }
    if (++sparse_map_generation > SPARSE_GENERATION_MAX) {
        memset(sparse_map, 0, (size_t)sparse_map_capacity * sizeof *sparse_map);
        sparse_map_generation = 1;
    }
    uint32_t generation = sparse_map_generation << SPARSE_DENSE_BITS, unique = 0;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t raw;
        if (unit == 4) memcpy(&raw, source + (size_t)i * 4u, 4);
        else { uint16_t value; memcpy(&value, source + (size_t)i * 2u, 2); raw = value; }
        int64_t vertex = (int64_t)raw + (int32_t)base;
        if (vertex < first || vertex > last) return 0;
        sparse_map_entry *e = &sparse_map[(uint32_t)vertex - first];
        /* Subtraction extracts the dense index only when this draw's stamp matches. */
        uint32_t dense = *e - generation;
        if (dense > SPARSE_DENSE_MASK) {
            dense = unique;
            *e = generation | unique;
            sparse_vertices[unique++] = (uint32_t)vertex;
        }
        sparse_indices[i] = dense;
    }
    *unique_count = unique;
    return 1;
}

static int draw_sparse_indices(d3d_buffer *ib, uint32_t start_index, uint32_t count,
    uint32_t base, uint32_t first, uint32_t last, uint32_t *unique_count)
{
    if (!ib || !count || count > SPARSE_MAX_INDICES || first > last) return 0;
    uint32_t unit = ib->format == 102 ? 4u : 2u;
    uint64_t begin = (uint64_t)start_index * unit, end = begin + (uint64_t)count * unit;
    if (end > ib->size) return 0;
    uint32_t capacity = 256;
    while (capacity < count) capacity *= 2;
    if (sparse_capacity < capacity) {
        uint32_t *work = realloc(sparse_indices, (size_t)capacity * 2u * sizeof *work);
        if (!work) return 0;
        sparse_indices = work; sparse_capacity = capacity; sparse_vertices = work + capacity;
    }
    if ((uint64_t)last - first < SPARSE_MAX_SPAN)
        return draw_sparse_map((const uint8_t *)GPTR(BUF_RT(ib)->rt_shadow) + begin, unit, count, base, first, last, unique_count);
    uint32_t slots = capacity * 2u;
    if (sparse_hash_capacity < slots) {
        sparse_index_entry *hash = realloc(sparse_hash, (size_t)slots * sizeof *hash);
        if (!hash) return 0;
        sparse_hash = hash; sparse_hash_capacity = slots;
    }
    memset(sparse_hash, 0, (size_t)slots * sizeof *sparse_hash);
    const uint8_t *source = (const uint8_t *)GPTR(BUF_RT(ib)->rt_shadow) + begin;
    uint32_t unique = 0;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t raw;
        if (unit == 4) memcpy(&raw, source + (size_t)i * 4u, 4);
        else { uint16_t value; memcpy(&value, source + (size_t)i * 2u, 2); raw = value; }
        int64_t vertex = (int64_t)raw + (int32_t)base;
        if (vertex < first || vertex > last) return 0;
        uint32_t hash = raw ^ (raw >> 16);
        hash *= 0x7FEB352Du; hash ^= hash >> 15; hash *= 0x846CA68Bu; hash ^= hash >> 16;
        uint32_t at = hash & (slots - 1u), probes = 0;
        while (sparse_hash[at].dense_plus_one && sparse_hash[at].raw != raw) {
            if (++probes > 64) return 0;
            at = (at + 1u) & (slots - 1u);
        }
        if (!sparse_hash[at].dense_plus_one) {
            sparse_hash[at] = (sparse_index_entry){raw, unique + 1u};
            sparse_vertices[unique++] = (uint32_t)vertex;
        }
        sparse_indices[i] = sparse_hash[at].dense_plus_one - 1u;
    }
    *unique_count = unique;
    return 1;
}

static int draw_sparse_gather(d3d_buffer *b, uint32_t offset, uint32_t stride, uint32_t attr_end,
    uint32_t unique, uint8_t *out, uint32_t out_bytes)
{
    if (!b || !out || !unique || !sparse_vertices || unique > sparse_capacity || !stride || !attr_end || attr_end > stride ||
        (uint64_t)(unique - 1u) * stride + attr_end != out_bytes) return 0;
    const uint8_t *shadow = (const uint8_t *)GPTR(BUF_RT(b)->rt_shadow);
    /* Fixed-size pieces inline; a memcpy call per small vertex dominated. */
    uint32_t wide = attr_end & ~15u, words = attr_end & 12u, tail = attr_end & 3u;
    for (uint32_t i = 0; i < unique; ++i) {
        uint64_t source = (uint64_t)offset + (uint64_t)sparse_vertices[i] * stride;
        if (source + attr_end > b->size) return 0;
        const uint8_t *from = shadow + source;
        uint8_t *to = out + (size_t)i * stride;
        uint32_t k = 0;
        for (; k < wide; k += 16) memcpy(to + k, from + k, 16);
        for (uint32_t w = 0; w < words; w += 4, k += 4) memcpy(to + k, from + k, 4);
        for (uint32_t t = 0; t < tail; ++t, ++k) to[k] = from[k];
    }
    return 1;
}

static uint32_t draw_sparse_prepare(d3d_device *d, uint32_t start_index, uint32_t count, uint32_t base,
    uint32_t first, uint32_t last, uint32_t instances, const uint32_t ends[16], const uint32_t ranges[16],
    uint32_t bytes[16], uint32_t offsets[16])
{
    if (!count || count > SPARSE_MAX_INDICES || (uint64_t)last - first + 1u <= (uint64_t)count * 2u) return 0;
    uint64_t old_bytes = 0, estimate = (uint64_t)count * 4u;
    for (unsigned stream = 0; stream < 16; ++stream) if (ends[stream]) {
        if (instances && (d->st.stream_freq[stream] & 0x80000000u)) continue;
        d3d_buffer *b = (d3d_buffer *)d->st.streams[stream];
        uint32_t stride = d->st.stream_stride[stream];
        if (!b || !stride || stride > INT32_MAX || ends[stream] > stride) return 0;
        estimate += (uint64_t)(count - 1u) * stride + ends[stream];
        if (b->dirty_pages) old_bytes += ranges[stream];
    }
    if (old_bytes <= estimate * 2u || estimate > SPARSE_MAX_BYTES) return 0;
    uint32_t unique;
    if (!draw_sparse_indices((d3d_buffer *)d->st.indices, start_index, count, base, first, last, &unique)) return 0;
    uint64_t total = 0;
    for (unsigned stream = 0; stream < 16; ++stream) if (ends[stream]) {
        if (instances && (d->st.stream_freq[stream] & 0x80000000u)) continue;
        uint64_t length = (uint64_t)(unique - 1u) * d->st.stream_stride[stream] + ends[stream];
        total = (total + 15u) & ~(uint64_t)15u;      /* each stream's attributes stay aligned in the ring */
        if (total + length > SPARSE_MAX_BYTES) return 0;
        offsets[stream] = (uint32_t)total; bytes[stream] = (uint32_t)length; total += length;
    }
    if (!total) return 0;
    /* Gather straight into this frame's ring segment when it has room; a
     * failed gather only leaves unused ring bytes behind. */
    uint32_t ring_at;
    uint8_t *dest = ring_alloc((uint32_t)total, &ring_at);
    sparse_ring_at = dest ? ring_at : UINT32_MAX;
    if (!dest) {
        if (sparse_data_capacity < total) {
            uint32_t capacity = 256;
            while (capacity < total) capacity *= 2;
            uint8_t *data = realloc(sparse_data, capacity);
            if (!data) return 0;
            sparse_data = data; sparse_data_capacity = capacity;
        }
        dest = sparse_data;
    }
    /* Finish every gather before GL changes, so allocation/range failure is a clean fallback. */
    for (unsigned stream = 0; stream < 16; ++stream) if (bytes[stream])
        if (!draw_sparse_gather((d3d_buffer *)d->st.streams[stream], d->st.stream_offset[stream],
                d->st.stream_stride[stream], ends[stream], unique, dest + offsets[stream], bytes[stream])) return 0;
    ++vb_sparse_calls; vb_sparse_saved += old_bytes - total;
    return unique;
}

/* A compact immutable data store per draw avoids both full pooled-buffer
 * copies and writes into storage still consumed by queued draws. Each stream
 * has its own object, so orphaning one cannot erase another in the same draw. */
static void draw_buffer_upload(GLuint *buffer, uint32_t size, const void *data)
{
    if (!*buffer) glGenBuffers(1, buffer);
    glBindBuffer(GL_COPY_WRITE_BUFFER, *buffer);
    glBufferData(GL_COPY_WRITE_BUFFER, size, data, GL_STREAM_DRAW);
}

static GLenum gl_mode(uint32_t p)
{
    switch (p) {
    case 1: return GL_POINTS;
    case 2: return GL_LINES;
    case 3: return GL_LINE_STRIP;
    case 5: return GL_TRIANGLE_STRIP;
    case 6: return GL_TRIANGLE_FAN;
    default: return GL_TRIANGLES;
    }
}

static uint64_t swap_ns;      /* time in eglSwapBuffers: vsync and the GPU catching up */

/* Last full-frame colour StretchRect destination. The gamma pass samples it.
 * The pointer is written and read on the render thread. */
static d3d_texture *gamma_scene;
static GLuint gamma_lut_tex, gamma_lut_samp;
static int gamma_fallback_logged;

extern int cdr_gamma_shader_unbound(const struct cdr_lib_shader *shader, int slot, int bound);
extern int cdr_gamma_frame_blit(int src_depth, int dst_depth, int has_container,
    unsigned sw, unsigned sh, unsigned dw, unsigned dh,
    unsigned sx0, unsigned sy0, unsigned sx1, unsigned sy1,
    unsigned dx0, unsigned dy0, unsigned dx1, unsigned dy1);
extern void cdr_gamma_identity_lut(uint8_t *rgba, unsigned width, unsigned height);

d3d_texture *d3d_gamma_frame(void) { return gamma_scene; }

void d3d_gamma_drop(d3d_texture *t)
{
    if (t && gamma_scene == t) gamma_scene = NULL;
}

static int gamma_texture_bound(d3d_device *d, d3d_texture *t)
{
    for (int i = 0; i < 4; ++i) {
        d3d_surface *s = d->rt[i];
        if (s && s->container == t) return 1;
    }
    return 0;
}

static void note_gamma_frame(d3d_surface *src, const uint32_t *sr, d3d_surface *dst, const uint32_t *dr)
{
    int src_depth = src && src->fmt && src->fmt->depth;
    int dst_depth = dst && dst->fmt && dst->fmt->depth;
    if (!cdr_gamma_frame_blit(src_depth, dst_depth, dst && dst->container != NULL,
            src ? src->width : 0, src ? src->height : 0, dst ? dst->width : 0, dst ? dst->height : 0,
            sr ? sr[0] : 0, sr ? sr[1] : 0, sr ? sr[2] : 0, sr ? sr[3] : 0,
            dr ? dr[0] : 0, dr ? dr[1] : 0, dr ? dr[2] : 0, dr ? dr[3] : 0))
        return;
    gamma_scene = dst->container;
}

/* The LUT is a raw GL texture. A stack d3d_texture would not satisfy TEX_RT. */
static void gamma_lut_bind(GLuint unit)
{
    if (!gamma_lut_tex) {
        glGenTextures(1, &gamma_lut_tex);
        activate_unit(unit);
        glBindTexture(GL_TEXTURE_2D, gamma_lut_tex);
        static uint8_t rgba[256 * 16 * 4];
        cdr_gamma_identity_lut(rgba, 256, 16);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 256, 16, 0, GL_RGBA, GL_UNSIGNED_BYTE, rgba);
        glGenSamplers(1, &gamma_lut_samp);
        glSamplerParameteri(gamma_lut_samp, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glSamplerParameteri(gamma_lut_samp, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        glSamplerParameteri(gamma_lut_samp, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glSamplerParameteri(gamma_lut_samp, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glSamplerParameteri(gamma_lut_samp, GL_TEXTURE_WRAP_R, GL_CLAMP_TO_EDGE);
    }
    if (unit_tex[unit] != gamma_lut_tex || unit_target[unit] != GL_TEXTURE_2D) {
        activate_unit(unit);
        glBindTexture(GL_TEXTURE_2D, gamma_lut_tex);
        unit_tex[unit] = gamma_lut_tex;
        unit_target[unit] = GL_TEXTURE_2D;
    }
    if (unit_sampler[unit] != gamma_lut_samp) {
        glBindSampler(unit, gamma_lut_samp);
        unit_sampler[unit] = gamma_lut_samp;
    }
}

static uint32_t up_draw_vertex_bytes(uint32_t vertex_count, int indexed, const void *up_indices, int up_index32,
    uint32_t up_stride)
{
    uint32_t vertices = vertex_count;
    if (indexed && up_indices) {
        uint32_t max = 0;
        for (uint32_t i = 0; i < vertex_count; ++i) {
            uint32_t v = up_index32 ? ((const uint32_t *)up_indices)[i] : ((const uint16_t *)up_indices)[i];
            if (v > max) max = v;
        }
        vertices = max + 1;
    }
    return vertices * up_stride;
}

static int gl_draw(d3d_device *d, uint32_t primitive, uint32_t start_vertex, uint32_t vertex_count,
    uint32_t prim_count, int indexed, uint32_t base_vertex, uint32_t start_index, uint32_t min_index,
    const void *up_vertices, uint32_t up_stride, uint32_t up_vertex_bytes, const void *up_indices, int up_index32)
{
    if (cdr_renderer_is_vulkan()) {
        int drawn = cdr_vk_draw(d, primitive, start_vertex, vertex_count, prim_count, indexed, base_vertex,
            start_index, min_index, up_vertices, up_stride, up_indices, up_index32);
        if (drawn) note_post_promotion_draw(d);
        return drawn;
    }
    (void)prim_count; (void)min_index; (void)up_vertex_bytes;
    ++draw_calls;
    d3d_shader *vs = (d3d_shader *)d->st.vs, *ps = (d3d_shader *)d->st.ps;
    /* POSITIONT vertices are already transformed: D3D9 runs no vertex shader
     * for them (Wine: use_vs() is false for a position_transformed
     * declaration), only the fixed-function pass-through. */
    if (vs && d3d_decl_element((const d3d_decl *)d->st.decl, 9, 0)) vs = NULL;
    gl_targets targets = draw_targets(d);
    bind_draw_targets(d, &targets);
    consume_backbuffer_invalidate(d, &targets);
    msrtt_reclear_depth(d, &targets, 0);
    uint32_t viewport[4];
    ui_rect(d, d->st.viewport, viewport);
    if (d->st.rs[52]) note_gl_stencil_use();
    apply_draw_state(d, targets.depth, viewport);
    int attr_count;
    const int *attr_usage, *attr_index, *ps_types, *vs_types;
    uint32_t ps_samplers, vs_samplers;
    /* No shaders: the generated fixed-function pipeline. One shader: the
     * other half is generated inside d3d_shader_bind2. */
    if (!vs && !ps) {
        static int ff_usage[16], ff_index[16];
        if (!d3d_ff_bind(d, &attr_count, ff_usage, ff_index, &ps_samplers)) return 0;
        attr_usage = ff_usage;
        attr_index = ff_index;
        vs_samplers = 0;
    } else {
        if (!d3d_shader_bind2(d, vs, ps, bgra_of, &attr_count, &attr_usage, &attr_index, &ps_samplers, &vs_samplers,
                              &ps_types, &vs_types))
            return 0;
        float hx = viewport[2] ? 1.0f / (float)viewport[2] : 0.0f;
        float hy = viewport[3] ? 1.0f / (float)viewport[3] : 0.0f;
        int alpha_func = d->st.rs[15] ? (int)d->st.rs[25] : 8;
        d3d_shader_upload(d, hx, hy, alpha_func, (float)(d->st.rs[24] & 0xFF));
    }
    const struct cdr_lib_shader *gamma_shader = (ps && ps->lib) ? ps->lib : NULL;
    int gamma_scene_slot = cdr_gamma_shader_unbound(gamma_shader, 0, d->st.textures[0] != NULL);
    int gamma_lut_slot = cdr_gamma_shader_unbound(gamma_shader, 1, d->st.textures[1] != NULL);
    void *gamma_saved = NULL;
    d3d_texture *gamma_tex = NULL;
    if (gamma_scene_slot) {
        gamma_tex = d3d_gamma_frame();
        if (!gamma_tex || !gamma_tex->gl || !gamma_tex->width || !gamma_tex->height
            || (gamma_tex->fmt && gamma_tex->fmt->depth) || gamma_texture_bound(d, gamma_tex))
            gamma_scene_slot = 0;
        else {
            gamma_saved = d->st.textures[0];
            d->st.textures[0] = gamma_tex;
        }
    }
    if ((gamma_scene_slot || gamma_lut_slot) && !gamma_fallback_logged) {
        gamma_fallback_logged = 1;
        void_log("[fx] gamma fallback scene=%ux%u lut=%s",
            gamma_scene_slot ? gamma_tex->width : 0, gamma_scene_slot ? gamma_tex->height : 0,
            gamma_lut_slot ? "identity" : "bound");
    }
    for (int s = 0; s < 16; ++s) if (ps_samplers & (1u << s)) {
        if (s == 1 && gamma_lut_slot) gamma_lut_bind((GLuint)s);
        else bind_texture(d, s, (GLuint)s);
    }
    for (int s = 0; s < 4; ++s) if (vs_samplers & (1u << s)) bind_texture(d, 16 + s, (GLuint)(16 + s));
    if (gamma_scene_slot) d->st.textures[0] = gamma_saved;
    if (depth_trace_remaining) depth_trace_draw(d, ps_samplers, vs_samplers, shader_tag(vs), shader_tag(ps));
    /* UP data */
    uint32_t up_bytes = 0, up_ring_at = 0;
    GLuint up_buffer = 0;
    if (up_vertices) {
        up_bytes = up_vertex_bytes ? up_vertex_bytes
                                   : up_draw_vertex_bytes(vertex_count, indexed, up_indices, up_index32, up_stride);
        /* UP data through the streaming ring: a glBufferData per draw made the Adreno driver
         * allocate (and later free) GPU memory with an ioctl each, a third of the frame's CPU
         * time in kernel calls on sprite- and particle-heavy scenes (UT3, 2026-11-04). */
        uint8_t *dst = ring_alloc(up_bytes, &up_ring_at);
        if (dst) {
            memcpy(dst, up_vertices, up_bytes);
            up_buffer = ring_buffer;
        } else {
            up_ring_at = 0;
            if (!up_vbo) glGenBuffers(1, &up_vbo);
            glBindBuffer(GL_ARRAY_BUFFER, up_vbo);
            glBufferData(GL_ARRAY_BUFFER, up_bytes, up_vertices, GL_STREAM_DRAW);
            up_buffer = up_vbo;
        }
    }
    uint32_t instances = (d->st.stream_freq[0] & 0x40000000u) ? (d->st.stream_freq[0] & 0x3FFFFFFFu) : 0;
    uint32_t first_vertex = 0, last_vertex = 0;
    int vertex_bounds = d3d_draw_vertex_bounds((d3d_buffer *)d->st.indices, up_indices, up_index32,
        start_vertex, vertex_count, indexed, base_vertex, start_index, &first_vertex, &last_vertex);
    uint32_t stream_end[16] = {0}, stream_lo[16] = {0}, stream_bytes[16] = {0};
    const d3d_vertex_element *elements[16];
    int local_streams = 0;
    for (int i = 0; i < attr_count; ++i) {
        const d3d_vertex_element *e = elements[i] = find_element(d, attr_usage[i], attr_index[i]);
        if (!e || e->stream >= 16) continue;
        d3d_buffer *b = (d3d_buffer *)d->st.streams[e->stream];
        if (!b) continue;
        uint32_t end = e->offset + attr_bytes[e->type];
        if (end > stream_end[e->stream]) stream_end[e->stream] = end;
        if (b->dirty_pages) local_streams = 1;
    }
    int32_t draw_base = (int32_t)base_vertex;
    /* The local copies rebase the draw by a negative base, which needs a base-vertex draw. */
    local_streams = local_streams && base_vertex_native && !up_vertices && !up_indices && vertex_bounds &&
        draw_rebase(base_vertex, first_vertex, indexed, &draw_base);
    if (local_streams) for (unsigned stream = 0; stream < 16; ++stream) if (stream_end[stream]) {
        d3d_buffer *b = (d3d_buffer *)d->st.streams[stream];
        int instanced = instances && (d->st.stream_freq[stream] & 0x80000000u);
        if (!draw_stream_range(b->size, d->st.stream_offset[stream], d->st.stream_stride[stream], stream_end[stream],
            instanced ? 0 : first_vertex, instanced ? instances - 1u : last_vertex,
            &stream_lo[stream], &stream_bytes[stream])) { local_streams = 0; break; }
    }
    uint32_t sparse_bytes[16] = {0}, sparse_offsets[16] = {0};
    uint32_t sparse_count = local_streams && indexed ?
        draw_sparse_prepare(d, start_index, vertex_count, base_vertex, first_vertex, last_vertex,
                            instances, stream_end, stream_bytes, sparse_bytes, sparse_offsets) : 0;
    if (sparse_count) draw_base = 0;
    if (local_streams) memset(stream_ring, 0xFF, sizeof stream_ring);
    if (!local_streams) draw_base = (int32_t)base_vertex;
    /* Without base-vertex draws the base moves into the offsets of the per-vertex attributes. */
    int32_t folded_base = 0;
    if (!base_vertex_native && indexed && !up_indices && draw_base) { folded_base = draw_base; draw_base = 0; }
    else for (unsigned stream = 0; stream < 16; ++stream) if (stream_end[stream]) {
        d3d_buffer *b = (d3d_buffer *)d->st.streams[stream];
        if (sparse_count && sparse_bytes[stream]) {
            if (sparse_ring_at != UINT32_MAX) stream_ring[stream] = sparse_ring_at + sparse_offsets[stream];
            else draw_stream_upload(stream, sparse_bytes[stream], sparse_data + sparse_offsets[stream]);
            ++vb_upload_calls;
            vb_upload_bytes += sparse_bytes[stream];
            vb_upload_frame_bytes += sparse_bytes[stream];
        } else if (b->dirty_pages) {
            draw_stream_upload(stream, stream_bytes[stream], (const uint8_t *)GPTR(BUF_RT(b)->rt_shadow) + stream_lo[stream]);
            ++vb_upload_calls;
            vb_upload_bytes += stream_bytes[stream];
            vb_upload_frame_bytes += stream_bytes[stream];

        }
    }
    uint32_t want = 0;
    if (!attr_cache_ready) {
        for (int i = 0; i < 16; ++i) attr_cache[i].buffer = FB_UNKNOWN;
        attr_cache_ready = 1;
    }
    for (int i = 0; i < attr_count; ++i) {
        const d3d_vertex_element *e = elements[i];
        if (!e) {
            if (attr_usage[i] == 10) glVertexAttrib4f((GLuint)i, 1, 1, 1, 1);
            else glVertexAttrib4f((GLuint)i, 0, 0, 0, 1);
            continue;
        }
        const attr_format *f = &attr_formats[e->type];
        uintptr_t offset;
        GLsizei stride;
        GLuint buffer;
        if (up_vertices && e->stream == 0) {
            buffer = up_buffer;
            offset = (uintptr_t)up_ring_at + e->offset;
            stride = (GLsizei)up_stride;
        } else {
            d3d_buffer *b = (d3d_buffer *)d->st.streams[e->stream];
            if (!b) { glVertexAttrib4f((GLuint)i, 0, 0, 0, 1); continue; }
            int instanced = instances && (d->st.stream_freq[e->stream] & 0x80000000u);
            if (local_streams && (b->dirty_pages || (sparse_count && !instanced))) {
                if (stream_ring[e->stream] != UINT32_MAX) {
                    buffer = ring_buffer; offset = (uintptr_t)stream_ring[e->stream] + e->offset;
                } else {
                    buffer = stream_vbos[e->stream]; offset = e->offset;
                }
            } else {
                buffer_flush_vertices(b, (uint64_t)d->st.stream_offset[e->stream] + e->offset,
                    d->st.stream_stride[e->stream], attr_bytes[e->type],
                    instanced ? 0 : first_vertex, instanced ? instances - 1u : last_vertex,
                    instanced || vertex_bounds);
                buffer = b->gl;
                offset = (uintptr_t)d->st.stream_offset[e->stream] + e->offset;
                if (local_streams && !instanced) offset += (uintptr_t)first_vertex * d->st.stream_stride[e->stream];
            }
            if (folded_base && !instanced)
                offset += (uintptr_t)((intptr_t)folded_base * (intptr_t)d->st.stream_stride[e->stream]);
            stride = (GLsizei)d->st.stream_stride[e->stream];
        }
        attr_state *c = &attr_cache[i];
        if (c->buffer != buffer || c->size != f->size || c->type != f->type || c->norm != f->norm || c->stride != stride ||
            c->offset != offset) {
            glBindBuffer(GL_ARRAY_BUFFER, buffer);
            glVertexAttribPointer((GLuint)i, f->size, f->type, f->norm, stride, (const void *)offset);
            c->buffer = buffer; c->size = f->size; c->type = f->type; c->norm = f->norm; c->stride = stride; c->offset = offset;
        }
        GLuint divisor = (instances && (d->st.stream_freq[e->stream] & 0x80000000u)) ? 1u : 0u;
        if (c->divisor != divisor) { glVertexAttribDivisor((GLuint)i, divisor); c->divisor = divisor; }
        want |= 1u << i;
    }
    for (int i = 0; i < 16; ++i) {
        uint32_t bit = 1u << i;
        if ((want & bit) && !(enabled_attribs & bit)) glEnableVertexAttribArray((GLuint)i);
        if (!(want & bit) && (enabled_attribs & bit)) glDisableVertexAttribArray((GLuint)i);
    }
    enabled_attribs = want;
    GLuint trace_query = 0;
    int trace_draw = tracing(d);
    if (trace_draw) {
        /* The first vertex as the draw reads it, and the transform constants. */
        const d3d_vertex_element *pe = find_element(d, 0, 0);
        uint32_t index = start_vertex;
        if (indexed && !up_indices && d->st.indices) {
            d3d_buffer *ib = (d3d_buffer *)d->st.indices;
            index = ib->format == 102 ? MEM32(BUF_RT(ib)->rt_shadow + start_index * 4u) : MEM16(BUF_RT(ib)->rt_shadow + start_index * 2u);
            index += base_vertex;
        }
        float pos[4] = { 0, 0, 0, 0 };
        if (pe && pe->type <= 3) {
            const uint8_t *vb = NULL;
            uint32_t stride = 0;
            if (up_vertices && pe->stream == 0) { vb = (const uint8_t *)up_vertices; stride = up_stride; }
            else if (d->st.streams[pe->stream]) {
                d3d_buffer *b = (d3d_buffer *)d->st.streams[pe->stream];
                vb = (const uint8_t *)GPTR(BUF_RT(b)->rt_shadow + d->st.stream_offset[pe->stream]);
                stride = d->st.stream_stride[pe->stream];
            }
            if (vb) memcpy(pos, vb + (size_t)index * stride + pe->offset, 4u * (pe->type + 1u));
        }
        const float *c = &d->st.vs_f[0][0];
        void_log("[trace]   v%u pos (%g %g %g %g) usage %u type %d; c0 (%g %g %g %g) c1 (%g %g %g %g) c2 (%g %g %g %g) c3 (%g %g %g %g)",
            index, pos[0], pos[1], pos[2], pos[3], pe ? pe->usage : 99, pe ? pe->type : -1, c[0], c[1], c[2], c[3], c[4], c[5],
            c[6], c[7], c[8], c[9], c[10], c[11], c[12], c[13], c[14], c[15]);
        char tex[256];
        size_t tn = 0;
        tex[0] = 0;
        for (int s2 = 0; s2 < 8; ++s2) {
            d3d_texture *t = (d3d_texture *)d->st.textures[s2];
            if (t && (ps_samplers & (1u << s2)))
                tn += (size_t)snprintf(tex + tn, sizeof tex - tn, " s%d=%ux%u/%u", s2, t->width, t->height, t->format);
        }
        uint32_t ck = (g_icall_trace_idx - 1) & (ICALL_TRACE_SIZE - 1);
        {
            d3d_decl *dd = (d3d_decl *)d->st.decl;
            char dl[256];
            size_t dn = 0;
            dl[0] = 0;
            for (int i = 0; dd && i < dd->count && dn < sizeof dl - 24; ++i)
                dn += (size_t)snprintf(dl + dn, sizeof dl - dn, " %u.%u:t%u@%u", dd->elements[i].usage, dd->elements[i].usage_index,
                    dd->elements[i].type, dd->elements[i].offset);
            void_log("[trace]   decl%s (fvf %X, set vs %08X)", dl, d->st.fvf, shader_tag(d->st.vs));
        }
        void_log("[trace] draw from %08X prim %u count %u%s vs %08X ps %08X%s blend %u(%u,%u) z %u/%u/%u cull %u cw %X vp %u,%u %ux%u%s",
            g_icall_from[ck], primitive, vertex_count, indexed ? " indexed" : "", shader_tag(vs), shader_tag(ps), (!vs && !ps) ? " (ff)" : "",
            d->st.rs[27], d->st.rs[19], d->st.rs[20], d->st.rs[7], d->st.rs[14], d->st.rs[23], d->st.rs[22], d->st.rs[168],
            d->st.viewport[0], d->st.viewport[1], d->st.viewport[2], d->st.viewport[3], tex);
    }
    if (tracing(d)) {
        static int textures_traced;
        if (getenv("VOID_TRACE_TEXTURES") && textures_traced < 24) {
            d3d_texture *tt = (d3d_texture *)d->st.textures[0];
            if (tt && tt->rtype == D3DRTYPE_TEXTURE) {
                ++textures_traced;
                if (tt->surfaces && tt->surfaces[0]) trace_dump(d, tt->surfaces[0], "stage 0 texture");
            }
        }
        if (vs || ps) d3d_shader_trace();
        if (!vs && !ps) {
            /* Fixed function: the declaration, stage 0 and the first vertices. */
            d3d_decl *decl = (d3d_decl *)d->st.decl;
            char line[512];
            size_t n = 0;
            for (int i = 0; decl && i < decl->count && n < sizeof line - 40; ++i)
                n += (size_t)snprintf(line + n, sizeof line - n, " [s%u+%u t%u u%u.%u]", decl->elements[i].stream,
                    decl->elements[i].offset, decl->elements[i].type, decl->elements[i].usage, decl->elements[i].usage_index);
            const uint32_t *t0 = d->st.tss[0], *t1 = d->st.tss[1];
            void_log("[trace]   ff decl%s fvf %X; ts0 op %u(%X,%X) a %u(%X,%X) tci %X ttf %X; ts1 op %u; lighting %u tf %08X",
                line, d->st.fvf, t0[1], t0[2], t0[3], t0[4], t0[5], t0[6], t0[11], t0[24], t1[1], d->st.rs[137], d->st.rs[60]);
            const uint8_t *vb = NULL;
            uint32_t stride = 0;
            if (up_vertices) { vb = (const uint8_t *)up_vertices; stride = up_stride; }
            else if (d->st.streams[0]) {
                d3d_buffer *b = (d3d_buffer *)d->st.streams[0];
                vb = (const uint8_t *)GPTR(BUF_RT(b)->rt_shadow + d->st.stream_offset[0]);
                stride = d->st.stream_stride[0];
            }
            static int textures_dumped;
            d3d_texture *t0tex = (d3d_texture *)d->st.textures[0];
            if (t0tex && textures_dumped++ < 2 && t0tex->rtype == D3DRTYPE_TEXTURE && t0tex->surfaces && t0tex->surfaces[0])
                trace_dump(d, t0tex->surfaces[0], "ff stage 0 texture");
            for (uint32_t v = 0; vb && v < 4 && v < vertex_count; ++v) {
                const uint32_t *w = (const uint32_t *)(vb + (size_t)(start_vertex + v) * stride);
                float f[8];
                memcpy(f, w, sizeof f);
                void_log("[trace]   v%u: %g %g %g %g | %08X %08X | %g %g", v, f[0], f[1], f[2], f[3], w[4], w[5], f[6], f[7]);
            }
        }
        GLint view[4], scissor[4], fb = 0, status = 0;
        GLfloat range[2];
        glGetIntegerv(GL_VIEWPORT, view);
        glGetIntegerv(GL_SCISSOR_BOX, scissor);
        glGetFloatv(GL_DEPTH_RANGE, range);
        glGetIntegerv(GL_DRAW_FRAMEBUFFER_BINDING, &fb);
        status = (GLint)glCheckFramebufferStatus(GL_DRAW_FRAMEBUFFER);
        void_log("[trace]   gl viewport %d,%d %dx%d depth %g..%g scissor %s %d,%d %dx%d cull %d depth %d stencil %d blend %d fb %d status %04X",
            view[0], view[1], view[2], view[3], range[0], range[1], glIsEnabled(GL_SCISSOR_TEST) ? "on" : "off", scissor[0],
            scissor[1], scissor[2], scissor[3], glIsEnabled(GL_CULL_FACE), glIsEnabled(GL_DEPTH_TEST), glIsEnabled(GL_STENCIL_TEST),
            glIsEnabled(GL_BLEND), fb, status);
        GLint program = 0;
        glGetIntegerv(GL_CURRENT_PROGRAM, &program);
        GLint af = glGetUniformLocation((GLuint)program, "vpAlphaFunc"), ar = glGetUniformLocation((GLuint)program, "vpAlphaRef");
        GLint afv = -1;
        GLfloat arv = -1;
        if (af >= 0) glGetUniformiv((GLuint)program, af, &afv);
        if (ar >= 0) glGetUniformfv((GLuint)program, ar, &arv);
        void_log("[trace]   alpha test rs %u func %u ref %u; program vpAlphaFunc %d vpAlphaRef %g", d->st.rs[15], d->st.rs[25],
            d->st.rs[24], afv, arv);
        void_log("[trace]   depth bias %g slope %g format %u", u2f(d->st.rs[195]), u2f(d->st.rs[175]), d->ds ? d->ds->format : 0);
        if (getenv("VOID_DEBUG_NOALPHA") && af >= 0) glUniform1i(af, 8);
        raster_state_valid = 0;   /* Tracing can override the D3D raster state. */
        if (getenv("VOID_DEBUG_NODEPTH")) glDisable(GL_DEPTH_TEST);
        if (getenv("VOID_DEBUG_NOCULL")) glDisable(GL_CULL_FACE);
        if (getenv("VOID_TRACE_DIFF")) {
            free(trace_before);
            trace_before = NULL;
            if (!trace_read_rt0(d, &trace_before, &trace_before_w, &trace_before_h)) { free(trace_before); trace_before = NULL; }
        }
        glGenQueries(1, &trace_query);
        glBeginQuery(GL_ANY_SAMPLES_PASSED, trace_query);
    }
    uint8_t pixel_before[4];
    uint32_t pixel_xy[2];
    int pixel_read = trace_pixel_read(d, targets.color[0], pixel_before, pixel_xy);
    if (d->frame == trace_pixel_frame && !pixel_read) ++trace_pixel_skipped;
    gpu_profile_begin(d->frame);
    GLenum mode = gl_mode(primitive);
    if (indexed) {
        if (up_indices) {
            uint32_t index_bytes = vertex_count * (up_index32 ? 4u : 2u), index_at = 0;
            uint8_t *dst = ring_alloc(index_bytes, &index_at);
            GLuint element = ring_buffer;
            if (dst) memcpy(dst, up_indices, index_bytes);
            else {
                index_at = 0;
                if (!up_ibo) glGenBuffers(1, &up_ibo);
                element = up_ibo;
            }
            if (elem_buffer != element) { glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, element); elem_buffer = element; }
            if (!dst) glBufferData(GL_ELEMENT_ARRAY_BUFFER, index_bytes, up_indices, GL_STREAM_DRAW);
            glDrawElements(mode, (GLsizei)vertex_count, up_index32 ? GL_UNSIGNED_INT : GL_UNSIGNED_SHORT,
                           (const void *)(uintptr_t)index_at);
        } else {
            d3d_buffer *ib = (d3d_buffer *)d->st.indices;
            if (!ib) { void_log("[gl] indexed draw without an index buffer"); return 0; }
            uint64_t index_lo = (uint64_t)start_index * (ib->format == 102 ? 4u : 2u);
            uint64_t index_hi = index_lo + (uint64_t)vertex_count * (ib->format == 102 ? 4u : 2u);
            GLuint element = ib->gl;
            int compact = sparse_count || (ib->dirty_pages && index_hi <= ib->size);
            uint32_t compact_at = 0;
            if (compact) {
                const void *data = sparse_count ? (const void *)sparse_indices : (const uint8_t *)GPTR(BUF_RT(ib)->rt_shadow) + index_lo;
                uint32_t size = sparse_count ? vertex_count * 4u : (uint32_t)(index_hi - index_lo);
                uint8_t *dst = ring_alloc(size, &compact_at);
                if (dst) {
                    memcpy(dst, data, size);
                    element = ring_buffer;
                } else {
                    compact_at = 0;
                    draw_buffer_upload(&up_ibo, size, data);
                    element = up_ibo;
                }
            } else if (index_hi <= ib->size) d3d_buffer_flush_range(ib, (uint32_t)index_lo, (uint32_t)index_hi);
            else d3d_buffer_flush(ib);
            if (elem_buffer != element) { glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, element); elem_buffer = element; }
            int i32 = sparse_count || ib->format == 102;
            const void *ptr = (const void *)(uintptr_t)(compact ? compact_at : start_index * (i32 ? 4u : 2u));
            if (!base_vertex_native) {
                GLenum type = i32 ? GL_UNSIGNED_INT : GL_UNSIGNED_SHORT;
                if (instances) glDrawElementsInstanced(mode, (GLsizei)vertex_count, type, ptr, (GLsizei)instances);
                else glDrawElements(mode, (GLsizei)vertex_count, type, ptr);
            } else if (instances)
                draw_instanced_bv_fn(mode, (GLsizei)vertex_count, i32 ? GL_UNSIGNED_INT : GL_UNSIGNED_SHORT, ptr,
                    (GLsizei)instances, draw_base);
            else if (vertex_bounds) {
                /* GL ranges describe raw indices, before base-vertex rebasing. */
                GLuint lo = sparse_count ? 0 : first_vertex - base_vertex;
                GLuint hi = sparse_count ? sparse_count - 1u : last_vertex - base_vertex;
                draw_range_bv_fn(mode, lo, hi, (GLsizei)vertex_count,
                    i32 ? GL_UNSIGNED_INT : GL_UNSIGNED_SHORT, ptr, draw_base);
            }
            else
                draw_bv_fn(mode, (GLsizei)vertex_count, i32 ? GL_UNSIGNED_INT : GL_UNSIGNED_SHORT, ptr, draw_base);
        }
    } else {
        GLint draw_start = local_streams ? 0 : (GLint)start_vertex;
        if (instances) glDrawArraysInstanced(mode, draw_start, (GLsizei)vertex_count, (GLsizei)instances);
        else glDrawArrays(mode, draw_start, (GLsizei)vertex_count);
    }
    /* A pixel read can drain the error flag, so check traced draws first. */
    GLenum e = (trace_draw || d->frame == trace_pixel_frame || depth_trace_remaining) ? glGetError() : GL_NO_ERROR;
    if (pixel_read) {
        uint8_t after[4];
        uint32_t xy[2];
        int read_ok = trace_pixel_read(d, targets.color[0], after, xy);
        ++trace_pixel_draws;
        if (read_ok && memcmp(pixel_before, after, sizeof after)) {
            ++trace_pixel_changes;
            d3d_surface *s = targets.color[0];
            void_log("[pixel-trace] draw=%u shaders=%08X/%08X prim=%u count=%u target=%ux%u gl=%u,%u rgba=%u,%u,%u,%u -> %u,%u,%u,%u",
                trace_pixel_draws, shader_tag(vs), shader_tag(ps), primitive, vertex_count, s->width, s->height, xy[0], xy[1],
                pixel_before[0], pixel_before[1], pixel_before[2], pixel_before[3], after[0], after[1], after[2], after[3]);
        }
    }
    for (int i = 0; i < 4; ++i) surface_written(targets.color[i]);
    if (d->st.rs[7] && d->st.rs[14]) surface_written(targets.depth);
    /* GL errors stay set until read: present checks once per frame, a traced
     * draw at once (a per-draw glGetError is a driver entry ~430 times a frame). */
    if (e) {
        raster_state_valid = 0;
        static int warned;
        if (warned++ < 20) void_log("[gl] draw error %04X (prim %u count %u indexed %d)", e, primitive, vertex_count, indexed);
    }
    if (trace_query) {
        glEndQuery(GL_ANY_SAMPLES_PASSED);
        GLuint passed = 0;
        glGetQueryObjectuiv(trace_query, GL_QUERY_RESULT, &passed);
        glDeleteQueries(1, &trace_query);
        GLint program = 0;
        glGetIntegerv(GL_CURRENT_PROGRAM, &program);
        void_log("[trace]   samples passed: %s (program %d, error %04X)", passed ? "yes" : "NONE", program, e);
        uint8_t *after = NULL;
        uint32_t w = 0, h = 0;
        if (trace_before && trace_read_rt0(d, &after, &w, &h) && w == trace_before_w && h == trace_before_h) {
            uint32_t changed = 0, x0 = w, y0 = h, x1 = 0, y1 = 0;
            double sum_before = 0, sum_after = 0;
            for (uint32_t y = 0; y < h; ++y)
                for (uint32_t x = 0; x < w; ++x) {
                    const uint8_t *a = trace_before + 4 * ((size_t)y * w + x), *b = after + 4 * ((size_t)y * w + x);
                    if (a[0] != b[0] || a[1] != b[1] || a[2] != b[2]) {
                        ++changed;
                        sum_before += a[0] + a[1] + a[2];
                        sum_after += b[0] + b[1] + b[2];
                        if (x < x0) x0 = x;
                        if (y < y0) y0 = y;
                        if (x > x1) x1 = x;
                        if (y > y1) y1 = y;
                    }
                }
            if (changed)
                void_log("[trace]   changed %u px in (%u,%u)-(%u,%u), mean rgb %.1f -> %.1f", changed, x0, y0, x1, y1,
                    sum_before / (3.0 * changed), sum_after / (3.0 * changed));
            else
                void_log("[trace]   changed nothing");
        }
        free(after);
    }
    if (msrtt_split_device == d && msrtt_split_frame == d->frame && msrtt_z_after &&
        d->st.rs[7] && msrtt_bb_bound(d, &targets)) ++msrtt_dz_after;
    note_post_promotion_draw(d);
    return 1;
}

typedef struct {
    uint32_t primitive, start_vertex, vertex_count, prim_count, base_vertex, start_index, min_index;
    int indexed, up_index32, up_vertices, up_indices;
    uint32_t up_stride, up_vertex_bytes;
} draw_args;

static void run_draw(void *args)
{
    const draw_args *a = (const draw_args *)args;
    const uint8_t *data = (const uint8_t *)(a + 1);
    gl_draw(RDEV, a->primitive, a->start_vertex, a->vertex_count, a->prim_count, a->indexed, a->base_vertex,
        a->start_index, a->min_index, a->up_vertices ? data : NULL, a->up_stride, a->up_vertex_bytes,
        a->up_indices ? data + ((a->up_vertex_bytes + 15u) & ~15u) : NULL, a->up_index32);
}

int d3d_gl_draw(d3d_device *d, uint32_t primitive, uint32_t start_vertex, uint32_t vertex_count,
    uint32_t prim_count, int indexed, uint32_t base_vertex, uint32_t start_index, uint32_t min_index,
    const void *up_vertices, uint32_t up_stride, const void *up_indices, int up_index32)
{
    if (d3d_rt_executing())
        return gl_draw(d, primitive, start_vertex, vertex_count, prim_count, indexed, base_vertex, start_index,
                       min_index, up_vertices, up_stride, 0, up_indices, up_index32);
    uint32_t vertex_bytes = 0, index_bytes = 0;
    if (up_vertices) {
        vertex_bytes = up_draw_vertex_bytes(vertex_count, indexed, up_indices, up_index32, up_stride);
        if (indexed && up_indices) index_bytes = vertex_count * (up_index32 ? 4u : 2u);
    }
    d3d_rt_sync_state(d);
    draw_args *a = (draw_args *)d3d_rt_begin(run_draw, (uint32_t)sizeof *a + ((vertex_bytes + 15u) & ~15u) + index_bytes);
    *a = (draw_args){ primitive, start_vertex, vertex_count, prim_count, base_vertex, start_index, min_index,
                      indexed, up_index32, up_vertices != NULL, up_indices != NULL && index_bytes, up_stride, vertex_bytes };
    uint8_t *data = (uint8_t *)(a + 1);
    if (vertex_bytes) memcpy(data, up_vertices, vertex_bytes);
    if (index_bytes) memcpy(data + ((vertex_bytes + 15u) & ~15u), up_indices, index_bytes);
    d3d_rt_commit();
    uint64_t at = d3d_rt_position();
    if (at) {
        for (int i = 0; i < 16; ++i) if (d->st.streams[i]) d3d_buffer_read_by((d3d_buffer *)d->st.streams[i], at);
        if (d->st.indices) d3d_buffer_read_by((d3d_buffer *)d->st.indices, at);
    }
    return 1;
}

/* ---------------------------------------------------------------- clear */
void d3d_gl_clear_rects(d3d_device *d, uint32_t count, const int32_t *rects, uint32_t flags, uint32_t color, float z,
    uint32_t stencil)
{
    if (cdr_renderer_is_vulkan()) {
        cdr_vk_clear(d, count, rects, flags, color, z, stencil);
        return;
    }
    if ((flags & 4u) || d->st.rs[52]) note_gl_stencil_use();
    raster_state_valid = 0;
    d3d_gl_bind_targets(d);
    if (tracing(d)) void_log("[trace] clear flags %X color %08X z %g stencil %u rects %u", flags, color, z, stencil, count);
    GLbitfield mask = 0;
    if ((flags & 1u) && d->rt[0]) {
        mask |= GL_COLOR_BUFFER_BIT;
        glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
        if (color_maski_fn) for (int i = 1; i < 4; ++i) color_maski_fn((GLuint)i, GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
        glClearColor(((color >> 16) & 255) / 255.0f, ((color >> 8) & 255) / 255.0f, (color & 255) / 255.0f, (color >> 24) / 255.0f);
    }
    if ((flags & 2u) && d->ds) { mask |= GL_DEPTH_BUFFER_BIT; glDepthMask(GL_TRUE); glClearDepthf(z); }
    int unused_stencil = gles_stencil_clear() && (flags & 2u) && d->ds && d->ds->fmt && d->ds->fmt->stencil && !gl_stencil_used;
    if (((flags & 4u) || unused_stencil) && d->ds && d->ds->fmt && d->ds->fmt->stencil) {
        mask |= GL_STENCIL_BUFFER_BIT;
        glStencilMask(0xFF);
        glClearStencil((GLint)((flags & 4u) ? stencil : 0));
    }
    if (!mask) return;
    int cleared = 0;
    /* The cleared area is the viewport, narrowed by the scissor and rects. */
    int vx = (int)d->st.viewport[0], vy = (int)d->st.viewport[1];
    int vx2 = vx + (int)d->st.viewport[2], vy2 = vy + (int)d->st.viewport[3];
    if (d->st.rs[174]) {
        int sx = (int)d->st.scissor[0], sy = (int)d->st.scissor[1];
        int sx2 = sx + (int)d->st.scissor[2], sy2 = sy + (int)d->st.scissor[3];
        if (sx > vx) vx = sx;
        if (sy > vy) vy = sy;
        if (sx2 < vx2) vx2 = sx2;
        if (sy2 < vy2) vy2 = sy2;
    }
    glEnable(GL_SCISSOR_TEST);
    if (!count || !rects) {
        if (vx2 > vx && vy2 > vy) {
            ui_scissor(d, vx, vy, vx2 - vx, vy2 - vy);
            if (mask & GL_COLOR_BUFFER_BIT) {
                gl_targets targets = draw_targets(d);
                consume_backbuffer_invalidate(d, &targets);
            }
            gl_targets msrtt_targets = draw_targets(d);
            msrtt_reclear_depth(d, &msrtt_targets, d->backbuffer && (mask & GL_DEPTH_BUFFER_BIT) &&
                vx <= 0 && vy <= 0 && vx2 >= (int)d->backbuffer->width && vy2 >= (int)d->backbuffer->height);
            glClear(mask);
            cleared = 1;
        }
    } else {
        for (uint32_t i = 0; i < count; ++i) {
            int x1 = rects[4 * i], y1 = rects[4 * i + 1];
            int x2 = rects[4 * i + 2], y2 = rects[4 * i + 3];
            if (x1 < vx) x1 = vx;
            if (y1 < vy) y1 = vy;
            if (x2 > vx2) x2 = vx2;
            if (y2 > vy2) y2 = vy2;
            if (x2 <= x1 || y2 <= y1) continue;
            ui_scissor(d, x1, y1, x2 - x1, y2 - y1);
            if (mask & GL_COLOR_BUFFER_BIT) {
                gl_targets targets = draw_targets(d);
                consume_backbuffer_invalidate(d, &targets);
            }
            gl_targets msrtt_targets = draw_targets(d);
            msrtt_reclear_depth(d, &msrtt_targets, d->backbuffer && (mask & GL_DEPTH_BUFFER_BIT) &&
                x1 <= 0 && y1 <= 0 && x2 >= (int)d->backbuffer->width && y2 >= (int)d->backbuffer->height);
            glClear(mask);
            cleared = 1;
        }
    }
    glDisable(GL_SCISSOR_TEST);
    if (mask & GL_STENCIL_BUFFER_BIT) glStencilMask(d->st.rs[59]);
    if (unused_stencil && cleared) {
        static int logged;
        if (!logged) {
            logged = 1;
            void_log("[gl] depth clears also clear the unused stencil");
        }
    }
    if (cleared) {
        if (flags & 1u) targets_written(d);
        if (flags & 2u) surface_written(ui_surface(d, d->ds));
    }
}

typedef struct { uint32_t count, flags, color, stencil; float z; } clear_args;

static void run_clear(void *args)
{
    const clear_args *a = (const clear_args *)args;
    d3d_gl_clear_rects(RDEV, a->count, a->count ? (const int32_t *)(a + 1) : NULL, a->flags, a->color, a->z, a->stencil);
}

void d3d_gl_clear(d3d_device *d, uint32_t count, uint32_t rects, uint32_t flags, uint32_t color, float z, uint32_t stencil)
{
    uint32_t n = rects ? count : 0;
    d3d_rt_sync_state(d);
    clear_args *a = (clear_args *)d3d_rt_begin(run_clear, (uint32_t)sizeof *a + 16u * n);
    *a = (clear_args){ n, flags, color, stencil, z };
    int32_t *r = (int32_t *)(a + 1);
    for (uint32_t i = 0; i < 4 * n; ++i) r[i] = (int32_t)MEM32(rects + 4 * i);
    d3d_rt_commit();
}

/* -------------------------------------------------------- blits and reads */
/* Keep StretchRect scene coordinates identical for both rendering backends. */
static d3d_surface *blit_surface(d3d_device *dev, d3d_surface *surface,
    const uint32_t **rect, uint32_t scaled[4])
{
    d3d_surface *target = dev ? ui_surface(dev, surface) : surface;
    if (target != surface) {
        for (int i = 0; i < 4; ++i) scaled[i] = (uint32_t)lround((double)(int32_t)(*rect)[i] *
            (i & 1 ? (double)target->height / surface->height : (double)target->width / surface->width));
        *rect = scaled;
    }
    return target;
}

static void gl_blit(d3d_surface *src, const uint32_t *sr, d3d_surface *dst, const uint32_t *dr, uint32_t filter)
{
    cancel_backbuffer_invalidate(src);
    cancel_backbuffer_invalidate(dst);
    note_gamma_frame(src, sr, dst, dr);
    if (cdr_renderer_is_vulkan()) {
        uint32_t source_rect[4], target_rect[4];
        d3d_surface *source = src, *target = dst;
        if (cdr_vk_blit_redirect_enabled()) {
            source = blit_surface(RDEV, src, &sr, source_rect);
            target = blit_surface(RDEV, dst, &dr, target_rect);
            cdr_vk_note_blit_redirect(src, source, dst, target);
        }
        cdr_vk_blit(source, sr, target, dr, filter);
        return;
    }
    raster_state_valid = 0;
    if (tracing(RDEV)) {
        GLboolean cm[4];
        glGetBooleanv(GL_COLOR_WRITEMASK, cm);
        void_log("[trace] blit %ux%u fmt %u (%u,%u,%u,%u) -> %ux%u fmt %u (%u,%u,%u,%u) colour mask was %d%d%d%d", src->width,
            src->height, src->format, sr[0], sr[1], sr[2], sr[3], dst->width, dst->height, dst->format, dr[0], dr[1], dr[2], dr[3],
            cm[0], cm[1], cm[2], cm[3]);
        trace_dump(RDEV, src, "blit source");
    }
    if (!read_fbo) { glGenFramebuffers(1, &read_fbo); glGenFramebuffers(1, &draw_fbo); }
    int depth = src->fmt && src->fmt->depth;
    GLenum attachment = depth ? depth_attachment(src) : GL_COLOR_ATTACHMENT0;
    /* A destination the main framebuffer holds is written through it: Mali
     * keeps a clear of that framebuffer pending as the load operation of
     * its render pass and resolves it when the pass ends, after - and over -
     * writes made through other framebuffers (Mali-G76 r26p0). */
    d3d_device *dev = RDEV;
    int slot = -1;
    if (dev) {
        if (depth) slot = dev->ds == dst ? 4 : -1;
        else for (int i = 0; i < 4; ++i) if (dev->rt[i] == dst) slot = i;
    }
    uint32_t source_rect[4], target_rect[4];
    src = blit_surface(dev, src, &sr, source_rect);
    dst = blit_surface(dev, dst, &dr, target_rect);
    if (dst->multisample) {
        multisample_copy(src, sr, dst, dr, filter);
        surface_written(dst);
        return;
    }
    src = multisample_resolve_read(src, 0);
    if (scene_phase == -1 && dev && dst == dev->backbuffer) {
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);
        attach(GL_DRAW_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, dst);
        GLenum buffer = GL_COLOR_ATTACHMENT0;
        glDrawBuffers(1, &buffer);
        fb_depth = (fb_attachment){0};
        fb_depth_point = 0;
        fb_buf_count = -1;
    } else if (slot >= 0) {
        d3d_gl_bind_targets(dev);
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);
        if (slot < 4) {
            GLenum bufs[4] = { GL_NONE, GL_NONE, GL_NONE, GL_NONE };
            bufs[slot] = GL_COLOR_ATTACHMENT0 + (GLenum)slot;
            glDrawBuffers(slot + 1, bufs);
            fb_buf_count = -1;
        }
    } else {
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER, draw_fbo);
        attach(GL_DRAW_FRAMEBUFFER, depth ? depth_attachment(dst) : GL_COLOR_ATTACHMENT0, dst);
    }
    glBindFramebuffer(GL_READ_FRAMEBUFFER, read_fbo);
    attach_read(attachment, src);
    glDisable(GL_SCISSOR_TEST);
    /* StretchRect ignores the write masks; some GL drivers apply them to
     * blits. The next draw re-applies the D3D masks. */
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    glDepthMask(GL_TRUE);
    glStencilMask(0xFF);
    GLbitfield mask = depth ? (GL_DEPTH_BUFFER_BIT | (src->fmt->stencil ? GL_STENCIL_BUFFER_BIT : 0)) : GL_COLOR_BUFFER_BIT;
    glBlitFramebuffer((GLint)sr[0], (GLint)sr[1], (GLint)sr[2], (GLint)sr[3], (GLint)dr[0], (GLint)dr[1], (GLint)dr[2], (GLint)dr[3],
        mask, (!depth && filter >= 2) ? GL_LINEAR : GL_NEAREST);
    surface_written(dst);
    GLenum e = glGetError();
    if (e) {
        GLenum read_status = glCheckFramebufferStatus(GL_READ_FRAMEBUFFER), draw_status = glCheckFramebufferStatus(GL_DRAW_FRAMEBUFFER);
        GLint read_buffer = 0, draw_buffer = 0;
        glGetIntegerv(GL_READ_BUFFER, &read_buffer);
        glGetIntegerv(GL_DRAW_BUFFER0, &draw_buffer);
        GLint samples = 0, encoding = 0, component = 0;
        glGetIntegerv(GL_SAMPLE_BUFFERS, &samples);
        glGetFramebufferAttachmentParameteriv(GL_READ_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_FRAMEBUFFER_ATTACHMENT_COLOR_ENCODING, &encoding);
        glGetFramebufferAttachmentParameteriv(GL_DRAW_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_FRAMEBUFFER_ATTACHMENT_COMPONENT_TYPE, &component);
        void_log("[gl] StretchRect %ux%u fmt %u -> %ux%u fmt %u error %04X mask %04X fbo %04X/%04X buffers %04X/%04X samples %d encoding %04X component %04X",
            src->width, src->height, src->format, dst->width, dst->height, dst->format, e, mask,
            read_status, draw_status, read_buffer, draw_buffer, samples, encoding, component);
    }
    if (tracing(RDEV)) {
        GLenum rs = glCheckFramebufferStatus(GL_READ_FRAMEBUFFER), ds = glCheckFramebufferStatus(GL_DRAW_FRAMEBUFFER);
        GLint rb = 0, db = 0;
        glGetIntegerv(GL_READ_BUFFER, &rb);
        glGetIntegerv(GL_DRAW_BUFFER0, &db);
        void_log("[trace]   blit read fb %04X buffer %04X, draw fb %04X buffer %04X", rs, rb, ds, db);
        trace_dump(RDEV, dst, "blit result");
    }
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    RDEV->fbo_dirty = 1;
}

typedef struct { d3d_surface *src, *dst; uint32_t sr[4], dr[4], filter; } blit_args;
static void run_blit(void *args)
{
    const blit_args *a = (const blit_args *)args;
    gl_blit(a->src, a->sr, a->dst, a->dr, a->filter);
}

void d3d_gl_blit(d3d_surface *src, const uint32_t *sr, d3d_surface *dst, const uint32_t *dr, uint32_t filter)
{
    if (d3d_rt_executing()) { gl_blit(src, sr, dst, dr, filter); return; }
    if (g_d3d_device) d3d_rt_sync_state(g_d3d_device);
    blit_args a = { src, dst, { sr[0], sr[1], sr[2], sr[3] }, { dr[0], dr[1], dr[2], dr[3] }, filter };
    d3d_rt_call(run_blit, &a, sizeof a);
}

/* Logical RGBA of rect (x0, y0, x1, y1) of a GPU surface: storage rows are
 * D3D rows, so the rect reads unchanged. Returns 0 if GL cannot read it. */
static int gl_read_rgba(d3d_surface *s, const uint32_t *r, float *out)
{
    if (cdr_renderer_is_vulkan()) return cdr_vk_read_rgba(s, r, out);
    if (!s->fmt || s->fmt->depth || !s->fmt->internal) return 0;
    if (!read_fbo) { glGenFramebuffers(1, &read_fbo); glGenFramebuffers(1, &draw_fbo); }
    glBindFramebuffer(GL_READ_FRAMEBUFFER, read_fbo);
    attach_read(GL_COLOR_ATTACHMENT0, s);
    glReadBuffer(GL_COLOR_ATTACHMENT0);
    GLsizei w = (GLsizei)(r[2] - r[0]), h = (GLsizei)(r[3] - r[1]);
    int ok = glCheckFramebufferStatus(GL_READ_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE;
    if (ok) {
        while (glGetError()) {}
        if (s->fmt->is_float) {
            glReadPixels((GLint)r[0], (GLint)r[1], w, h, GL_RGBA, GL_FLOAT, out);
        } else {
            uint8_t *tmp = (uint8_t *)malloc((size_t)w * (size_t)h * 4);
            glReadPixels((GLint)r[0], (GLint)r[1], w, h, GL_RGBA, GL_UNSIGNED_BYTE, tmp);
            d3d_gl_layout_to_rgba(GL_RGBA, GL_UNSIGNED_BYTE, tmp, (uint32_t)(w * h), out);
            free(tmp);
        }
        ok = glGetError() == GL_NO_ERROR;
    }
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    RDEV->fbo_dirty = 1;
    if (!ok) return 0;
    /* Standalone GPU surfaces are stored like render targets (d3d_surface_new). */
    uint32_t usage = s->container ? s->container->usage : (s->usage | D3DUSAGE_RENDERTARGET);
    GLint sw[4];
    d3d_storage_swizzle(s->fmt, usage, sw);
    d3d_swizzle_rgba(sw, out, (uint32_t)(w * h));
    return 1;
}

typedef struct { d3d_surface *s; const uint32_t *r; float *out; int ok; } read_args;
static void run_read_rgba(void *args) { read_args *a = (read_args *)args; a->ok = gl_read_rgba(a->s, a->r, a->out); }

int d3d_gl_read_rgba(d3d_surface *s, const uint32_t *r, float *out)
{
    if (d3d_rt_executing()) return gl_read_rgba(s, r, out);
    read_args a = { s, r, out, 0 };
    d3d_rt_sync(run_read_rgba, &a);
    return a.ok;
}

/* The game's thread waits while the render thread writes the guest result. */
static void gl_read_surface(d3d_surface *src, uint32_t dst_mem, uint32_t dst_pitch)
{
    cancel_backbuffer_invalidate(src);
    uint32_t w = src->width, h = src->height, rect[4] = { 0, 0, w, h };
    float *px = (float *)malloc((size_t)w * h * 16);
    if (!d3d_gl_read_rgba(src, rect, px)) {
        void_log("[gl] surface %ux%u format %u cannot be read back", w, h, src->format);
        for (uint32_t y = 0; y < h; ++y) memset(GPTR(dst_mem + y * dst_pitch), 0, dst_pitch);
    } else {
        for (uint32_t y = 0; y < h; ++y)
            if (!d3d_format_encode(src->format, px + (size_t)y * w * 4, w, (uint8_t *)GPTR(dst_mem + y * dst_pitch))) {
                void_log("[gl] read back of format %u unsupported", src->format);
                break;
            }
    }
    free(px);
}

typedef struct { d3d_surface *src; uint32_t mem, pitch; } read_surface_args;
static void run_read_surface(void *args)
{
    const read_surface_args *a = (const read_surface_args *)args;
    gl_read_surface(a->src, a->mem, a->pitch);
}

void d3d_gl_read_surface(d3d_surface *src, uint32_t dst_mem, uint32_t dst_pitch)
{
    if (d3d_rt_executing()) { gl_read_surface(src, dst_mem, dst_pitch); return; }
    if (g_d3d_device) d3d_rt_sync_state(g_d3d_device);
    read_surface_args a = { src, dst_mem, dst_pitch };
    d3d_rt_sync(run_read_surface, &a);
}

static void gl_fill(d3d_surface *dst, const uint32_t *r, uint32_t color)
{
    cancel_backbuffer_invalidate(dst);
    if (cdr_renderer_is_vulkan()) {
        d3d_device *d = RDEV;
        d3d_surface *target = d ? ui_surface(d, dst) : dst;
        uint32_t scaled[4];
        if (target && target != dst && r && d && dst) {
            for (int i = 0; i < 4; ++i)
                scaled[i] = (uint32_t)lround((double)(int32_t)r[i] *
                    (i & 1 ? (double)target->height / dst->height : (double)target->width / dst->width));
            cdr_vk_fill(target, scaled, color);
        } else cdr_vk_fill(dst, r, color);
        return;
    }
    raster_state_valid = 0;
    uint32_t scaled[4];
    d3d_surface *target = ui_surface(RDEV, dst);
    if (target != dst) {
        for (int i = 0; i < 4; ++i) scaled[i] = (uint32_t)lround((double)(int32_t)r[i] *
            (i & 1 ? (double)target->height / dst->height : (double)target->width / dst->width));
        r = scaled; dst = target;
    }
    if (!read_fbo) { glGenFramebuffers(1, &read_fbo); glGenFramebuffers(1, &draw_fbo); }
    glBindFramebuffer(GL_FRAMEBUFFER, draw_fbo);
    attach(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, dst);
    glEnable(GL_SCISSOR_TEST);
    glScissor((GLint)r[0], (GLint)r[1], (GLsizei)(r[2] - r[0]), (GLsizei)(r[3] - r[1]));
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    glClearColor(((color >> 16) & 255) / 255.0f, ((color >> 8) & 255) / 255.0f, (color & 255) / 255.0f, (color >> 24) / 255.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    surface_written(dst);
    glDisable(GL_SCISSOR_TEST);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    RDEV->fbo_dirty = 1;
}

typedef struct { d3d_surface *dst; uint32_t r[4], color; } fill_args;
static void run_fill(void *args) { const fill_args *a = (const fill_args *)args; gl_fill(a->dst, a->r, a->color); }

void d3d_gl_fill(d3d_surface *dst, const uint32_t *r, uint32_t color)
{
    fill_args a = { dst, { r[0], r[1], r[2], r[3] }, color };
    d3d_rt_call(run_fill, &a, sizeof a);
}

/* --------------------------------------------------------------- present */
void d3d_gl_dump_frame(d3d_device *dev, const char *path)
{
    d3d_surface *bb = dev->backbuffer ? ui_surface(dev, dev->backbuffer) : NULL;
    if (!bb) return;
    uint32_t w = bb->width, h = bb->height;
    uint8_t *px = (uint8_t *)malloc((size_t)w * h * 4);
    if (!px) return;
    if (!read_fbo) { glGenFramebuffers(1, &read_fbo); glGenFramebuffers(1, &draw_fbo); }
    glBindFramebuffer(GL_READ_FRAMEBUFFER, read_fbo);
    attach_read(GL_COLOR_ATTACHMENT0, bb);
    GLenum read_status = glCheckFramebufferStatus(GL_READ_FRAMEBUFFER);
    glReadPixels(0, 0, (GLsizei)w, (GLsizei)h, GL_RGBA, GL_UNSIGNED_BYTE, px);
    GLenum read_error = glGetError();
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    dev->fbo_dirty = 1;
    if (read_status != GL_FRAMEBUFFER_COMPLETE || read_error)
        void_log("[gl] frame %u backbuffer read status %04X error %04X", dev->frame, read_status, read_error);
    {
        uint32_t step = w > 64 ? 16u : 1u, samples = 0, nonzero = 0, alpha = 0;
        for (uint32_t y = 0; y < h; y += step)
            for (uint32_t x = 0; x < w; x += step) {
                const uint8_t *p = px + ((size_t)y * w + x) * 4;
                ++samples;
                if (p[0] | p[1] | p[2]) ++nonzero;
                if (p[3] > 8) ++alpha;
            }
        void_log("[gl] frame %u backbuffer sample %u/%u nonzero-rgb, %u alpha>8", dev->frame, nonzero, samples, alpha);
    }
    FILE *f = fopen(path, "wb");
    if (f) {
        uint32_t row = w * 3, pad = (4 - row % 4) % 4, size = 54 + (row + pad) * h;
        uint8_t header[54] = { 'B', 'M' };
        memcpy(header + 2, &size, 4);
        uint32_t v = 54; memcpy(header + 10, &v, 4);
        v = 40; memcpy(header + 14, &v, 4);
        memcpy(header + 18, &w, 4); memcpy(header + 22, &h, 4);
        header[26] = 1; header[28] = 24;
        fwrite(header, 1, 54, f);
        uint8_t zero[4] = {0};
        /* BMP rows run bottom-up; the backbuffer's row 0 is the top. */
        for (uint32_t y = h; y-- > 0;) {
            for (uint32_t x = 0; x < w; ++x) {
                uint8_t *p = px + ((size_t)y * w + x) * 4;
                uint8_t bgr[3] = { p[2], p[1], p[0] };
                fwrite(bgr, 1, 3, f);
            }
            fwrite(zero, 1, pad, f);
        }
        fclose(f);
        void_log("[gl] frame %u written to %s", dev->frame, path);
    }
    free(px);
}

static volatile int dump_requested;

/* Dump the next presented frame (scripted "shot"). */
void d3d_request_frame_dump(void) { dump_requested = 1; }

/* The EGL context/window belongs to the activity; device-owned GL state does not. */
static void gl_device_destroy(void)
{
    if (cdr_renderer_is_vulkan()) {
        scene_destroy();
        cdr_vk_shutdown();
        d3d_shader_reset();
        d3d_ff_reset();
        return;
    }
    scene_destroy();
    fsr1_destroy();
    multisample_destroy();
    raster_state_valid = 0;
    glUseProgram(0);
    d3d_shader_reset();
    d3d_ff_reset();
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    if (fbo) glDeleteFramebuffers(1, &fbo);
    if (read_fbo) glDeleteFramebuffers(1, &read_fbo);
    if (draw_fbo) glDeleteFramebuffers(1, &draw_fbo);
    fbo = read_fbo = draw_fbo = 0;
    for (int i = 0; i < 4; ++i) fb_color[i] = (fb_attachment){FB_UNKNOWN, 0, 0, 0};
    fb_depth = (fb_attachment){FB_UNKNOWN, 0, 0, 0};
    fb_depth_point = FB_UNKNOWN;
    fb_depth_w = fb_depth_h = 0;
    memset(fb_bufs, 0, sizeof fb_bufs);
    fb_buf_count = -1;
    for (GLuint i = 0; i < 32; ++i) {
        glActiveTexture(GL_TEXTURE0 + i);
        glBindTexture(GL_TEXTURE_2D, 0);
        glBindTexture(GL_TEXTURE_3D, 0);
        glBindTexture(GL_TEXTURE_CUBE_MAP, 0);
        glBindSampler(i, 0);
    }
    for (int i = 0; i < sampler_count; ++i) glDeleteSamplers(1, &sampler_cache[i].sampler);
    memset(sampler_cache, 0, sizeof sampler_cache);
    sampler_count = 0;
    memset(unit_tex, 0, sizeof unit_tex);
    memset(unit_sampler, 0, sizeof unit_sampler);
    memset(unit_target, 0, sizeof unit_target);
    active_unit = -1;
    if (vao) glDeleteVertexArrays(1, &vao);
    if (up_vbo) glDeleteBuffers(1, &up_vbo);
    if (up_ibo) glDeleteBuffers(1, &up_ibo);
    for (unsigned stream = 0; stream < 16; ++stream)
        if (stream_vbos[stream]) glDeleteBuffers(1, &stream_vbos[stream]);
    memset(stream_vbos, 0, sizeof stream_vbos);
    ring_release();
    free(sparse_indices); free(sparse_hash); free(sparse_data); free(sparse_map);
    sparse_indices = sparse_vertices = NULL; sparse_hash = NULL; sparse_data = NULL;
    sparse_capacity = sparse_hash_capacity = sparse_data_capacity = 0;
    sparse_map = NULL; sparse_map_capacity = sparse_map_generation = 0;
    vao = up_vbo = up_ibo = 0;
    memset(attr_cache, 0, sizeof attr_cache);
    attr_cache_ready = 0;
    enabled_attribs = 0;
    elem_buffer = FB_UNKNOWN;
    trace_rt = NULL;
    free(trace_before);
    trace_before = NULL;
    trace_before_w = trace_before_h = trace_seq = 0;
    trace_pixel_frame = UINT32_MAX;
    dump_requested = 0;
    draw_calls = swap_ns = 0;
    vb_upload_calls = vb_upload_bytes = vb_upload_frame_bytes = vb_upload_peak_bytes = vb_sparse_calls = vb_sparse_saved = 0;
    depth_trace_remaining = 0;
    __atomic_store_n(&depth_trace_requested, 0u, __ATOMIC_RELAXED);
}

static void run_device_destroy(void *unused) { (void)unused; gl_device_destroy(); }

void d3d_gl_device_destroy(void)
{
    frame_deadline_ns = 0;
    d3d_rt_sync(run_device_destroy, NULL);
}

void d3d_gl_set_frame_rate(float fps)
{
    uint32_t bits;
    memcpy(&bits, &fps, sizeof bits);
    __atomic_store_n((uint32_t *)&frame_limit, bits, __ATOMIC_RELAXED);
    __atomic_store_n(&frame_deadline_ns, 0, __ATOMIC_RELEASE);
}

float d3d_gl_frame_rate(void)
{
    uint32_t bits = __atomic_load_n((uint32_t *)&frame_limit, __ATOMIC_RELAXED);
    float fps;
    memcpy(&fps, &bits, sizeof fps);
    return fps;
}

/* Present commits its GL/frame state first; audio and other guest threads may
 * run during the deadline wait without changing the simulation clock. */
void d3d_gl_frame_pace(void)
{
    float fps = frame_limit;
    if (atomic_exchange(&pace_restart, 0)) frame_deadline_ns = 0;
    if (!window_mode || !atomic_load(&surface_live) || fps <= 0.0f) {
        frame_deadline_ns = 0;
        return;
    }
    uint64_t period = (uint64_t)(1e9 * limiter_period_seconds(fps, display_refresh()));
    uint64_t now = void_perf_now_ns();
    if (period != frame_period_ns || !frame_deadline_ns || now >= frame_deadline_ns + period) {
        frame_deadline_ns = now;
        frame_period_ns = period;
    }
    if (now < frame_deadline_ns) {
        struct timespec deadline = { (time_t)(frame_deadline_ns / 1000000000ull),
                                     (long)(frame_deadline_ns % 1000000000ull) };
        /* The render thread does not own the guest machine. Releasing it there
         * fatals. The guest Present is the thread that may lend the machine. */
        extern int void_machine_is_owned(void);
        int release = void_machine_is_owned();
        if (release) void_blocking_begin();
        int error;
        do { error = clock_nanosleep(CLOCK_MONOTONIC, TIMER_ABSTIME, &deadline, NULL); } while (error == EINTR);
        if (release) void_blocking_end();
        if (error) {
            void_log("[gl] frame deadline wait failed %d", error);
            frame_deadline_ns = 0;
            return;
        }
        now = void_perf_now_ns();
    }
    /* A slow frame or background/resume never creates a catch-up burst. */
    frame_deadline_ns = now >= frame_deadline_ns + period ? now + period : frame_deadline_ns + period;
}

static uint64_t present_game_cpu_ns, present_game_wait_ns;
static d3d_rt_stats_t present_game_stats;

static void profile_cpu_frame(uint32_t frame)
{
    if (!gpu_begin_query) return;
    static uint64_t previous_game, previous_wait, previous_render;
    struct timespec cpu;
    clock_gettime(CLOCK_THREAD_CPUTIME_ID, &cpu);
    uint64_t render = (uint64_t)cpu.tv_sec * 1000000000ull + (uint64_t)cpu.tv_nsec;
    if (previous_game && present_game_cpu_ns >= previous_game && present_game_wait_ns >= previous_wait && render >= previous_render)
        void_log("[frame] %u %llu %llu %llu %llu", frame, (unsigned long long)void_perf_now_ns(),
            (unsigned long long)(present_game_cpu_ns - previous_game),
            (unsigned long long)(present_game_wait_ns - previous_wait), (unsigned long long)(render - previous_render));
    previous_game = present_game_cpu_ns; previous_wait = present_game_wait_ns; previous_render = render;
}

/* The backbuffer texture must not stay attached while present samples it.
 * A tiler stores the color when the attachment goes away; a later read of the
 * same texture through another framebuffer otherwise still sees the clear. */
static void release_draw_color(d3d_device *dev, d3d_surface *surface)
{
    if (!fbo || !surface || (surface->multisample && !surface->msrtt)) return;
    GLenum target;
    GLint level, layer;
    GLuint tex = d3d_surface_gl_texture(surface, &target, &level, &layer);
    if (!tex || target == GL_RENDERBUFFER) return;
    int attached = 0;
    for (int i = 0; i < 4; ++i) if (fb_color[i].tex == tex) attached = 1;
    if (!attached) return;
    msrtt_note_read(surface);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    for (int i = 0; i < 4; ++i) if (fb_color[i].tex == tex) {
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0 + (GLenum)i, GL_TEXTURE_2D, 0, 0);
        fb_color[i] = (fb_attachment){0};
    }
    fb_buf_count = -1;
    dev->fbo_dirty = 1;
}

static GLuint window_program, window_vao, window_sampler[2];
static GLint window_image_loc = -1, window_origin_loc = -1, window_target_loc = -1, window_opaque_loc = -1;

static int window_shader_present(d3d_surface *bb, int dx, int dy, int dw, int dh)
{
    static int failed;
    if (failed || !bb || (bb->multisample && !bb->msrtt) || !bb->gl) return 0;
    if (!window_program) {
        /* Sample, do not blit. A blit copies stored alpha. X8R8G8B8 keeps that
         * channel unused (swizzle GL_ONE) and the window config has alpha, so a
         * stored 0 composites the frame away over the black window. The Y flip
         * matches the old blit: texture bottom lands on the window top. */
        const char *vs = "#version 300 es\n"
            "void main(){vec2 p=vec2(float(gl_VertexID&1),float(gl_VertexID>>1));"
            "gl_Position=vec4(p*2.0-1.0,0.0,1.0);}";
        const char *fs = "#version 300 es\nprecision highp float;\n"
            "uniform sampler2D image;uniform vec2 origin;uniform vec2 target;uniform int opaque;\n"
            "layout(location=0) out vec4 color;\n"
            "void main(){vec2 uv=(gl_FragCoord.xy-origin)/target;"
            "vec4 p=texture(image,vec2(uv.x,1.0-uv.y));"
            "color=vec4(p.rgb,opaque!=0?1.0:p.a);}";
        GLuint vsh = glCreateShader(GL_VERTEX_SHADER), fsh = glCreateShader(GL_FRAGMENT_SHADER);
        glShaderSource(vsh, 1, &vs, NULL);
        glShaderSource(fsh, 1, &fs, NULL);
        glCompileShader(vsh);
        glCompileShader(fsh);
        GLint vok = 0, fok = 0;
        glGetShaderiv(vsh, GL_COMPILE_STATUS, &vok);
        glGetShaderiv(fsh, GL_COMPILE_STATUS, &fok);
        window_program = glCreateProgram();
        glAttachShader(window_program, vsh);
        glAttachShader(window_program, fsh);
        glLinkProgram(window_program);
        glDeleteShader(vsh);
        glDeleteShader(fsh);
        GLint ok = 0;
        glGetProgramiv(window_program, GL_LINK_STATUS, &ok);
        if (!vok || !fok || !ok) {
            char log[512];
            glGetProgramInfoLog(window_program, sizeof log, NULL, log);
            void_log("[gl] window presenter shader failed: %s", log);
            glDeleteProgram(window_program);
            window_program = 0;
            failed = 1;
            return 0;
        }
        window_image_loc = glGetUniformLocation(window_program, "image");
        window_origin_loc = glGetUniformLocation(window_program, "origin");
        window_target_loc = glGetUniformLocation(window_program, "target");
        window_opaque_loc = glGetUniformLocation(window_program, "opaque");
        glGenVertexArrays(1, &window_vao);
        glGenSamplers(2, window_sampler);
        for (int i = 0; i < 2; ++i) {
            glSamplerParameteri(window_sampler[i], GL_TEXTURE_MIN_FILTER, i ? GL_LINEAR : GL_NEAREST);
            glSamplerParameteri(window_sampler[i], GL_TEXTURE_MAG_FILTER, i ? GL_LINEAR : GL_NEAREST);
            glSamplerParameteri(window_sampler[i], GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
            glSamplerParameteri(window_sampler[i], GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        }
        void_log("[gl] window presenter: shader");
    }
    int linear = (uint32_t)dw != bb->width || (uint32_t)dh != bb->height;
    int opaque = bb->fmt && bb->fmt->swizzle[3] == GL_ONE;
    activate_unit(upload_unit);
    glBindTexture(GL_TEXTURE_2D, bb->gl);
    unit_tex[upload_unit] = bb->gl;
    unit_target[upload_unit] = GL_TEXTURE_2D;
    glBindSampler(upload_unit, window_sampler[linear]);
    unit_sampler[upload_unit] = window_sampler[linear];
    glBindFramebuffer(GL_DRAW_FRAMEBUFFER, 0);
    glDisable(GL_SCISSOR_TEST);
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_STENCIL_TEST);
    glDisable(GL_CULL_FACE);
    glDisable(GL_BLEND);
    glDisable(GL_POLYGON_OFFSET_FILL);
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    glViewport(dx, dy, dw, dh);
    glUseProgram(window_program);
    glUniform1i(window_image_loc, (GLint)upload_unit);
    glUniform2f(window_origin_loc, (float)dx, (float)dy);
    glUniform2f(window_target_loc, (float)dw, (float)dh);
    glUniform1i(window_opaque_loc, opaque);
    glBindVertexArray(window_vao);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    glBindVertexArray(vao);
    glUseProgram(0);
    extern void d3d_shader_forget_current(void);
    d3d_shader_forget_current();
    glBindSampler(upload_unit, 0);
    unit_sampler[upload_unit] = 0;
    return 1;
}

/* Arm the next frame, preserving contents if an earlier read/write needs them.
 * The EGL preserved-window-buffer handling remains independent. */
static void invalidate_present_backbuffer(d3d_device *dev)
{
    static int configured, enabled;
    if (!configured) {
        const char *value = getenv("CRASHDAY_GLES_BB_INVALIDATE");
        enabled = value && strcmp(value, "0") != 0;
        configured = 1;
        void_log("[gl] bb-invalidate=%d swap=%u", enabled, dev->pp[6]);
    }
    dev->bb_invalidate_pending = 0;
    if (!enabled || dev->pp[6] != 1) return;
    dev->bb_invalidate_pending = 1;
    /* After swap this is the next window buffer, never the displayed image.
     * Query each time because follow_window can replace the EGL surface. */
    if (window_mode && egl_surface != EGL_NO_SURFACE) {
        EGLint behavior = EGL_BUFFER_DESTROYED;
        if (eglQuerySurface(egl_display, egl_surface, EGL_SWAP_BEHAVIOR, &behavior) &&
            behavior == EGL_BUFFER_PRESERVED) {
            GLenum color = GL_COLOR;
            glBindFramebuffer(GL_FRAMEBUFFER, 0);
            glInvalidateFramebuffer(GL_FRAMEBUFFER, 1, &color);
        }
    }
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    dev->fbo_dirty = 1;
}

static void gl_present(d3d_device *dev)
{
    post_promotion_present();
    if (cdr_renderer_is_vulkan()) {
        cdr_vk_present(dev);
        scene_phase = scene_promoted = 0;
        publish_ui_scale(dev);
        void_perf_frame_end(dev->frame);
        return;
    }
    ring_frame_end();
    GLenum error = glGetError();
    if (error) {
        static int warned;
        if (warned++ < 20) void_log("[gl] error %04X during frame %u", error, dev->frame);
    }
    depth_trace_present(dev);
    raster_state_valid = 0;
    if (vb_upload_frame_bytes > vb_upload_peak_bytes) vb_upload_peak_bytes = vb_upload_frame_bytes;
    vb_upload_frame_bytes = 0;
    static struct timespec fps_start, cpu_start;
    static uint64_t wait_start, draws_start, swap_start_ns, game_cpu_start, discards_start, bb_inv_start, bb_cancel_start;
    static uint64_t msrtt_zclr_start, msrtt_dz_start, ms_resolve_start;
    static d3d_rt_stats_t rt_start;
    static uint32_t fps_frame;
    struct timespec now;
    clock_gettime(CLOCK_MONOTONIC, &now);
    /* Every 600 frames, or every 5 s when frames are slow. */
    if (dev->frame - fps_frame >= 600 || !fps_start.tv_sec || now.tv_sec - fps_start.tv_sec >= 5) {
        struct timespec cpu;
        clock_gettime(CLOCK_THREAD_CPUTIME_ID, &cpu);
        uint64_t wait = present_game_wait_ns;
        double dt = (double)(now.tv_sec - fps_start.tv_sec) + (double)(now.tv_nsec - fps_start.tv_nsec) / 1e9;
        double dcpu = (double)(cpu.tv_sec - cpu_start.tv_sec) + (double)(cpu.tv_nsec - cpu_start.tv_nsec) / 1e9;
        uint32_t frames = dev->frame - fps_frame;
        double game_cpu = d3d_rt_threaded() ? (double)(present_game_cpu_ns - game_cpu_start) / 1e9 : dcpu;
        const d3d_rt_stats_t *rt = &present_game_stats;
        if (fps_start.tv_sec && frames && d3d_rt_threaded())
            void_log("[rt] frame %u: render thread %.1f ms busy, %.1f ms cpu per frame; game waits per frame %.2f ms "
                "for frames, %.2f ms for answers (%.1f), %.2f ms for ring/buffers (%.1f); %.0f records, %.0f KiB",
                dev->frame, (double)(rt->render_busy_ns - rt_start.render_busy_ns) / 1e6 / frames, 1000.0 * dcpu / frames,
                (double)(rt->frame_wait_ns - rt_start.frame_wait_ns) / 1e6 / frames,
                (double)(rt->sync_ns - rt_start.sync_ns) / 1e6 / frames, (double)(rt->syncs - rt_start.syncs) / frames,
                (double)(rt->ring_wait_ns - rt_start.ring_wait_ns) / 1e6 / frames,
                (double)(rt->ring_waits - rt_start.ring_waits) / frames,
                (double)(rt->records - rt_start.records) / frames, (double)(rt->bytes - rt_start.bytes) / 1024.0 / frames);
        if (fps_start.tv_sec && frames)
            void_log("[gl] frame %u: %.1f fps; per frame %.1f ms wall, %.1f ms cpu, %.1f ms machine wait, %.0f draws, "
                "%.1f ms swap; compact VB %.1f KiB/frame, %.1f calls/frame, %.1f KiB peak; sparse %llu draws %.1f MiB/frame saved; "
                "depth discarded %.0f%% bb_inv=%llu bb_cancel=%llu msrtt_zclr=%llu dz_after=%llu ms_resolve=%llu",
                dev->frame, frames / dt, 1000.0 * dt / frames, 1000.0 * game_cpu / frames,
                (double)(wait - wait_start) / 1e6 / frames, (double)(draw_calls - draws_start) / frames,
                (double)(swap_ns - swap_start_ns) / 1e6 / frames,
                (double)vb_upload_bytes / 1024.0 / frames, (double)vb_upload_calls / frames,
                (double)vb_upload_peak_bytes / 1024.0,
                (unsigned long long)vb_sparse_calls, (double)vb_sparse_saved / (1024.0 * 1024.0) / frames,
                100.0 * (double)(depth_discards - discards_start) / frames,
                (unsigned long long)(bb_invalidations - bb_inv_start),
                (unsigned long long)(bb_cancellations - bb_cancel_start),
                (unsigned long long)(msrtt_zclr - msrtt_zclr_start),
                (unsigned long long)(msrtt_dz_after - msrtt_dz_start),
                (unsigned long long)(ms_resolve - ms_resolve_start));
        if (fps_start.tv_sec && frames) void_thunk_stats(frames);
        if (fps_start.tv_sec && frames) {
            extern void void_mem_summary(char *out, size_t cap);
            char mem[256];
            void_mem_summary(mem, sizeof mem);
            void_log("[mem] frame %u: %s", dev->frame, mem);
            extern void void_handoff_report(char *out, size_t cap, uint32_t frames);
            char handoff[768];
            void_handoff_report(handoff, sizeof handoff, frames);
            void_log("[cpu] frame %u: %s", dev->frame, handoff);
        }
        vb_upload_calls = vb_upload_bytes = vb_upload_peak_bytes = vb_sparse_calls = vb_sparse_saved = 0;
        draws_start = draw_calls;
        discards_start = depth_discards;
        bb_inv_start = bb_invalidations;
        bb_cancel_start = bb_cancellations;
        msrtt_zclr_start = msrtt_zclr;
        msrtt_dz_start = msrtt_dz_after;
        ms_resolve_start = ms_resolve;
        swap_start_ns = swap_ns;
        fps_start = now;
        cpu_start = cpu;
        game_cpu_start = present_game_cpu_ns;
        rt_start = present_game_stats;
        wait_start = wait;
        fps_frame = dev->frame;
    }
    if (dev->frame == trace_pixel_frame) {
        void_log("[pixel-trace] end frame=%u draws=%u changes=%u skipped=%u", dev->frame,
            trace_pixel_draws, trace_pixel_changes, trace_pixel_skipped);
        trace_pixel_frame = UINT32_MAX;
    }
    /* Invalidate depth before the color attachment is dropped. While the pass
     * is still open, a tiler discards depth instead of writing it back. */
    if ((dev->pp[11] & 2u) && dev->auto_depth && fb_depth_point && fb_depth_point != FB_UNKNOWN &&
        fb_depth.tex && fb_depth.tex != FB_UNKNOWN) {
        fb_attachment automatic = attachment_of(dev->auto_depth);
        fb_attachment scene = attachment_of(scene_depth);
        if (same_attachment(automatic, fb_depth) || (scene_depth && same_attachment(scene, fb_depth))) {
            GLenum which[2] = { GL_DEPTH_ATTACHMENT, GL_STENCIL_ATTACHMENT };
            glBindFramebuffer(GL_FRAMEBUFFER, fbo);
            glInvalidateFramebuffer(GL_FRAMEBUFFER, fb_depth_point == GL_DEPTH_STENCIL_ATTACHMENT ? 2 : 1, which);
            ++depth_discards;
        }
    }
    if (dev->backbuffer) release_draw_color(dev, ui_surface(dev, dev->backbuffer));
    if (tracing(dev)) {
        if (trace_rt && trace_rt != dev->backbuffer) trace_dump(dev, trace_rt, "target done");
        trace_dump(dev, dev->backbuffer, "present");
        trace_rt = NULL;
        void_log("[trace] frame %u presented", dev->frame);
    }
    if (dump_requested) {
        dump_requested = 0;
        char path[1100];
        snprintf(path, sizeof path, "%s/frames", void_data_dir());
        mkdir(path, 0775);
        snprintf(path, sizeof path, "%s/frames/shot_%05u.bmp", void_data_dir(), dev->frame);
        d3d_gl_dump_frame(dev, path);
    }
    if (dump_every && dev->frame % (uint32_t)dump_every == 0) {
        char path[1100];
        snprintf(path, sizeof path, "%s/frames", void_data_dir());
        mkdir(path, 0775);
        snprintf(path, sizeof path, "%s/frames/frame_%05u.bmp", void_data_dir(), dev->frame);
        d3d_gl_dump_frame(dev, path);
    }
    if (window_mode) follow_window();
    if (window_mode && egl_surface != EGL_NO_SURFACE) {
        EGLint sw = 0, sh = 0;
        eglQuerySurface(egl_display, egl_surface, EGL_WIDTH, &sw);
        eglQuerySurface(egl_display, egl_surface, EGL_HEIGHT, &sh);
        d3d_surface *bb = ui_surface(dev, dev->backbuffer);
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER, 0);
        glDisable(GL_SCISSOR_TEST);
        glDisable(GL_BLEND);
        glDisable(GL_DEPTH_TEST);
        glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
        glClearColor(0, 0, 0, 1);
        glClear(GL_COLOR_BUFFER_BIT);
        /* Fit with the original aspect ratio; the shader flips rows to the window. */
        float scale = bb && bb->width && bb->height
            ? fminf((float)sw / (float)bb->width, (float)sh / (float)bb->height) : 0;
        int dw = bb ? (int)((float)bb->width * scale) : 0, dh = bb ? (int)((float)bb->height * scale) : 0;
        int dx = (sw - dw) / 2, dy = (sh - dh) / 2;
        if (!bb || dw <= 0 || dh <= 0 || !window_shader_present(bb, dx, dy, dw, dh)) {
            if (bb && dw > 0 && dh > 0) {
                if (!read_fbo) { glGenFramebuffers(1, &read_fbo); glGenFramebuffers(1, &draw_fbo); }
                glBindFramebuffer(GL_READ_FRAMEBUFFER, read_fbo);
                attach_read(GL_COLOR_ATTACHMENT0, bb);
                glBindFramebuffer(GL_DRAW_FRAMEBUFFER, 0);
                glDisable(GL_SCISSOR_TEST);
                glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
                glBlitFramebuffer(0, 0, (GLint)bb->width, (GLint)bb->height, dx, dy + dh, dx + dw, dy,
                    GL_COLOR_BUFFER_BIT, GL_LINEAR);
            }
        }
        /* A changed limit, display rate, game request or surface takes effect here. */
        int swap = effective_swap_interval();
        if (swap != egl_swap_applied) {
            if (eglSwapInterval(egl_display, swap))
                void_log("[gl] EGL swap interval %d (game asked %d; frame limit %.3f, display %u Hz)", swap,
                    egl_swap_interval, frame_limit, display_refresh());
            else void_log("[gl] swap interval %d rejected: %04X", swap, eglGetError());
            egl_swap_applied = swap;
        }
        schedule_presentation(swap);
        /* Present hands off after the swap and frame state are committed. */
        struct timespec swap_start, swap_end;
        clock_gettime(CLOCK_MONOTONIC, &swap_start);
        EGLBoolean presented = eglSwapBuffers(egl_display, egl_surface);
        clock_gettime(CLOCK_MONOTONIC, &swap_end);
        if (presented && bb && dw > 0 && dh > 0) void_android_frame_presented();
        /* The launcher's renderer failure policy (cdr_renderer_failure.c): a lost context ends the start. */
        if (!presented && eglGetError() == EGL_CONTEXT_LOST) cdr_renderer_failed(1, "eglSwapBuffers: EGL_CONTEXT_LOST");
        swap_ns += (uint64_t)(swap_end.tv_sec - swap_start.tv_sec) * 1000000000ull + (uint64_t)swap_end.tv_nsec -
                   (uint64_t)swap_start.tv_nsec;
        glBindFramebuffer(GL_FRAMEBUFFER, fbo);
        dev->fbo_dirty = 1;
    } else {
        glFlush();
    }
    msrtt_z_pending = msrtt_z_after = 0;
    invalidate_present_backbuffer(dev);
    gpu_profile_end(dev->frame);
    profile_cpu_frame(dev->frame);
    dev->fbo_dirty = 1;
    raster_state_valid = 0;
    scene_phase = scene_promoted = 0;
    publish_ui_scale(dev);
    void_perf_frame_end(dev->frame);
}

typedef struct { uint32_t frame; uint64_t game_cpu_ns, game_wait_ns; d3d_rt_stats_t stats; } present_args;

static void run_present(void *args)
{
    const present_args *a = (const present_args *)args;
    d3d_rt_mirror_frame(a->frame);
    present_game_cpu_ns = a->game_cpu_ns;
    present_game_wait_ns = a->game_wait_ns;
    present_game_stats = a->stats;
    gl_present(RDEV);
    d3d_rt_mirror_frame(a->frame + 1);
    d3d_rt_frame_done();
}

void d3d_query_log(uint32_t frames);
void d3d_gl_present(d3d_device *dev)
{
    static uint32_t logged_frame, purge_frame;
    if (dev->frame - purge_frame >= 60) {
        /* Freed guest heap memory goes back to the system once enough of it is
         * free (memory.c); in a steady race this is one atomic load. */
        extern int void_heap_purge_if_due(char *report, size_t cap);
        char report[160];
        purge_frame = dev->frame;
        if (void_heap_purge_if_due(report, sizeof report)) void_log("[mem] frame %u: %s", dev->frame, report);
    }
    if (dev->frame - logged_frame >= 300) {
        d3d_query_log(dev->frame - logged_frame);
        logged_frame = dev->frame;
        /* Diagnostics: <data>/census-now asks for a guest heap census. */
        char path[1100];
        const char *profile = strrchr(void_data_dir(), '/');
        if (profile && !strncmp(profile + 1, "userdata-", 9)) {
            snprintf(path, sizeof path, "%s/trace-now", void_data_dir());
            if (!access(path, F_OK) && !unlink(path)) d3d_rt_sync(run_request_trace, NULL);
            snprintf(path, sizeof path, "%s/depth-trace-now", void_data_dir());
            if (!access(path, F_OK) && !unlink(path)) d3d_request_depth_trace();
            snprintf(path, sizeof path, "%s/trace-pixel-now", void_data_dir());
            FILE *pixel_file = fopen(path, "rb");
            if (pixel_file) {
                char request[128];
                size_t bytes = fread(request, 1, sizeof request - 1, pixel_file);
                int complete = !ferror(pixel_file) && fgetc(pixel_file) == EOF;
                fclose(pixel_file);
                request[bytes] = 0;
                uint32_t point[4];
                if (!unlink(path)) {
                    if (complete && !memchr(request, 0, bytes) && trace_pixel_parse(request, point))
                        d3d_rt_sync(run_request_pixel_trace, point);
                    else void_log("[pixel-trace] rejected: expected x y drawable_width drawable_height");
                }
            }
        }
        snprintf(path, sizeof path, "%s/census-now", void_data_dir());
        if (!access(path, F_OK) && !unlink(path)) {
            extern int void_mem_census(const char *path);
            snprintf(path, sizeof path, "%s/census_%06u.txt", void_data_dir(), dev->frame);
            uint64_t start = void_perf_now_ns();
            int ok = void_mem_census(path);
            void_log("[mem] census %s: %s (%.1f ms)", ok ? "written" : "failed", path, (void_perf_now_ns() - start) / 1e6);
        }
    }
    struct timespec cpu;
    clock_gettime(CLOCK_THREAD_CPUTIME_ID, &cpu);
    present_args a = { dev->frame, (uint64_t)cpu.tv_sec * 1000000000ull + (uint64_t)cpu.tv_nsec, void_lock_wait_ns(), { 0 } };
    d3d_rt_stats(&a.stats);
    d3d_rt_sync_state(dev);
    d3d_rt_frame_queued();
    d3d_rt_call(run_present, &a, sizeof a);
    d3d_rt_flush();
    d3d_rt_frame_wait(1);
}
