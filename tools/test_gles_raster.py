"""Exercise the shipped GLES state cache without creating a GL context."""
import os
from pathlib import Path
import subprocess
import unittest

from test_render_thread_cores import ROOT
from tests.host_environment import CLANG, environment


HARNESS = r'''
#define VOID_COM_H
typedef struct void_com_object { int refs; } void_com_object;
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "d3d9_internal.h"

enum { CAP, DEPTH_FUNC, DEPTH_MASK, BLEND_FUNC, BLEND_EQ, BLEND_COLOR, FRONT_FACE, CULL_FACE,
       STENCIL_FUNC, STENCIL_OP, STENCIL_MASK, COLOR_MASK, SCISSOR, POLYGON_OFFSET, VIEWPORT, RANGE, CALL_COUNT };
static int calls[CALL_COUNT];
static int raster_state_valid;
static void (*color_maski_fn)(GLuint, GLboolean, GLboolean, GLboolean, GLboolean);
#define glEnable(...) (++calls[CAP])
#define glDisable(...) (++calls[CAP])
#define glDepthFunc(...) (++calls[DEPTH_FUNC])
#define glDepthMask(...) (++calls[DEPTH_MASK])
#define glBlendFuncSeparate(...) (++calls[BLEND_FUNC])
#define glBlendEquationSeparate(...) (++calls[BLEND_EQ])
#define glBlendColor(...) (++calls[BLEND_COLOR])
#define glFrontFace(...) (++calls[FRONT_FACE])
#define glCullFace(...) (++calls[CULL_FACE])
#define glStencilFuncSeparate(...) (++calls[STENCIL_FUNC])
#define glStencilOpSeparate(...) (++calls[STENCIL_OP])
#define glStencilMask(...) (++calls[STENCIL_MASK])
#define glColorMask(...) (++calls[COLOR_MASK])
#define glScissor(...) (++calls[SCISSOR])
#define glPolygonOffset(...) (++calls[POLYGON_OFFSET])
#define glViewport(...) (++calls[VIEWPORT])
#define glDepthRangef(...) (++calls[RANGE])
static void scissor_box(d3d_device *d, int x, int y, int w, int h, GLint out[4])
{
    (void)d;
    out[0] = x; out[1] = y; out[2] = w; out[3] = h;
}

/* PRODUCTION */

static void expect_only(int slot)
{
    for (int i = 0; i < CALL_COUNT; ++i) assert(calls[i] == (i == slot));
    memset(calls, 0, sizeof calls);
}

int main(void)
{
    d3d_format format = { .depth = 1, .stencil = 1, .bits = 24 };
    d3d_surface depth = { .fmt = &format };
    static d3d_device d;
    uint32_t viewport[4] = {0, 0, 640, 480};
    d.st.rs[7] = d.st.rs[14] = d.st.rs[52] = d.st.rs[174] = 1;
    d.st.rs[19] = 2;
    d.st.rs[20] = 1;
    d.st.rs[185] = 1;
    d.st.viewport_z[1] = 1.0f;
    apply_draw_state(&d, &depth, viewport);
    assert(calls[CAP] == 6 && calls[STENCIL_FUNC] == 2 && calls[VIEWPORT] == 1);
    memset(calls, 0, sizeof calls);
    apply_draw_state(&d, &depth, viewport);
    expect_only(-1);
    --viewport[2];
    apply_draw_state(&d, &depth, viewport);
    expect_only(VIEWPORT);
    d.st.rs[14] = 0;
    apply_draw_state(&d, &depth, viewport);
    expect_only(DEPTH_MASK);
    d.st.rs[27] = 1;
    apply_draw_state(&d, &depth, viewport);
    expect_only(CAP);
    d.st.rs[19] = 5;
    apply_draw_state(&d, &depth, viewport);
    expect_only(BLEND_FUNC);
    d.st.rs[186] = 3;
    apply_draw_state(&d, &depth, viewport);
    expect_only(STENCIL_OP);
    ++d.st.scissor[0];
    apply_draw_state(&d, &depth, viewport);
    expect_only(SCISSOR);
    raster_state_valid = 0;
    apply_draw_state(&d, &depth, viewport);
    assert(calls[CAP] == 6 && calls[COLOR_MASK] == 1 && calls[VIEWPORT] == 1);

    d3d_decl decl = { .count = 3, .inputs_indexed = 1,
        .elements = {{ .type = 3, .usage = 9 }, { .type = 2 }, { .type = 1, .usage = 5, .usage_index = 19 }} };
    decl.input_element[9][0] = 1;
    decl.input_element[0][0] = 2;
    assert(d3d_decl_element(&decl, 0, 0) == &decl.elements[1]);
    decl.input_element[0][0] = 0;
    assert(d3d_decl_element(&decl, 0, 0) == &decl.elements[0]);
    assert(!d3d_decl_element(&decl, 3, 0));
    assert(d3d_decl_element(&decl, 5, 19) == &decl.elements[2]);
    puts("PASS GLES per-state cache, invalidation and shared vertex semantic lookup");
    return 0;
}
'''


class GlesRasterTest(unittest.TestCase):
    def test_production_state_cache(self):
        gl = (ROOT / "android/host/d3d9_gl.c").read_text(encoding="utf-8")
        state = gl[gl.index("static GLenum compare("):gl.index("/* ------------------------------------------------------------- samplers */")]
        output = ROOT / "build/tests/gles-raster"
        output.mkdir(parents=True, exist_ok=True)
        (output / "probe.c").write_text(HARNESS.replace("/* PRODUCTION */", state), encoding="utf-8")
        ndk = Path(os.environ["LOCALAPPDATA"]) / "Android/Sdk/ndk/27.2.12479018/toolchains/llvm/prebuilt/windows-x86_64/sysroot/usr/include"
        env, linker = environment("x64")
        for cmd in ([str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
                     "/I" + str(ROOT / "android/host"), "/I" + str(ROOT / "android/runtime"),
                     "/clang:-idirafter" + str(ndk), "/c", "probe.c", "/Foprobe.obj"],
                    [str(linker), "/nologo", "probe.obj", "/OUT:probe.exe"], [str(output / "probe.exe")]):
            result = subprocess.run(cmd, cwd=output, env=env, capture_output=True, text=True)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())
