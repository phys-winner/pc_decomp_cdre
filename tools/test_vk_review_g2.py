"""Exercise G2 query retirement and depth/mip blit layout fixes."""
import unittest
import test_vk_z2
from test_vk_slowlog import GPU_HARNESS
from test_vk_ui_depth import ROOT


class VkReviewG2Test(unittest.TestCase):
    compile = test_vk_z2.VkZ2Test.compile
    checked = test_vk_z2.VkZ2Test.checked

    def test_incomplete_older_frame_keeps_latest(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        actual = source[source.index('#define GPU_TIME_N'):source.index('static VkSurfaceKHR surface;')]
        ticks = source[source.index('static uint64_t gpu_tick_delta'):source.index('static void slow_vertex')]
        fixture = GPU_HARNESS.split('int main(void) {', 1)[0]
        fixture = fixture.replace('return available ? 0 : 1;', 'return first == 3 * 130 ? VK_NOT_READY : (available ? 0 : 1);')
        fixture = fixture.replace('/* ACTUAL */', actual).replace('/* TICKS */', ticks)
        fixture += r'''
int main(void) {
 gpu_time_pool=1;gpu_time_bits=8;gpu_time_period=1000;available=1;
 complete[7]=complete[8]=1;
 gpu_times[0].pending=1;gpu_times[0].fence=7;gpu_times[0].frame=20;
 gpu_times[0].intervals=1;gpu_times[0].kind[0]=GPU_PASS_N;
 gpu_times[0].scene_passes=3;gpu_times[0].scene_draws=430;gpu_times[0].scene_up=112;gpu_times[0].scene_fan=27;
 gpu_times[3].pending=1;gpu_times[3].fence=8;gpu_times[3].frame=10;gpu_times[3].misses=2;
 gpu_time_poll();assert(!gpu_times[0].pending&&!gpu_times[3].pending);
 assert(slow_gpu_frame==20&&slow_gpu_us==11&&slow_gpu_scene_passes==3);
 assert(slow_gpu_scene_draws==430&&slow_gpu_scene_up==112&&slow_gpu_scene_fan==27);
 for(unsigned k=0;k<GPU_PASS_N;++k)assert(slow_gpu_pass_ms[k]==0);
 assert(slow_gpu_count==1&&slow_pass_frames==1);
 puts("PASS older incomplete query slot retains the newer complete sample");return 0;
}
'''
        exe, env = self.compile('g2-latest-query', fixture)
        self.checked([exe], env)

    def test_present_waits_for_scene_queries(self):
        from test_menu_gestures import method
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        actual = method(source, 'static int queue_submit(')
        fixture = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
static VkDevice device;
static VkQueue queue;
static VkSemaphore chain_sem[2]={(VkSemaphore)1,(VkSemaphore)2};
static VkSemaphore frame_done[2]={(VkSemaphore)3,(VkSemaphore)4};
static int chain_has=1,chain_cur,frame_done_has=1,frame_done_cur;
static int slow_enabled,gpu_time_submitted;
static VkCommandBuffer gpu_time_start_cb=(VkCommandBuffer)5;
static struct {unsigned submits;} vk_stats;
static struct {uint64_t submit_ns;} slow_frame;
static uint64_t slow_now(void){return 0;}
static void slow_driver_end(uint64_t a,uint64_t *b){(void)a;(void)b;}
static void lost_if(VkResult r,const char *s){assert(!r);(void)s;}
static int fail(const char *s,int r){(void)s;(void)r;assert(0);return 0;}
static VkResult submit(VkQueue q,uint32_t n,const VkSubmitInfo *info,VkFence f){
 (void)q;assert(n==1&&f==(VkFence)7&&info->commandBufferCount==1);
 assert(info->waitSemaphoreCount==3&&info->pWaitSemaphores[0]==chain_sem[0]);
 assert(info->pWaitDstStageMask[0]==VK_PIPELINE_STAGE_ALL_COMMANDS_BIT);
 assert(info->pWaitSemaphores[1]==frame_done[0]);
 assert(info->pWaitDstStageMask[1]==VK_PIPELINE_STAGE_ALL_COMMANDS_BIT);
 assert(info->pWaitSemaphores[2]==(VkSemaphore)6);
 assert(info->pWaitDstStageMask[2]==VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT);
 return VK_SUCCESS;
}
static struct {PFN_vkQueueSubmit vkQueueSubmit;} V={submit};
/* ACTUAL */
int main(void){
 assert(queue_submit(gpu_time_start_cb,(VkFence)7,(VkSemaphore)6,
  VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,NULL,0));
 assert(!chain_has&&!frame_done_has&&gpu_time_submitted&&vk_stats.submits==1);
 puts("PASS present waits on the scene semaphore chain at ALL_COMMANDS before its fence signals");return 0;
}
'''.replace('/* ACTUAL */', actual)
        exe, env = self.compile('g2-submit-order', fixture)
        self.checked([exe], env)

    def test_blit_source_aspect_and_layout_scope(self):
        source = (ROOT / 'android/host/cdr_vk.c').read_text(encoding='utf-8')
        start = source.index('    VkImage src_img =', source.index('int cdr_vk_blit('))
        setup = source[start:source.index('    barrier_img(b,', start)]
        start = source.index('    if (source_subresource ||', start)
        restore = source[start:source.index('    eager_read(b, 0);', start)]
        fixture = r'''
#define VK_NO_PROTOTYPES 1
#include <vulkan/vulkan.h>
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
typedef struct {VkImage image,resolve;VkImageLayout layout,rlayout;VkImageUsageFlags usage;
 VkImageAspectFlags aspect;int depth,paint,host;unsigned samples;uint8_t sub_read[6][16];} vimg;
static int eager_read_enabled;
static unsigned count,last_mips,last_layers;
static VkImageAspectFlags aspect;
static VkImageLayout old[2];
static int upload_one_mip(int depth,VkImageUsageFlags usage){return !depth&&!(usage&VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT);}
static unsigned upload_level_count(int one){return one?1:VK_REMAINING_MIP_LEVELS;}
static VkImageLayout upload_old_layout(int read){return read?VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL:VK_IMAGE_LAYOUT_UNDEFINED;}
static void barrier_image(VkImage image,VkImageLayout *track,VkImageLayout next,VkImageAspectFlags mask,
 unsigned base,unsigned mips,unsigned layer,unsigned layers){
 assert(!base&&!layer&&image);assert(count<2);old[count++]=*track;
 aspect=mask;last_mips=mips;last_layers=layers;*track=next;
}
static void run(vimg *a){count=0;
/* SETUP */
/* RESTORE */
}
int main(void){
 vimg z={.image=(VkImage)1,.depth=1,.samples=1,.usage=VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT|VK_IMAGE_USAGE_SAMPLED_BIT,
 .aspect=VK_IMAGE_ASPECT_DEPTH_BIT|VK_IMAGE_ASPECT_STENCIL_BIT,.layout=VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL};
 eager_read_enabled=1;run(&z);assert(count==2&&aspect==z.aspect);
 assert(last_mips==VK_REMAINING_MIP_LEVELS&&last_layers==VK_REMAINING_ARRAY_LAYERS);
 assert(z.layout==VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL&&old[1]==VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
 eager_read_enabled=0;run(&z);assert(count==1&&z.layout==VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL);
 assert(last_mips==VK_REMAINING_MIP_LEVELS&&last_layers==VK_REMAINING_ARRAY_LAYERS);
 vimg t={.image=(VkImage)2,.samples=1,.usage=VK_IMAGE_USAGE_SAMPLED_BIT,.aspect=VK_IMAGE_ASPECT_COLOR_BIT};
 t.sub_read[0][0]=1;run(&t);assert(count==2&&old[0]==VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
 assert(t.layout==VK_IMAGE_LAYOUT_UNDEFINED&&t.sub_read[0][0]&&last_mips==1&&last_layers==1);
 eager_read_enabled=1;t.paint=1;t.usage|=VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;run(&t);
 assert(count==2&&t.layout==VK_IMAGE_LAYOUT_UNDEFINED&&last_mips==1);
 t.paint=0;t.host=1;t.layout=VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;run(&t);
 assert(count==2&&last_mips==VK_REMAINING_MIP_LEVELS&&t.layout==VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL);
 puts("PASS depth aspects and full-image/mip-only layout tracking with eager read on/off");return 0;
}
'''.replace('/* SETUP */', setup).replace('/* RESTORE */', restore)
        exe, env = self.compile('g2-blit-layout', fixture)
        self.checked([exe], env)


if __name__ == '__main__':
    unittest.main()
