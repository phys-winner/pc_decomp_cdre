"""Regression checks for review fixes: rollover, retirement, precision and UV bounds."""
import re
import struct
import subprocess
import unittest

from test_vk_ui_depth import ROOT, NDK_INCLUDE, SHADER_TOOLS
from test_vk_ff_spec import instructions
from tests.host_environment import CLANG, environment

OUT = ROOT / 'build/tests/vk-review-Y'


class VkReviewYTest(unittest.TestCase):
    def checked(self, command, env=None):
        p = subprocess.run([str(x) for x in command], env=env, capture_output=True, text=True, timeout=60)
        self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
        return p.stdout

    def test_pool_and_overflow(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        types = source[source.index('typedef struct {\n    uint32_t stride;'):source.index('static pipe_t pipes[')]
        overflow = source[source.index('typedef struct pipeline_overflow {'):source.index('/* FNV-1a over SPIR-V')]
        reap = source[source.index('static void reap_overflow('):source.index('static void reap_retired(')]
        need = source[source.index('static void retire_need('):source.index('static retire_t *retire_alloc(')]
        find = source[source.index('static VkPipeline pipeline_overflow_find('):source.index('static VkPipeline pipeline_get(')]
        pool = source[source.index('static int promotion_set('):source.index('/* MS destinations need a draw')]
        fixture = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>
#include <assert.h>
#include <string.h>
#define VK_SLOTS_MAX 3
''' + types + overflow + r'''
static VkDevice device;
static struct { uint32_t epoch; int pending; VkDescriptorPool dset; unsigned sets; } slots[3];
static int cur_slot, slot_n = 3, cb_open = 1;
static unsigned destroys, attempts, submits, sets;
static VkResult failure = VK_ERROR_OUT_OF_POOL_MEMORY;
static int ensure_cb(void) { return 1; }
static int submit_current(void) { ++submits; cur_slot = 1; return 1; }
static void stats_set(void) { ++sets; }
static VkPipeline prewarm_existing_hit(const pipe_t *key, VkRenderPass rp, VkPipeline p) { return p; }
static void VKAPI_CALL destroy(VkDevice d, VkPipeline p, const VkAllocationCallbacks *a) { ++destroys; }
static VkResult VKAPI_CALL allocate(VkDevice d, const VkDescriptorSetAllocateInfo *p, VkDescriptorSet *set) {
    ++attempts;
    if (attempts == 1) return failure;
    assert(p->descriptorPool == (VkDescriptorPool)2); *set = (VkDescriptorSet)3; return VK_SUCCESS;
}
static struct { PFN_vkDestroyPipeline vkDestroyPipeline; PFN_vkAllocateDescriptorSets vkAllocateDescriptorSets; }
    V = {destroy, allocate};
''' + need + reap + find + pool + r'''
int main(void) {
    slots[0].epoch = 3; slots[0].pending = 1;
    pipe_t key = {.color = VK_FORMAT_B8G8R8A8_UNORM};
    pipeline_overflow *entry = calloc(1, sizeof *entry);
    entry->key = key; entry->pipe = (VkPipeline)7; entry->key.rp = (VkRenderPass)8;
    pipe_overflow = entry;
    assert(pipeline_overflow_find(&key) == (VkPipeline)7 && entry->need[0] == 4);
    reap_overflow(); assert(!destroys && pipe_overflow);
    key.samples = 4; assert(!pipeline_overflow_find(&key));
    slots[0].epoch = 4; slots[0].pending = 0; cb_open = 0;
    reap_overflow(); assert(destroys == 1 && !pipe_overflow);
    slots[0].dset = (VkDescriptorPool)1; slots[1].dset = (VkDescriptorPool)2;
    VkDescriptorSet set;
    assert(promotion_set((VkDescriptorSetLayout)1, &set));
    assert(attempts == 2 && submits == 1 && sets == 1 && slots[1].sets == 1);
    cur_slot = attempts = submits = 0; failure = VK_ERROR_FRAGMENTED_POOL;
    assert(promotion_set((VkDescriptorSetLayout)1, &set) && attempts == 2 && submits == 1);
    cur_slot = attempts = submits = 0; failure = VK_ERROR_OUT_OF_DEVICE_MEMORY;
    assert(!promotion_set((VkDescriptorSetLayout)1, &set) && attempts == 1 && !submits);
    puts("PASS review Y: overflow key hits and epoch retirement; descriptor exhaustion rotates once, other failures propagate");
}
'''
        OUT.mkdir(parents=True, exist_ok=True)
        cfile, obj, exe = (OUT / ('lifetime' + suffix) for suffix in ('.c', '.obj', '.exe'))
        cfile.write_text(fixture, encoding='utf-8')
        env, linker = environment('x64')
        self.checked([CLANG, '/nologo', '/O2', '/std:c11', '/clang:--target=x86_64-pc-windows-msvc',
                      '/clang:-idirafter' + str(NDK_INCLUDE), '/c', cfile, '/Fo' + str(obj)], env)
        self.checked([linker, '/nologo', obj, '/OUT:' + str(exe)], env)
        print(self.checked([exe], env).strip())

    def test_shaders_and_contracts(self):
        OUT.mkdir(parents=True, exist_ok=True)
        embedded = (ROOT / 'android/host/cdr_vk_ff.inc').read_text(encoding='utf-8')
        for shader, stage, name in [('blit.vert', 'vert', 'cdr_blit_vs'), ('ff.frag', 'frag', 'cdr_ff_ps')]:
            spv = OUT / (shader + '.spv')
            self.checked([SHADER_TOOLS / 'glslc.exe', '--target-env=vulkan1.0', '-fshader-stage=' + stage,
                          ROOT / 'android/host/shaders' / shader, '-o', spv])
            self.checked([SHADER_TOOLS / 'spirv-val.exe', '--target-env', 'vulkan1.0', spv])
            body = embedded.split(f'static const uint32_t {name}_spv[] =', 1)[1].split(';', 1)[0]
            words = [int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)u', body)]
            self.assertEqual(spv.read_bytes(), struct.pack('<' + 'I' * len(words), *words))
            if stage == 'frag':
                names, relaxed = {}, set()
                for op, args in instructions(spv.read_bytes()):
                    if op == 5:
                        names[args[0]] = struct.pack('<' + 'I' * (len(args)-1), *args[1:]).split(b'\0')[0].decode()
                    if op == 71 and args[1] == 0:
                        relaxed.add(args[0])
                for target in ('current', 'a', 'al', 'b1', 'b2'):
                    ids = [i for i, n in names.items() if n == target]
                    self.assertTrue(ids, target)
                    self.assertFalse(set(ids) & relaxed, target)
        vk = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        draw = vk[vk.index('int cdr_vk_draw('):vk.index('static void clear_target(')]
        self.assertLess(draw.index('bind_samplers('), draw.index('void *vertex_data;'))
        shutdown = vk[vk.index('void cdr_vk_shutdown('):vk.index('int cdr_vk_init(')]
        self.assertLess(shutdown.index('end_pass();'), shutdown.index('vkDestroyQueryPool'))
        gl = (ROOT / 'android/host/d3d9_gl.c').read_text(encoding='utf-8')
        self.assertIn('resolve_only && !ui_depth_copy()', gl)
        self.assertIn('if (!cdr_vk_blit(scene_color', gl)
        self.assertIn('if (promoted < 0)', gl)
        self.assertIn('if (copy_depth && stencil_source &&', vk)
        ignore = (ROOT / '.gitignore').read_text()
        for shader in ('ff.vert', 'ui_promotion.frag', 'ui_depth.frag', 'blit.vert'):
            self.assertIn('!/android/host/shaders/' + shader, ignore)
