#version 450
layout(set = 0, binding = 0) uniform sampler2D colour_source;
layout(location = 0) in vec2 uv;
layout(location = 0) out vec4 colour;
#ifndef NO_DEPTH
#ifdef DEPTH_MS
layout(set = 0, binding = 1) uniform sampler2DMS depth_source;
#else
layout(set = 0, binding = 1) uniform sampler2D depth_source;
#endif
#endif
layout(push_constant) uniform PC {
    layout(offset = 16) vec4 source_rect;
    vec4 target_rect;
} pc;
void main() {
    colour = texture(colour_source, uv);
#ifndef NO_DEPTH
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
#endif
}
