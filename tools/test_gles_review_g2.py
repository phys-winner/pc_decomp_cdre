"""Keep discarded scene resolves alive across later reads and generic resolves."""
from pathlib import Path
import unittest
from test_menu_gestures import method
import test_menu_layout

ROOT = Path(__file__).resolve().parents[1]


class GlesReviewG2Test(unittest.TestCase):
    run_probe = test_menu_layout.MenuLayoutTest.run_probe

    def test_discarded_resolve_reuse(self):
        source = (ROOT / 'android/host/d3d9_msaa.inc').read_text(encoding='utf-8')
        functions = '\n'.join(method(source, name) for name in (
            'static void multisample_written(', 'static d3d_surface *multisample_resolve('))
        self.run_probe('gles-g2-resolve', r'''
#include <assert.h>
#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
typedef unsigned GLenum,GLuint;
typedef int GLint;
#define GL_READ_FRAMEBUFFER 1
#define GL_DRAW_FRAMEBUFFER 2
#define GL_FRAMEBUFFER 3
#define GL_COLOR_ATTACHMENT0 4
#define GL_FRAMEBUFFER_COMPLETE 5
#define GL_SCISSOR_TEST 6
#define GL_TRUE 1
#define GL_DEPTH_BUFFER_BIT 8
#define GL_COLOR_BUFFER_BIT 16
#define GL_NEAREST 17
#define D3DUSAGE_DEPTHSTENCIL 2
#define D3DUSAGE_RENDERTARGET 1
#define D3DPOOL_DEFAULT 0
typedef struct {int depth;} format;
typedef struct {unsigned width,height,format,multisample;void *container,*dev;format *fmt;} d3d_surface;
static d3d_surface *scene_color,*scene_depth,*multisample_resolved[2],*multisample_scene_resolved[2],*multisample_discarded[2];
static unsigned blits,invalidates;
static int gles_invalidate=1,promotion_discard=1,raster_state_valid;
static GLuint fbo=1,multisample_read_fbo=2,multisample_draw_fbo=3;
static struct {int fbo_dirty;} device;
#define RDEV (&device)
static format colorfmt={0},depthfmt={1};
static d3d_surface *d3d_surface_create_gpu(void *dev,unsigned w,unsigned h,unsigned f,unsigned usage,unsigned pool,unsigned ms){
 (void)dev;(void)usage;(void)pool;(void)ms;d3d_surface *s=calloc(1,sizeof *s);assert(s);
 s->width=w;s->height=h;s->format=f;s->fmt=f==1?&colorfmt:&depthfmt;return s;}
static void d3d_surface_free_gpu(d3d_surface *s){free(s);}
#define void_fatal(...) abort()
static void multisample_framebuffers(void){}
static unsigned depth_attachment(d3d_surface *s){(void)s;return 7;}
static void attach(unsigned target,unsigned point,d3d_surface *s){(void)target;(void)point;assert(s);}
static void glBindFramebuffer(unsigned target,unsigned fb){(void)target;(void)fb;}
static unsigned glCheckFramebufferStatus(unsigned target){(void)target;return GL_FRAMEBUFFER_COMPLETE;}
static void glDisable(unsigned cap){(void)cap;}
static void glColorMask(int a,int b,int c,int d){assert(a&&b&&c&&d);}
static void glDepthMask(int a){assert(a);}
static void glBlitFramebuffer(int a,int b,int c,int d,int e,int f,int g,int h,unsigned mask,unsigned filter){
 assert(!a&&!b&&!e&&!f&&c==g&&d==h);assert(mask==8||mask==16);assert(filter==17);++blits;}
static unsigned glGetError(void){return 0;}
static void promotion_invalidate(unsigned target,int color,d3d_surface *z){
 assert(target==GL_READ_FRAMEBUFFER);assert(color||z);++invalidates;}
/* FUNCTIONS */
int main(void){
 d3d_surface c={3600,1600,1,4,0,0,&colorfmt},z={3600,1600,2,4,0,0,&depthfmt};
 scene_color=&c;scene_depth=&z;
 d3d_surface *rc=multisample_resolve(&c,1),*rz=multisample_resolve(&z,1);
 assert(blits==2&&invalidates==2&&multisample_discarded[0]==&c&&multisample_discarded[1]==&z);
 promotion_discard=0;
 assert(multisample_resolve(&c,1)==rc&&multisample_resolve(&z,1)==rz&&blits==2);
 d3d_surface other={2400,1080,1,4,0,0,&colorfmt};
 multisample_resolve(&other,1);other.width=1200;multisample_resolve(&other,1);assert(blits==4);
 assert(multisample_resolve(&c,0)==rc&&multisample_resolve(&z,0)==rz&&blits==4);
 multisample_written(NULL);multisample_written(&other);assert(multisample_discarded[0]==&c);
 multisample_written(&c);assert(!multisample_discarded[0]&&multisample_discarded[1]==&z);
 assert(multisample_resolve(&c,1)==rc&&blits==5);
 assert(multisample_resolve(&z,1)==rz&&blits==5);
 multisample_written(&z);gles_invalidate=0;promotion_discard=1;
 multisample_resolve(&z,1);assert(blits==6&&!multisample_discarded[1]&&invalidates==2);
 puts("PASS discarded scene resolve survives repeated/generic reads; writes clear each marker; invalidate=0 keeps storage");
 for(int i=0;i<2;++i){free(multisample_resolved[i]);free(multisample_scene_resolved[i]);}
 return 0;
}
'''.replace('/* FUNCTIONS */', functions))

    def test_fusion_default_and_write_hooks(self):
        source = (ROOT / 'android/host/d3d9_msaa.inc').read_text(encoding='utf-8')
        config = method(source, 'static void promotion_config(')
        fixture = r'''
#include <assert.h>
#include <string.h>
static int gles_invalidate=1,gles_fuse_promo;
static const char *selected;
static const char *test_getenv(const char *name){return !strcmp(name,"CRASHDAY_GLES_FUSE_PROMO")?selected:0;}
#define getenv test_getenv
#define void_log(...) ((void)0)
/* CONFIG */
int main(void){selected=CHOICE;promotion_config();assert(gles_fuse_promo==EXPECTED&&gles_invalidate);return 0;}
'''.replace('/* CONFIG */', config)
        for label, choice, expected in [('default','0',0),('off','"0"',0),('on','"1"',1)]:
            self.run_probe('gles-g2-switch-'+label, fixture.replace('CHOICE',choice).replace('EXPECTED',str(expected)))
        gl = (ROOT / 'android/host/d3d9_gl.c').read_text(encoding='utf-8')
        self.assertIn('multisample_written(s);', method(gl, 'static void surface_written('))
        self.assertIn('surface_written(targets.depth);', method(gl, 'static int gl_draw('))
        self.assertIn('surface_written(ui_surface(d, d->ds));', method(gl, 'void d3d_gl_clear_rects('))


if __name__ == '__main__':
    unittest.main()
