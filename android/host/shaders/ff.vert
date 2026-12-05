#version 450
layout(constant_id = 0) const int ff_position = -1;
layout(constant_id = 1) const int ff_tc0 = 0;
layout(constant_id = 2) const int ff_tc1 = 0;
layout(constant_id = 3) const int ff_tc2 = 0;
layout(constant_id = 4) const uint ff_outputs = 31u;
layout(location = 0) in vec4 a_pos;
layout(location = 1) in vec4 a_normal;
layout(location = 2) in vec4 a_color0;
layout(location = 3) in vec4 a_color1;
layout(location = 4) in vec4 a_tex0;
layout(location = 5) in vec4 a_tex1;
layout(location = 6) in vec4 a_tex2;
layout(location = 7) in vec4 a_tex3;
layout(location = 8) in vec4 a_tex4;
layout(location = 9) in vec4 a_tex5;
layout(location = 10) in vec4 a_tex6;
layout(location = 11) in vec4 a_tex7;
layout(std140, set = 0, binding = 0) uniform U {
    vec4 wvp[4];
    vec4 cdr_vpFlip;
    vec4 cdr_vpHalfPixel;
    vec4 cdr_portRoll;
    vec4 viewport;
    vec4 flags;
    vec4 tc_index;
};
/* Same locations as the stock library: io_11_1 is 0, COLOR0 is 1. */
layout(location = 0) out vec4 io_11_1;
layout(location = 1) out vec4 io_10_0;
layout(location = 2) out vec4 io_10_1;
layout(location = 3) out vec4 io_5_0;
layout(location = 4) out vec4 io_5_1;
layout(location = 5) out vec4 io_5_2;

vec4 ff_tex(int set) {
    if (set == 1) return a_tex1;
    if (set == 2) return a_tex2;
    if (set == 3) return a_tex3;
    if (set == 4) return a_tex4;
    if (set == 5) return a_tex5;
    if (set == 6) return a_tex6;
    if (set == 7) return a_tex7;
    return a_tex0;
}

void main() {
    io_10_0 = ff_position < 0 || (ff_outputs & 8u) != 0u ? a_color0 : vec4(1.0);
    io_10_1 = ff_position < 0 || (ff_outputs & 16u) != 0u ? a_color1 : vec4(0.0);
    io_11_1 = vec4(0.0);
    io_5_0 = ff_position < 0 ? ff_tex(int(tc_index.x + 0.5)) :
        (ff_outputs & 1u) != 0u ? ff_tex(ff_tc0) : vec4(0.0, 0.0, 0.0, 1.0);
    io_5_1 = ff_position < 0 ? ff_tex(int(tc_index.y + 0.5)) :
        (ff_outputs & 2u) != 0u ? ff_tex(ff_tc1) : vec4(0.0, 0.0, 0.0, 1.0);
    io_5_2 = ff_position < 0 ? ff_tex(int(tc_index.z + 0.5)) :
        (ff_outputs & 4u) != 0u ? ff_tex(ff_tc2) : vec4(0.0, 0.0, 0.0, 1.0);
    vec4 pos = vec4(a_pos.xyz, 1.0);
    if (ff_position < 0 ? flags.x > 0.5 : ff_position != 0) {
        float rhw = a_pos.w != 0.0 ? 1.0 / a_pos.w : 1.0;
        float nx = (a_pos.x - viewport.x) / viewport.z * 2.0 - 1.0;
        float ny = (a_pos.y - viewport.y) / viewport.w * 2.0 - 1.0;
        gl_Position = vec4(nx, ny, a_pos.z, 1.0) * rhw;
        gl_Position.xy += cdr_vpHalfPixel.xy * gl_Position.w;
    } else {
        gl_Position = vec4(
            dot(pos, vec4(wvp[0].x, wvp[1].x, wvp[2].x, wvp[3].x)),
            dot(pos, vec4(wvp[0].y, wvp[1].y, wvp[2].y, wvp[3].y)),
            dot(pos, vec4(wvp[0].z, wvp[1].z, wvp[2].z, wvp[3].z)),
            dot(pos, vec4(wvp[0].w, wvp[1].w, wvp[2].w, wvp[3].w)));
        gl_Position.y *= cdr_vpFlip.x;
        gl_Position.xy = mat2(cdr_portRoll.x, cdr_portRoll.y, -cdr_portRoll.y, cdr_portRoll.x) * gl_Position.xy;
        gl_Position.xy += cdr_vpHalfPixel.xy * gl_Position.w;
    }
}
