#version 450
layout(location = 0) out vec2 uv;
layout(push_constant) uniform PC { ivec4 rot; vec4 source_uv; } pc;
void main() {
    vec2 p = vec2(float((gl_VertexIndex << 1) & 2), float(gl_VertexIndex & 2));
    uv = p;
    if (pc.rot.x == 1) uv = vec2(p.y, 1.0 - p.x);
    else if (pc.rot.x == 2) uv = vec2(1.0 - p.x, 1.0 - p.y);
    else if (pc.rot.x == 3) uv = vec2(1.0 - p.y, p.x);
    uv = pc.source_uv.xy + uv * pc.source_uv.zw;
    gl_Position = vec4(p * 2.0 - 1.0, 0.0, 1.0);
}
