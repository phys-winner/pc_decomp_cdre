"""Vulkan image format, swizzle, and row length against the shipped table."""
import os
import re
from pathlib import Path
import subprocess
import unittest

from test_render_thread_cores import ROOT
from tests.host_environment import CLANG, environment

OUT = ROOT / "build/tests/vk_storage"
NDK_INCLUDE = Path(os.environ["LOCALAPPDATA"]) / "Android/Sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/windows-x86_64/sysroot/usr/include"


class VkStorageTest(unittest.TestCase):
    def test_shipped_format_path(self):
        source = ROOT / "android/host/cdr_vk.c"
        text = source.read_text(encoding="utf-8")
        self.assertIn('#include "cdr_vk_probe.inc"', text)
        text += "\n" + (ROOT / "android/host/cdr_vk_probe.inc").read_text(encoding="utf-8")
        self.assertIn('#include "cdr_vk_format.inc"', text)
        self.assertIn("color_usage(format, depth, attachment)", text)
        self.assertIn("D3DUSAGE_RENDERTARGET", text)
        self.assertTrue("sets_per_slot * 2u * 8u" in text, "Each Vulkan set requires eight image descriptors")
        self.assertNotIn("stage_of(VK_IMAGE_LAYOUT_GENERAL)", text)
        self.assertIn("VK_IMAGE_LAYOUT_PREINITIALIZED", text)
        self.assertIn("VK_PIPELINE_STAGE_HOST_BIT", text)
        self.assertIn("vkFlushMappedMemoryRanges", text)
        self.assertIn("vkGetImageSubresourceLayout", text)
        self.assertIn("copy_linear_rows(", text)
        self.assertIn("linear_extent_ok(", text)
        self.assertIn("VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, im->image", text)
        self.assertIn("im->layout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL", text)
        self.assertIn("row_length(im->format, w, pitch, compressed)", text)
        self.assertIn("stored_mip_count(format", text)
        self.assertIn("level >= im->levels", text)
        self.assertIn("upload_one_mip(im->depth, im->usage)", text)
        self.assertIn("upload_old_layout(im->sub_read[face][level])", text)
        self.assertIn("upload_level_count(1)", text)
        self.assertIn("im->sub_read[face][level] = 1", text)
        self.assertIn("sampled_wants_linear(depth, attachment, got)", text)
        self.assertIn("[vk] sampled images are device linear format %u", text)
        self.assertIn("im->linear", text)
        self.assertIn("linear_row_stage(", text)
        self.assertIn("[vk] linear rows copied one at a time", text)
        self.assertIn("copy_tile_stage(", text)
        self.assertIn("copy_tile_box(", text)
        self.assertIn("[vk] wide uploads are %u tiles", text)
        self.assertIn("want_linear = 0;", text)
        self.assertIn("sampled_storage_usage(", text)
        self.assertIn("[vk] sampled images are storage format %u", text)
        self.assertIn("storage_ok = 0;", text)
        self.assertIn("copy_misalign_pack(", text)
        self.assertIn("[vk] wide copies start %u bytes off alignment", text)
        self.assertIn("mis_pad = 0;", text)
        self.assertIn("[vk] wide uploads are image copies", text)
        self.assertIn("[vk] wide uploads are drawn", text)
        self.assertIn("[vk] paint pass waits for the upload", text)
        self.assertIn("uint32_t max_rows = span;", text)
        self.assertIn("VK_ACCESS_TRANSFER_WRITE_BIT | VK_ACCESS_SHADER_READ_BIT", text)
        self.assertIn("[vk] draw upload failed %ux%u", text)
        self.assertIn("paint_upload(", text)
        self.assertIn("paint_column_width()", text)
        self.assertIn("upload_one_mip(im->depth, im->usage) || im->paint", text)
        self.assertIn("face_fb", text)
        self.assertIn("vkCmdCopyImage", text)
        self.assertIn("cpu_tex_sample(", text)
        self.assertIn("[vk] cpu tex %ux%u level %u samples %u nz %u mean %u var %u", text)
        self.assertIn("flush_staging()", text)
        self.assertIn("VK_IMAGE_TILING_LINEAR", text)
        self.assertIn("#define STAGE_HOLD 8", text)
        self.assertIn("stage_img[STAGE_HOLD]", text)
        self.assertIn("#define PAINT_HOLD 64", text)
        self.assertIn("paint_img[PAINT_HOLD]", text)
        self.assertIn("paint_batch_columns()", text)
        self.assertIn("paint_pass_rows(cols, rows_left)", text)
        self.assertIn("paint_rows_fit(use_rows, cols, span, th0, bpp)", text)
        self.assertIn("[vk] paint pass draws %u columns of %ux%u", text)
        self.assertIn("Submit before a short paint pass", text)
        self.assertIn("Render area is this column only", text)
        self.assertIn("att.loadOp = VK_ATTACHMENT_LOAD_OP_LOAD;", text)
        self.assertIn("Later columns must load", text)
        self.assertIn("[vk] mesh uv %s/%s t0 %g %g %g %g type %d umin %g %g umax %g %g flags %08x proj %g addr %u %u mip %u levels %u", text)
        self.assertIn("[vk] wide mips stay unread", text)
        self.assertIn("int mip_wide = w > copy_tile_edge() || h > copy_tile_edge();", text)
        self.assertIn("wide_base_lod(", text)
        self.assertIn("im->lod_drop", text)
        self.assertIn("level < im->lod_drop", text)
        self.assertIn("[vk] paint image base %ux%u dropped %u view %u", text)
        self.assertIn("if (im->lod_drop) view_levels = 1;", text)
        self.assertIn("ew <= 256u && eh <= 256u", text)
        self.assertIn("[vk] paint drop %u skips %ux%u level %u", text)
        self.assertIn("lod_drop_downsample(", text)
        self.assertIn("level == 0 && !compressed", text)
        self.assertIn("[vk] lod_drop base downsampled", text)
        self.assertIn("luma_expand(", text)
        self.assertIn("luma_rgba_view(", text)
        self.assertIn("[vk] luma expand kind %d %ux%u", text)
        self.assertIn("[vk] post font n %u prim %u post %d vs %s ps %s bbox", text)
        self.assertIn("vertex_count != 1020u", text)
        self.assertIn("tex->fmt->d3d == 26u", text)
        self.assertIn("promote_4444_color_alpha(", text)
        self.assertIn("font_alpha_lift(", text)
        self.assertIn("[vk] font alpha lift n %u", text)
        self.assertIn("rgba_page_sample(", text)
        self.assertIn("font_dxt_sample(", text)
        self.assertIn("[vk] dxt page id %u %ux%u rgb %u a %u meanA %u", text)
        self.assertIn("span %g %g %g %g zw %u", text)
        self.assertIn("position_t_near_z(p[2], p[3])", text)
        self.assertIn("ps %s", text)
        self.assertIn("packed4444_expand(", text)
        self.assertIn("[vk] 4444 expand %ux%u", text)
        self.assertNotIn("static_sky_cylinder(", text)
        self.assertIn("[vk] tex format d3d %u %ux%u levels %u kind %d pool %u", text)
        self.assertIn("lod_drop_keep_fold(", text)
        self.assertIn("font_alpha_from_vertex(", text)
        self.assertIn("[vk] font alpha from vertex n %u", text)
        self.assertIn("d->st.tss[0][4] = 3;", text)
        self.assertNotIn("if (font_vertex_alpha) d->st.rs[7] = 0;", text)
        self.assertNotIn("[vk] font depth off n %u", text)
        self.assertNotIn("[vk] near ui depth off n %u", text)
        self.assertNotIn("if (z > 1.0e-3f || z < 0.f) { near_ui = 0; break; }", text)
        self.assertNotIn("d3d_gl_frame_pace()", text)
        self.assertIn("kind_opened == 2", text)
        self.assertIn("[vk] panvk present copies through a device image", text)
        self.assertIn("V.vkCmdCopyImage(pcb, swap_draw,", text)
        self.assertIn("present_fb = present_bad ? VK_NULL_HANDLE : (swap_copy ? swap_draw_fb : swap_fb[image_index])", text)
        self.assertIn("vkCreateFramebuffer(device, &fi, NULL, &swap_fb[i]) != VK_SUCCESS", text)
        self.assertIn(".finalLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL", text)
        self.assertIn("kind_opened == 2 && !swap_copy", text)
        slot_begin = text[text.find("static int slot_begin(int index)"):]
        slot_begin = slot_begin[:slot_begin.find("vkResetCommandPool")]
        self.assertIn("if (r != VK_SUCCESS)", slot_begin)
        self.assertIn("return 0;", slot_begin)
        self.assertIn("[vk] panvk skips %ux%u readback", text)
        self.assertIn("kind_opened == 2 && (uint64_t)w * h > 1024ull * 1024ull", text)
        self.assertIn("slots[i].pending || (cb_open && cur_slot == i)", text)
        self.assertIn("reap_retired();", text)
        slot_reap = text[text.find("static int slot_begin(int index)"):]
        slot_reap = slot_reap[:slot_reap.find("vkBeginCommandBuffer")]
        self.assertLess(slot_reap.find("return 0;"), slot_reap.find("reap_retired();"))
        blit = text[text.find("int cdr_vk_blit("):]
        blit = blit[:blit.find("static int readback(")]
        self.assertIn("[vk] panvk 1:1 blit is a copy", blit)
        self.assertIn("kind_opened == 2 && !a->depth && !b->depth && a->image != b->image", blit)
        self.assertIn("V.vkCmdCopyImage(cur_cb, src_img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, b->image,", blit)
        self.assertIn("mid %u %u %u %u tc %u", text)
        self.assertIn("d->st.tss[0][11]", text)
        self.assertIn("a_nz %u a_mean %u cpu_a_nz %u cpu_a_mean %u", text)
        self.assertIn("[vk] font target n 6 cw %u ch %u same %d", text)
        self.assertIn("[vk] after icon n %u ps %s bbox %g %g %g %g blend %u zen %u z %g aop %u vcol %g %g %g %g d3d %u", text)
        self.assertIn("[vk] icon shader v0 %g %g %g %g %g %g %g %g %g %g %g %g v2 %g", text)
        self.assertIn("[vk] icon verts %g %g %g %g %g %g %g %g %g %g %g %g", text)
        self.assertIn("[vk] icon tex ink %u white %u fold %u %u %u %u near %u shift %u", text)
        self.assertNotIn("[vk] icon clear", text)
        self.assertNotIn("[vk] icon late clear", text)
        self.assertNotIn("[vk] present clear", text)
        self.assertNotIn("[vk] ui beat p %u", text)
        self.assertNotIn("hits ? 1.f : 0.f", text)
        self.assertNotIn("clear_color_rect(", text)
        self.assertIn("Publish the previous store anyway.", text)
        self.assertIn("font_span_ink(", text)
        present = text[text.find("void cdr_vk_present("):]
        present = present[:present.find("\nvoid ")]
        end_at = present.find("end_pass();")
        bar_at = present.find("VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL")
        self.assertGreater(end_at, 0)
        self.assertLess(end_at, bar_at)
        self.assertIn("[vk] lod_drop keeps folded base, skips empty %ux%u", text)
        self.assertIn("im->folded = 1;", text)
        self.assertIn("if (!im->sub_read[0][0]) return;", text)
        self.assertIn("[vk] sample probe reads mip 0", text)
        self.assertIn("if (armed >= 4) return 0;", text)
        self.assertIn("A later probe waits for this attachment's copy.", text)
        self.assertIn("[vk] sample probe grid %u", text)
        self.assertIn("cpu_tex_sample(texels, w, h, src_pitch, bpp,", text)
        self.assertIn("im->probe_grid = grid_var;", text)
        self.assertIn("im->serial = ++image_serial;", text)
        self.assertIn("tex %ux%u paint %d fmt %u id %u grid %u", text)
        self.assertNotIn("if (armed) return 0;", text)
        self.assertIn("sample_mip_probe(im, level, face, w, h,", text)
        self.assertIn(".minLod = min_lod,", text)
        self.assertNotIn("forced[7] = 0;", text)
        self.assertNotIn("[vk] paint tail skip level %u", text)
        self.assertIn("return sampler_for(ss);", text)
        self.assertIn("[vk] gpu tex %ux%u level %u box %u nz %u mean %u var %u cpu nz %u mean %u var %u", text)
        self.assertIn("log_slot_probes(s);", text)
        self.assertIn("dstSubpass = VK_SUBPASS_EXTERNAL", text)
        scene_rp = text[text.find("static VkRenderPass render_pass_clearing("):text.find("static VkFramebuffer framebuffer_for(")]
        self.assertIn("VK_ACCESS_COLOR_ATTACHMENT_READ_BIT", scene_rp)
        self.assertIn("dstSubpass = VK_SUBPASS_EXTERNAL", scene_rp)
        self.assertIn(".dependencyCount = 2, .pDependencies = dep", scene_rp)
        self.assertNotIn("paint_col_t batch[STAGE_HOLD]", text)
        self.assertIn("pack_ff_ps(d, vlib, ubo_ps)", text)
        self.assertIn("d->st.tss[s]", text)
        self.assertIn("dst[13] = (float)stages;", text)
        frag = (ROOT / "android/host/shaders/ff.frag").read_text(encoding="utf-8")
        vert = (ROOT / "android/host/shaders/ff.vert").read_text(encoding="utf-8")
        self.assertIn("layout(location = 1) in highp vec4 io_10_0;", frag)
        self.assertIn("layout(location = 3) in highp vec4 io_5_0;", frag)
        self.assertIn("return texture(samp0, tc.xy);", frag)
        self.assertIn("return texture(samp7, tc.xy);", frag)
        self.assertNotIn("textureLod(", frag)
        self.assertNotIn("vec4(1.0, 0.0, 0.0, current.a)", frag)
        pipeline = text[text.index("static VkPipeline pipeline_get("):text.index("static VkDescriptorSet scene_descriptors(")]
        self.assertRegex(pipeline, r"\.frontFace\s*=\s*VK_FRONT_FACE_CLOCKWISE,")
        self.assertTrue("rs[22] == 2) cull = VK_CULL_MODE_FRONT_BIT" in pipeline)
        self.assertTrue("rs[22] == 3) cull = VK_CULL_MODE_BACK_BIT" in pipeline)
        self.assertIn("layout(location = 0) out vec4 io_11_1;", vert)
        self.assertIn("layout(location = 1) out vec4 io_10_0;", vert)
        self.assertNotIn("layout(location = 0) out vec4 io_10_0;", vert)
        blob = (ROOT / "android/host/cdr_vk_ff.inc").read_text(encoding="utf-8")
        vs_body = blob.split("static const uint32_t cdr_ff_vs_spv[] =", 1)[1].split(";", 1)[0]
        vs_words = re.findall(r"0x([0-9A-Fa-f]+)u", vs_body)
        self.assertIn(f"static const unsigned cdr_ff_vs_spv_len = {len(vs_words)};", blob)
        self.assertIn("static const unsigned cdr_present_vs_spv_len = 566;", blob)
        self.assertIn("static const unsigned cdr_present_ps_spv_len = 155;", blob)
        ps_body = blob.split("static const uint32_t cdr_ff_ps_spv[] =", 1)[1].split(";", 1)[0]
        words = [int(w, 16) for w in re.findall(r"0x([0-9A-Fa-f]+)u", ps_body)]
        self.assertIn(f"static const unsigned cdr_ff_ps_spv_len = {len(words)};", blob)
        names, locs = {}, {}
        alpha_spec = None
        spec_defaults = {}
        implicit = explicit = 0
        i = 5
        while i < len(words):
            wc = words[i] >> 16
            op = words[i] & 0xFFFF
            self.assertGreaterEqual(wc, 1)
            self.assertLessEqual(i + wc, len(words))
            if op == 5 and wc >= 3:
                chars = []
                for w in words[i + 2 : i + wc]:
                    stop = False
                    for b in range(4):
                        c = (w >> (8 * b)) & 0xFF
                        if c == 0:
                            stop = True
                            break
                        chars.append(chr(c))
                    if stop:
                        break
                names[words[i + 1]] = "".join(chars)
            elif op == 71 and wc >= 4 and words[i + 2] == 30:
                locs[words[i + 1]] = words[i + 3]
            elif op == 71 and wc == 4 and words[i + 2:i + 4] == [1, 0]:
                alpha_spec = words[i + 1]
            elif op == 50 and wc == 4:
                spec_defaults[words[i + 2]] = words[i + 3]
            elif op == 87:
                implicit += 1
            elif op == 88:
                explicit += 1
            i += wc
        self.assertGreaterEqual(implicit, 8)
        self.assertEqual(explicit, 0)
        self.assertEqual(spec_defaults.get(alpha_spec), 8)
        by_name = {names[tid]: locs[tid] for tid in locs if tid in names}
        self.assertEqual(by_name["io_10_0"], 1)
        self.assertEqual(by_name["io_10_1"], 2)
        self.assertEqual(by_name["io_5_0"], 3)
        self.assertEqual(by_name["io_5_1"], 4)
        self.assertEqual(by_name["io_5_2"], 5)
        OUT.mkdir(parents=True, exist_ok=True)
        sample_view = re.search(r"^static VkImageView sample_view_of\(vimg \*im\)\n\{.*?^\}", text, re.M | re.S)
        self.assertIsNotNone(sample_view)
        (OUT / "sample_view_of.inc").write_text(sample_view[0] + "\n", encoding="utf-8")
        ubo_begin = text.index("static uint32_t pack_library_ubo(")
        ubo_end = text.index("static void mul_row(", ubo_begin)
        (OUT / "pack_library_ubo.inc").write_text(text[ubo_begin:ubo_end], encoding="utf-8")
        extent_begin = text.index("static int surface_extent_fits(")
        extent_end = text.index("static int create_swapchain(", extent_begin)
        (OUT / "surface_extent_fits.inc").write_text(text[extent_begin:extent_end], encoding="utf-8")
        gather = text.index("    uint32_t first_index, source_stride, extent;")
        gather = text.rindex("typedef struct {", 0, gather)
        end = text.index("static VkCompareOp cmp_of(", gather)
        (OUT / "vertex_gather.inc").write_text(text[gather:end], encoding="utf-8")
        env, linker = environment("x64")
        obj = OUT / "test_vk_storage.obj"
        exe = OUT / "test_vk_storage.exe"
        compile_cmd = [
            str(CLANG), "/nologo", "/O2", "/std:c11", "/clang:--target=x86_64-pc-windows-msvc",
            "/I" + str(ROOT / "android/host"),
            "/I" + str(ROOT / "android/runtime"),
            "/I" + str(ROOT / "reference/mojoshader"),
            "/I" + str(OUT),
            "/clang:-idirafter" + str(NDK_INCLUDE),
            "/c", str(ROOT / "tools/tests/test_vk_storage.c"), "/Fo" + str(obj),
        ]
        link_cmd = [str(linker), "/nologo", str(obj), "/OUT:" + str(exe)]
        for cmd in (compile_cmd, link_cmd, [str(exe)]):
            result = subprocess.run(cmd, env=env, capture_output=True, text=True)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr + "\n" + " ".join(cmd))
            if result.stdout.strip():
                print(result.stdout.strip())


if __name__ == "__main__":
    unittest.main()
