#version 450
#ifdef DEPTH_MS
layout(set = 0, binding = 0) uniform sampler2DMS depth_source;
#else
layout(set = 0, binding = 0) uniform sampler2D depth_source;
#endif
layout(push_constant) uniform PC {
    layout(offset = 16) vec4 source_rect;
    vec4 target_rect;
} pc;
void main() {
    vec2 p = pc.source_rect.xy + (gl_FragCoord.xy - pc.target_rect.xy) * pc.source_rect.zw / pc.target_rect.zw;
#ifdef DEPTH_MS
    ivec2 size = textureSize(depth_source);
    ivec2 texel = clamp(ivec2(floor(p)), ivec2(0), size - 1);
    gl_FragDepth = texelFetch(depth_source, texel, 0).r;
#else
    ivec2 size = textureSize(depth_source, 0);
    ivec2 texel = clamp(ivec2(floor(p)), ivec2(0), size - 1);
    gl_FragDepth = texelFetch(depth_source, texel, 0).r;
#endif
}
