"""Launcher renderer choices, marker precedence and native default policy."""
from pathlib import Path
import json
import unittest
import test_vk_promotion as promotion

ROOT = Path(__file__).resolve().parents[1]
ROWS = (
    ('gles_msrtt_bb', 'CRASHDAY_GLES_MSRTT_BB', '1'),
    ('vk_bb_dontcare', 'CRASHDAY_VK_BB_DONTCARE', '1'),
    ('vk_ds_store_dc', 'CRASHDAY_VK_DS_STORE_DC', '1'),
    ('vk_pass2_depth_clear', 'CRASHDAY_VK_PASS2_DEPTH_DC', '2'),
    ('gles_stencil_clear', 'CRASHDAY_GLES_STENCIL_CLEAR', '1'),
)


class SwitchOptionsTest(unittest.TestCase):
    def test_spec(self):
        options = json.loads((ROOT / 'android/port.json').read_text(encoding='utf-8'))['options']
        for key, _, _ in ROWS:
            matches = [o for o in options if o['key'] == key]
            self.assertEqual(len(matches), 1)
            o = matches[0]
            choice = key == 'gles_stencil_clear'
            self.assertEqual(o['type'], 'choice' if choice else 'bool')
            self.assertEqual(o['default'], 'auto' if choice else '1')
            for field in ('title', 'hint'):
                for lang in ('en', 'ru'):
                    self.assertTrue(o[field][lang])
            if choice:
                self.assertEqual([c['value'] for c in o['choices']], ['auto', 'on', 'off'])
                self.assertEqual(o['choices'][0]['title']['en'], 'Automatic (best for this GPU)')

    def test_mapping_and_precedence(self):
        s = (ROOT / 'android/host/android_main.c').read_text(encoding='utf-8')
        self.assertLess(s.index('    apply_renderer_options();'), s.index('    for (unsigned di ='))
        self.assertIn('setenv(diag_env[di][1], value, 1);', s)
        helper = s.split('static void apply_renderer_options(void)', 1)[1].split('static ANativeWindow', 1)[0]
        tests = []
        for key, env, on in ROWS:
            choice = key == 'gles_stencil_clear'
            for value, expected in [('on' if choice else '1', on), ('off' if choice else '0', '0'),
                                    ('auto', None), ('unknown', None), ('', None), (None, None)]:
                val = 'NULL' if value is None else json.dumps(value)
                out = 'NULL' if expected is None else json.dumps(expected)
                tests.append(f'check("PORT_OPTION_{key.upper()}", {val}, "{env}", {out});')
            if not choice:
                tests += [f'check("PORT_OPTION_{key.upper()}", "true", "{env}", "{on}");',
                          f'check("PORT_OPTION_{key.upper()}", "false", "{env}", "0");']
        promotion.VkPromotionTest().compile_run('switch-options', r'''
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include <stddef.h>
static const char *input_key, *input_value, *output_key, *output_value;
static unsigned logs;
static const char *mock_getenv(const char *key) { return strcmp(key,input_key)==0 ? input_value : NULL; }
static int mock_setenv(const char *key,const char *value,int overwrite) {
    assert(overwrite==1); assert(!output_key); output_key=key; output_value=value; return 0;
}
#define getenv mock_getenv
#define setenv mock_setenv
#define void_log(...) (++logs)
static void apply_renderer_options(void)
''' + helper + r'''
static void check(const char *key,const char *value,const char *env,const char *expect) {
    input_key=key; input_value=value; output_key=output_value=NULL; logs=0;
    apply_renderer_options();
    if(expect) { assert(output_key && strcmp(output_key,env)==0); assert(strcmp(output_value,expect)==0); assert(logs==1); }
    else { assert(!output_key && !output_value && logs==0); }
}
int main(void) {
''' + '\n'.join(tests) + '\n}\n')

    def test_native_defaults(self):
        vk = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        gl = (ROOT / 'android/host/d3d9_msaa.inc').read_text(encoding='utf-8')
        for expression in ('bb_dontcare = !bb_dc_env || strcmp(bb_dc_env, "0") != 0;',
                           'ds_store_dc = !ds_dc_env || strcmp(ds_dc_env, "0") != 0;',
                           'pass2_depth_dc = p2dc_env ? strcmp(p2dc_env, "0") != 0 : 2;',
                           'if (p2dc_env && strcmp(p2dc_env, "2") == 0) pass2_depth_dc = 2;'):
            self.assertIn(expression, vk)
        self.assertIn('enabled = !value || strcmp(value, "0") != 0;', gl)
        for source in (vk, gl):
            self.assertIn('"forced" : "default"', source)


if __name__ == '__main__':
    unittest.main()
