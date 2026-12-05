"""Run the GLES promotion guards and FF alpha emitter as host C probes."""
from pathlib import Path
import unittest
from test_menu_gestures import method
import test_menu_layout

ROOT = Path(__file__).resolve().parents[1]


class GlesPromotionTest(unittest.TestCase):
    run_probe = test_menu_layout.MenuLayoutTest.run_probe

    def test_pair_and_invalidation(self):
        source = (ROOT / "android/host/d3d9_msaa.inc").read_text(encoding="utf-8")
        functions = "\n".join(method(source, name) for name in (
            "static void promotion_invalidate(", "static int promotion_pair(",
            "static void promotion_attach("))
        self.run_probe("gles-promotion", r'''
#include <assert.h>
#include <stddef.h>
typedef unsigned GLenum;
#define GL_COLOR_ATTACHMENT0 1
#define GL_DEPTH_ATTACHMENT 2
#define GL_STENCIL_ATTACHMENT 3
#define GL_RENDERBUFFER 4
#define GL_TEXTURE_2D 5
static int gl_stencil_used,gles_invalidate=1,calls,count;
static unsigned points[3],bound[6];
typedef struct {int stencil;} format;
typedef struct {unsigned width,height,multisample,msrtt,gl;format *fmt;} d3d_surface;
typedef struct {d3d_surface *rt[4],*ds,*backbuffer,*auto_depth;} d3d_device;
static d3d_surface *scene_color,*scene_depth;
static void glInvalidateFramebuffer(unsigned target,int n,const unsigned *p){
 assert(target==42);++calls;count=n;for(int i=0;i<n;++i)points[i]=p[i];}
static void glFramebufferRenderbuffer(unsigned t,unsigned p,unsigned kind,unsigned id){
 assert(t==42&&kind==GL_RENDERBUFFER);bound[p]=id;}
static void glFramebufferTexture2D(unsigned t,unsigned p,unsigned kind,unsigned id,int level){
 assert(t==42&&kind==GL_TEXTURE_2D&&!level);bound[p]=id;}
/* FUNCTIONS */
int main(void){
 format f={1};d3d_surface c={3600,1600,4,0,10,&f},z=c,b={2400,1080,4,0,20,&f},a=b;
 scene_color=&c;scene_depth=&z;
 d3d_device d={{&b,0,0,0},&a,&b,&a};assert(promotion_pair(&d));
 gl_stencil_used=1;assert(!promotion_pair(&d));
 promotion_invalidate(42,1,&a);assert(count==2&&points[0]==1&&points[1]==2);
 gl_stencil_used=0;promotion_invalidate(42,1,&a);assert(count==3&&points[2]==3);
 gles_invalidate=0;promotion_invalidate(42,1,&a);assert(calls==2);
 gles_invalidate=1;promotion_invalidate(42,0,&a);assert(count==2&&points[0]==2&&points[1]==3);
 promotion_invalidate(42,1,0);assert(count==1&&points[0]==1);
 c.msrtt=1;assert(!promotion_pair(&d));c.msrtt=0;
 z.width--;assert(!promotion_pair(&d));z.width++;
 z.multisample=2;assert(!promotion_pair(&d));z.multisample=4;
 d.rt[1]=&b;assert(!promotion_pair(&d));d.rt[1]=0;
 d.ds=0;assert(!promotion_pair(&d));d.ds=&a;
 promotion_attach(42,1,&c);assert(bound[1]==10);
 z.gl=11;promotion_attach(42,2,&z);assert(bound[1]==10&&bound[2]==11);
 a.multisample=0;promotion_attach(42,2,&a);assert(bound[1]==10&&bound[2]==20);
 return 0;
}
'''.replace("/* FUNCTIONS */", functions))

    def test_alpha_key_and_generated_comparisons(self):
        source = (ROOT / "android/host/d3d9_ff.c").read_text(encoding="utf-8")
        start = source.index("typedef struct {", source.index("/* Pixel half. */"))
        key = source[start:source.index("} ff_fkey;", start) + len("} ff_fkey;")]
        functions = "\n".join(method(source, name) for name in (
            "static void arg_expr(", "static void op_expr(",
            "static void pixel_key(", "static GLuint pixel_shader("))
        self.run_probe("gles-alpha-key", r'''
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <assert.h>
typedef unsigned GLuint;
enum {SAMPLER_2D,SAMPLER_CUBE,SAMPLER_3D};
#define D3DRTYPE_CUBETEXTURE 4
#define D3DRTYPE_VOLUMETEXTURE 5
#define GL_FRAGMENT_SHADER 1
#define APPEND(buf,n,...) ((n)+=(size_t)snprintf((buf)+(n),sizeof(buf)-(n),__VA_ARGS__))
typedef struct {unsigned rtype;} d3d_texture;
typedef struct {struct {unsigned rs[256],tss[8][32];void *textures[8];} st;} d3d_device;
static char emitted[16384];
static GLuint compile_ff(unsigned kind,const char *src){assert(kind==1);strcpy(emitted,src);return 1;}
/* KEY */
/* FUNCTIONS */
int main(void){
 d3d_device d={0};ff_fkey k,old;d.st.tss[0][1]=1;
 pixel_key(&d,&k,1,0);assert(k.alpha_func==8&&!k.alpha_ref);
 pixel_shader(&k);assert(!strstr(emitted,"discard")&&!strstr(emitted,"floor")&&!strstr(emitted,"vpAlpha"));
 old=k;d.st.rs[24]=200;pixel_key(&d,&k,1,0);assert(!memcmp(&k,&old,sizeof k));
 d.st.rs[15]=1;
 const char *ops[]={"","","<","==","<=",">","!=",">="};
 for(unsigned func=1;func<=8;++func){
  d.st.rs[25]=func;pixel_key(&d,&k,1,0);pixel_shader(&k);
  assert(k.alpha_func==func&&!strstr(emitted,"vpAlpha"));
  if(func==1){assert(strstr(emitted,"discard;")&&!strstr(emitted,"floor"));}
  else if(func==8){assert(!strstr(emitted,"discard"));}
  else {char expected[64];snprintf(expected,sizeof expected,"if (!(a %s 200.0)) discard;",ops[func]);
   assert(strstr(emitted,expected));old=k;d.st.rs[24]=201;pixel_key(&d,&k,1,0);
   assert(memcmp(&k,&old,sizeof k));d.st.rs[24]=200;}
 }
 d.st.rs[25]=99;pixel_key(&d,&k,1,0);assert(k.alpha_func==8&&!k.alpha_ref);
 return 0;
}
'''.replace("/* KEY */", key).replace("/* FUNCTIONS */", functions))


if __name__ == "__main__":
    unittest.main()
