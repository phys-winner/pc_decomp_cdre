static const uint32_t probe_vs_spv[] = {
    0x07230203u, 0x00010000u, 0x000d000au, 0x0000002fu, 0x00000000u, 0x00020011u, 0x00000001u, 0x0006000bu,
    0x00000001u, 0x4c534c47u, 0x6474732eu, 0x3035342eu, 0x00000000u, 0x0003000eu, 0x00000000u, 0x00000001u,
    0x0008000fu, 0x00000000u, 0x00000004u, 0x6e69616du, 0x00000000u, 0x0000000cu, 0x00000018u, 0x00000020u,
    0x00040047u, 0x0000000cu, 0x0000000bu, 0x0000002au, 0x00040047u, 0x00000018u, 0x0000001eu, 0x00000000u,
    0x00050048u, 0x0000001eu, 0x00000000u, 0x0000000bu, 0x00000000u, 0x00050048u, 0x0000001eu, 0x00000001u,
    0x0000000bu, 0x00000001u, 0x00050048u, 0x0000001eu, 0x00000002u, 0x0000000bu, 0x00000003u, 0x00050048u,
    0x0000001eu, 0x00000003u, 0x0000000bu, 0x00000004u, 0x00030047u, 0x0000001eu, 0x00000002u, 0x00020013u,
    0x00000002u, 0x00030021u, 0x00000003u, 0x00000002u, 0x00030016u, 0x00000006u, 0x00000020u, 0x00040017u,
    0x00000007u, 0x00000006u, 0x00000002u, 0x00040015u, 0x0000000au, 0x00000020u, 0x00000001u, 0x00040020u,
    0x0000000bu, 0x00000001u, 0x0000000au, 0x0004003bu, 0x0000000bu, 0x0000000cu, 0x00000001u, 0x0004002bu,
    0x0000000au, 0x0000000eu, 0x00000001u, 0x0004002bu, 0x0000000au, 0x00000010u, 0x00000002u, 0x00040020u,
    0x00000017u, 0x00000003u, 0x00000007u, 0x0004003bu, 0x00000017u, 0x00000018u, 0x00000003u, 0x00040017u,
    0x0000001au, 0x00000006u, 0x00000004u, 0x00040015u, 0x0000001bu, 0x00000020u, 0x00000000u, 0x0004002bu,
    0x0000001bu, 0x0000001cu, 0x00000001u, 0x0004001cu, 0x0000001du, 0x00000006u, 0x0000001cu, 0x0006001eu,
    0x0000001eu, 0x0000001au, 0x00000006u, 0x0000001du, 0x0000001du, 0x00040020u, 0x0000001fu, 0x00000003u,
    0x0000001eu, 0x0004003bu, 0x0000001fu, 0x00000020u, 0x00000003u, 0x0004002bu, 0x0000000au, 0x00000021u,
    0x00000000u, 0x0004002bu, 0x00000006u, 0x00000023u, 0x40000000u, 0x0004002bu, 0x00000006u, 0x00000025u,
    0x3f800000u, 0x0004002bu, 0x00000006u, 0x00000028u, 0x00000000u, 0x00040020u, 0x0000002cu, 0x00000003u,
    0x0000001au, 0x0005002cu, 0x00000007u, 0x0000002eu, 0x00000025u, 0x00000025u, 0x00050036u, 0x00000002u,
    0x00000004u, 0x00000000u, 0x00000003u, 0x000200f8u, 0x00000005u, 0x0004003du, 0x0000000au, 0x0000000du,
    0x0000000cu, 0x000500c4u, 0x0000000au, 0x0000000fu, 0x0000000du, 0x0000000eu, 0x000500c7u, 0x0000000au,
    0x00000011u, 0x0000000fu, 0x00000010u, 0x0004006fu, 0x00000006u, 0x00000012u, 0x00000011u, 0x000500c7u,
    0x0000000au, 0x00000014u, 0x0000000du, 0x00000010u, 0x0004006fu, 0x00000006u, 0x00000015u, 0x00000014u,
    0x00050050u, 0x00000007u, 0x00000016u, 0x00000012u, 0x00000015u, 0x0003003eu, 0x00000018u, 0x00000016u,
    0x0005008eu, 0x00000007u, 0x00000024u, 0x00000016u, 0x00000023u, 0x00050083u, 0x00000007u, 0x00000027u,
    0x00000024u, 0x0000002eu, 0x00050051u, 0x00000006u, 0x00000029u, 0x00000027u, 0x00000000u, 0x00050051u,
    0x00000006u, 0x0000002au, 0x00000027u, 0x00000001u, 0x00070050u, 0x0000001au, 0x0000002bu, 0x00000029u,
    0x0000002au, 0x00000028u, 0x00000025u, 0x00050041u, 0x0000002cu, 0x0000002du, 0x00000020u, 0x00000021u,
    0x0003003eu, 0x0000002du, 0x0000002bu, 0x000100fdu, 0x00010038u,
};
static const unsigned probe_vs_spv_len = 229;

static const uint32_t probe_fs_spv[] = {
    0x07230203u, 0x00010000u, 0x000d000au, 0x00000015u, 0x00000000u, 0x00020011u, 0x00000001u, 0x0006000bu,
    0x00000001u, 0x4c534c47u, 0x6474732eu, 0x3035342eu, 0x00000000u, 0x0003000eu, 0x00000000u, 0x00000001u,
    0x0007000fu, 0x00000004u, 0x00000004u, 0x6e69616du, 0x00000000u, 0x00000009u, 0x00000011u, 0x00030010u,
    0x00000004u, 0x00000007u, 0x00040047u, 0x00000009u, 0x0000001eu, 0x00000000u, 0x00040047u, 0x0000000du,
    0x00000022u, 0x00000000u, 0x00040047u, 0x0000000du, 0x00000021u, 0x00000000u, 0x00040047u, 0x00000011u,
    0x0000001eu, 0x00000000u, 0x00020013u, 0x00000002u, 0x00030021u, 0x00000003u, 0x00000002u, 0x00030016u,
    0x00000006u, 0x00000020u, 0x00040017u, 0x00000007u, 0x00000006u, 0x00000004u, 0x00040020u, 0x00000008u,
    0x00000003u, 0x00000007u, 0x0004003bu, 0x00000008u, 0x00000009u, 0x00000003u, 0x00090019u, 0x0000000au,
    0x00000006u, 0x00000001u, 0x00000000u, 0x00000000u, 0x00000000u, 0x00000001u, 0x00000000u, 0x0003001bu,
    0x0000000bu, 0x0000000au, 0x00040020u, 0x0000000cu, 0x00000000u, 0x0000000bu, 0x0004003bu, 0x0000000cu,
    0x0000000du, 0x00000000u, 0x00040017u, 0x0000000fu, 0x00000006u, 0x00000002u, 0x00040020u, 0x00000010u,
    0x00000001u, 0x0000000fu, 0x0004003bu, 0x00000010u, 0x00000011u, 0x00000001u, 0x0004002bu, 0x00000006u,
    0x00000013u, 0x00000000u, 0x00050036u, 0x00000002u, 0x00000004u, 0x00000000u, 0x00000003u, 0x000200f8u,
    0x00000005u, 0x0004003du, 0x0000000bu, 0x0000000eu, 0x0000000du, 0x0004003du, 0x0000000fu, 0x00000012u,
    0x00000011u, 0x00070058u, 0x00000007u, 0x00000014u, 0x0000000eu, 0x00000012u, 0x00000002u, 0x00000013u,
    0x0003003eu, 0x00000009u, 0x00000014u, 0x000100fdu, 0x00010038u,
};
static const unsigned probe_fs_spv_len = 125;

static VkRenderPass probe_rp;
static VkPipeline probe_pipe;
static VkPipelineLayout probe_layout;
static VkSampler probe_samp;
static VkImage probe_img;
static VkDeviceMemory probe_mem;
static VkImageView probe_view;
static VkFramebuffer probe_fb;

/* Draw mip 0 of a lod_drop image into a 16x16 attachment and copy that
 * attachment back. The sampled image does not gain TRANSFER_SRC. */
static int ensure_sample_probe(void)
{
    if (probe_pipe) return 1;
    static int failed;
    if (failed || !present_set_layout) return 0;
    VkAttachmentDescription att = {
        .format = VK_FORMAT_R8G8B8A8_UNORM, .samples = VK_SAMPLE_COUNT_1_BIT,
        .loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR, .storeOp = VK_ATTACHMENT_STORE_OP_STORE,
        .stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE, .stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE,
        .initialLayout = VK_IMAGE_LAYOUT_UNDEFINED, .finalLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
    };
    VkAttachmentReference ref = { 0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL };
    VkSubpassDescription sub = { .pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS,
        .colorAttachmentCount = 1, .pColorAttachments = &ref };
    VkSubpassDependency dep[2] = {
        {
            /* A later probe waits for this attachment's copy. The sampled
             * image's upload barrier ends in the fragment stage. */
            .srcSubpass = VK_SUBPASS_EXTERNAL, .dstSubpass = 0,
            .srcStageMask = VK_PIPELINE_STAGE_TRANSFER_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT,
            .dstStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT,
            .srcAccessMask = VK_ACCESS_TRANSFER_READ_BIT | VK_ACCESS_SHADER_READ_BIT,
            .dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_SHADER_READ_BIT,
        },
        {
            .srcSubpass = 0, .dstSubpass = VK_SUBPASS_EXTERNAL,
            .srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
            .dstStageMask = VK_PIPELINE_STAGE_TRANSFER_BIT,
            .srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT,
            .dstAccessMask = VK_ACCESS_TRANSFER_READ_BIT,
        },
    };
    VkRenderPassCreateInfo ri = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &att, .subpassCount = 1, .pSubpasses = &sub,
        .dependencyCount = 2, .pDependencies = dep };
    if (V.vkCreateRenderPass(device, &ri, NULL, &probe_rp) != VK_SUCCESS) { failed = 1; return 0; }
    VkPipelineLayoutCreateInfo pli = { .sType = VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO,
        .setLayoutCount = 1, .pSetLayouts = &present_set_layout };
    if (V.vkCreatePipelineLayout(device, &pli, NULL, &probe_layout) != VK_SUCCESS) { failed = 1; return 0; }
    VkSamplerCreateInfo si = { .sType = VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO,
        .magFilter = VK_FILTER_NEAREST, .minFilter = VK_FILTER_NEAREST,
        .mipmapMode = VK_SAMPLER_MIPMAP_MODE_NEAREST,
        .addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE,
        .maxLod = 0.0f };
    if (V.vkCreateSampler(device, &si, NULL, &probe_samp) != VK_SUCCESS) { failed = 1; return 0; }
    probe_img = make_image(16, 16, 1, 1, VK_FORMAT_R8G8B8A8_UNORM, 1,
        VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT,
        0, VK_IMAGE_TILING_OPTIMAL, VK_IMAGE_LAYOUT_UNDEFINED);
    if (!probe_img) { failed = 1; return 0; }
    probe_mem = bind_image(probe_img, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT, NULL);
    if (!probe_mem) { failed = 1; return 0; }
    VkComponentMapping id = { VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY,
        VK_COMPONENT_SWIZZLE_IDENTITY, VK_COMPONENT_SWIZZLE_IDENTITY };
    probe_view = make_view(probe_img, VK_FORMAT_R8G8B8A8_UNORM, VK_IMAGE_VIEW_TYPE_2D,
        VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1, id);
    if (!probe_view) { failed = 1; return 0; }
    VkFramebufferCreateInfo fi = { .sType = VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO,
        .renderPass = probe_rp, .attachmentCount = 1, .pAttachments = &probe_view,
        .width = 16, .height = 16, .layers = 1 };
    if (V.vkCreateFramebuffer(device, &fi, NULL, &probe_fb) != VK_SUCCESS) { failed = 1; return 0; }
    VkShaderModule vs = module_of(probe_vs_spv, probe_vs_spv_len);
    VkShaderModule fs = module_of(probe_fs_spv, probe_fs_spv_len);
    if (!vs || !fs) { failed = 1; return 0; }
    VkPipelineShaderStageCreateInfo st[2] = {
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_VERTEX_BIT,
          .module = vs, .pName = "main" },
        { .sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO, .stage = VK_SHADER_STAGE_FRAGMENT_BIT,
          .module = fs, .pName = "main" },
    };
    VkPipelineVertexInputStateCreateInfo vi = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO };
    VkPipelineInputAssemblyStateCreateInfo ia = { .sType = VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO,
        .topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST };
    VkPipelineViewportStateCreateInfo vp = { .sType = VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO,
        .viewportCount = 1, .scissorCount = 1 };
    VkPipelineRasterizationStateCreateInfo rsci = { .sType = VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO,
        .polygonMode = VK_POLYGON_MODE_FILL, .cullMode = VK_CULL_MODE_NONE, .frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE,
        .lineWidth = 1 };
    VkPipelineMultisampleStateCreateInfo ms = { .sType = VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO,
        .rasterizationSamples = VK_SAMPLE_COUNT_1_BIT };
    VkPipelineColorBlendAttachmentState batt = { .colorWriteMask = 0xF };
    VkPipelineColorBlendStateCreateInfo bl = { .sType = VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO,
        .attachmentCount = 1, .pAttachments = &batt };
    VkDynamicState dyn_states[2] = { VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR };
    VkPipelineDynamicStateCreateInfo dyn = { .sType = VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO,
        .dynamicStateCount = 2, .pDynamicStates = dyn_states };
    VkGraphicsPipelineCreateInfo pi = {
        .sType = VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO,
        .stageCount = 2, .pStages = st, .pVertexInputState = &vi, .pInputAssemblyState = &ia,
        .pViewportState = &vp, .pRasterizationState = &rsci, .pMultisampleState = &ms,
        .pColorBlendState = &bl, .pDynamicState = &dyn, .layout = probe_layout, .renderPass = probe_rp,
    };
    if (V.vkCreateGraphicsPipelines(device, pipe_cache, 1, &pi, NULL, &probe_pipe) != VK_SUCCESS || !probe_pipe) {
        failed = 1;
        return 0;
    }
    return 1;
}

static int sample_mip_probe(vimg *im, uint32_t level, uint32_t face, uint32_t w, uint32_t h,
    const uint8_t *texels, uint32_t src_pitch, uint32_t bpp)
{
    if (!im || !im->lod_drop || level || face || !im->sample_view) return 0;
    if (w < 16 || h < 16 || bpp < 4 || !texels || src_pitch < w * bpp) return 0;
    /* The first lod_drop base is not the terrain image. Keep four reads. */
    static int armed;
    if (armed >= 4) return 0;
    if (!ensure_sample_probe()) return 0;
    slot_t *s = &slots[cur_slot];
    if (s->probe_n >= 4 || s->sets >= sets_per_slot * 2u) return 0;
    VkDescriptorSetAllocateInfo ai = { .sType = VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO,
        .descriptorPool = s->dset, .descriptorSetCount = 1, .pSetLayouts = &present_set_layout };
    VkDescriptorSet set = VK_NULL_HANDLE;
    if (V.vkAllocateDescriptorSets(device, &ai, &set) != VK_SUCCESS || !set) return 0;
    s->sets++;
    VkDescriptorImageInfo ii = { probe_samp, im->sample_view, VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL };
    VkWriteDescriptorSet wr = { .sType = VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET,
        .dstSet = set, .dstBinding = 0, .descriptorCount = 1,
        .descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, .pImageInfo = &ii };
    V.vkUpdateDescriptorSets(device, 1, &wr, 0, NULL);
    uint32_t box = 16;
    uint64_t sum = 0, sum2 = 0, asum = 0;
    uint32_t nzc = 0, anzc = 0;
    for (uint32_t row = 0; row < box; ++row) {
        uint32_t ty = ((row * 2u + 1u) * h) / 32u;
        if (ty >= h) ty = h - 1;
        for (uint32_t col = 0; col < box; ++col) {
            uint32_t tx = ((col * 2u + 1u) * w) / 32u;
            if (tx >= w) tx = w - 1;
            const uint8_t *tex = texels + (size_t)ty * src_pitch + (size_t)tx * bpp;
            uint32_t v = tex[0];
            uint32_t a = tex[3];
            sum += v;
            sum2 += (uint64_t)v * v;
            asum += a;
            if (v) ++nzc;
            if (a) ++anzc;
        }
    }
    uint32_t n = box * box;
    VkDeviceSize bytes = (VkDeviceSize)n * 4u;
    VkDeviceSize off = 0;
    if (!bump(2, bytes, 256, &off)) return 0;
    end_pass();
    VkClearValue clear;
    memset(&clear, 0, sizeof clear);
    VkRenderPassBeginInfo bi = { .sType = VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO,
        .renderPass = probe_rp, .framebuffer = probe_fb,
        .renderArea = { { 0, 0 }, { box, box } },
        .clearValueCount = 1, .pClearValues = &clear };
    V.vkCmdBeginRenderPass(cur_cb, &bi, VK_SUBPASS_CONTENTS_INLINE);
    V.vkCmdBindPipeline(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, probe_pipe);
    VkViewport view = { 0, 0, (float)box, (float)box, 0, 1 };
    VkRect2D scissor = { { 0, 0 }, { box, box } };
    V.vkCmdSetViewport(cur_cb, 0, 1, &view);
    V.vkCmdSetScissor(cur_cb, 0, 1, &scissor);
    V.vkCmdBindDescriptorSets(cur_cb, VK_PIPELINE_BIND_POINT_GRAPHICS, probe_layout, 0, 1, &set, 0, NULL);
    V.vkCmdDraw(cur_cb, 3, 1, 0, 0);
    V.vkCmdEndRenderPass(cur_cb);
    VkBufferImageCopy region = {
        .bufferOffset = off,
        .imageSubresource = { VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1 },
        .imageExtent = { box, box, 1 },
    };
    V.vkCmdCopyImageToBuffer(cur_cb, probe_img, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, s->stg, 1, &region);
    mark();
    s->probe[s->probe_n].off = off;
    s->probe[s->probe_n].base_w = im->w;
    s->probe[s->probe_n].base_h = im->h;
    s->probe[s->probe_n].level = level;
    s->probe[s->probe_n].box = box;
    s->probe[s->probe_n].n = n;
    s->probe[s->probe_n].cpu_nz = nzc;
    s->probe[s->probe_n].cpu_mean = (uint32_t)(sum / n);
    s->probe[s->probe_n].cpu_var = (uint32_t)(sum2 / n - (uint64_t)s->probe[s->probe_n].cpu_mean * s->probe[s->probe_n].cpu_mean);
    s->probe[s->probe_n].cpu_a_nz = anzc;
    s->probe[s->probe_n].cpu_a_mean = (uint32_t)(asum / n);
    {
        uint32_t grid_s = 0, grid_nz = 0, grid_mean = 0, grid_var = 0;
        cpu_tex_sample(texels, w, h, src_pitch, bpp, &grid_s, &grid_nz, &grid_mean, &grid_var);
        s->probe[s->probe_n].grid_var = grid_var;
        im->probe_grid = grid_var;
        void_log("[vk] sample probe reads mip 0 n %u grid %u id %u", (unsigned)armed, grid_var, im->serial);
    }
    s->probe_n++;
    ++armed;
    return 1;
}
