"""H3 diagnostic wiring and executable GLES alpha/stencil A/B probes."""
from pathlib import Path
import unittest
from test_menu_gestures import method
from test_gles_promotion import GlesPromotionTest
from test_menu_layout import MenuLayoutTest

ROOT = Path(__file__).resolve().parents[1]


class GlesH3Test(unittest.TestCase):
    run_probe = MenuLayoutTest.run_probe

    def test_registration(self):
        main = (ROOT / 'android/host/android_main.c').read_text()
        harness = (ROOT / 'work/evidence/066-vk-scene-20261204/harness/run_benchmark.py').read_text()
        for name, env in [('gles-stencil-clear', 'CRASHDAY_GLES_STENCIL_CLEAR'),
                          ('gles-ff-alpha', 'CRASHDAY_GLES_FF_ALPHA')]:
            self.assertIn('{ "' + name + '", "' + env + '" }', main)
            self.assertEqual(harness.count('"' + name + '"'), 3)

    def test_legacy_alpha_shader_and_uniforms(self):
        probe = GlesPromotionTest()
        bodies = []
        probe.run_probe = lambda name, body: bodies.append(body)
        probe.test_alpha_key_and_generated_comparisons()
        body = bodies[0].split('int main(void)')[0]
        # Feed the production key and emitter a controlled environment.
        body = body.replace('#include <stdint.h>', '''#include <stdlib.h>
#include <stdint.h>
static char *choice;
static char *h3_getenv(const char *name) { (void)name; return choice; }
#define getenv h3_getenv''')
        body += r'''
int main(void) {
 d3d_device d={0}; ff_fkey k,old;
 d.st.rs[15]=1; d.st.rs[25]=5; d.st.rs[24]=128;
 choice=0;pixel_key(&d,&k,1,0);assert(k.alpha_func==5&&k.alpha_ref==128);
 choice="1";pixel_key(&d,&k,1,0);assert(k.alpha_func==5);
 choice="0";pixel_key(&d,&k,1,0);assert(!k.alpha_func&&!k.alpha_ref);old=k;
 pixel_shader(&k);assert(strstr(emitted,"uniform int vpAlphaFunc;"));
 assert(strstr(emitted,"uniform float vpAlphaRef;"));
 assert(strstr(emitted,"if (!pass) discard;"));
 assert(strstr(emitted,"ff_color = current;"));
 for(unsigned func=1;func<=8;++func) {
  d.st.rs[25]=func;d.st.rs[24]=func*17;pixel_key(&d,&k,1,0);
  assert(!memcmp(&k,&old,sizeof k));
 }
 d.st.rs[15]=0;pixel_key(&d,&k,1,0);assert(!memcmp(&k,&old,sizeof k));
 return 0;
}
'''
        self.run_probe('gles-h3-alpha', body)
        ff = (ROOT / 'android/host/d3d9_ff.c').read_text()
        uniforms = method(ff, 'static void pixel_uniforms(')
        self.assertIn('glUniform1i(l->alpha_func', uniforms)
        self.assertIn('glUniform1f(l->alpha_ref', uniforms)

    def test_stencil_masks_and_vulkan_isolation(self):
        gl = (ROOT / 'android/host/d3d9_gl.c').read_text()
        clear = method(gl, 'void d3d_gl_clear_rects(')
        self.assertLess(clear.index('cdr_vk_clear('), clear.index('gles_stencil_clear()'))
        ui = method(gl, 'static void clear_ui_depth(')
        self.assertLess(ui.index('cdr_vk_clear('), ui.index('gles_stencil_clear()'))
        begin = clear.index('    int unused_stencil =')
        end = clear.index('    if (!mask) return;', begin)
        normal = clear[begin:end]
        begin = ui.index('        GLbitfield mask =')
        end = ui.index('        glClear(mask);', begin)
        promotion = ui[begin:end] + '\nreturn mask;'
        fixture = r'''
#include <assert.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef unsigned GLbitfield; typedef int GLint;
#define GL_DEPTH_BUFFER_BIT 2
#define GL_STENCIL_BUFFER_BIT 4
typedef struct {int stencil;} format;
typedef struct {format *fmt;} surface;
typedef struct {surface *ds,*auto_depth;} device;
static int gl_stencil_used;
static const char *gles_renderer;
#define GL_RENDERER 1
static const char *glGetString(int name){(void)name;return gles_renderer;}
static void void_log(const char *fmt,...){(void)fmt;}
static void glStencilMask(unsigned v){assert(v==255);}
static void glClearStencil(int v){assert(v==0||v==7);}
/* GETTER */
static unsigned normal(device *d,unsigned flags){
 unsigned mask=flags&2u,stencil=7;
/* NORMAL */
 return mask;
}
static unsigned promotion(device *d){
/* UI */
}
int main(int argc,char **argv){
 format fmt={1};surface z={&fmt};device d={&z,&z};
 if(argc>1) _putenv(argv[1]);
 assert(gles_stencil_clear()==0); /* no current context: must not cache */
 gles_renderer="RENDERER";
 int on=gles_stencil_clear();
 assert(on==EXPECTED);
 assert(normal(&d,2)==(on?6:2));assert(promotion(&d)==(on?6:2));
 assert(normal(&d,4)==4);assert(normal(&d,6)==6);
 gl_stencil_used=1;assert(normal(&d,2)==2);
 fmt.stencil=0;assert(normal(&d,2)==2&&promotion(&d)==2);
 return 0;
}
'''.replace('/* GETTER */', method(gl, 'static int gles_stencil_clear(')).replace('/* NORMAL */', normal).replace('/* UI */', promotion)
        # Separate processes are required because the production option is cached.
        for renderer, default in [('Adreno (TM) 735', 1), ('aDrEnO 750', 1),
                                  ('Mali-G715', 0), ('unknown', 0)]:
            for label, assignment, expected in [
                    ('default', '', default), ('off', '0', 0), ('on', '1', 1)]:
                body = fixture.replace('if(argc>1) _putenv(argv[1]);',
                                       '_putenv("CRASHDAY_GLES_STENCIL_CLEAR=' + assignment + '");')
                body = body.replace('"RENDERER"', '"' + renderer + '"').replace('EXPECTED', str(expected))
                self.run_probe('gles-h3-stencil-' + renderer.split()[0] + '-' + label, body)



if __name__ == '__main__':
    unittest.main()
