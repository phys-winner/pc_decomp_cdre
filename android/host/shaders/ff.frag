#version 450
precision mediump float;
precision mediump int;
precision highp sampler2D;
layout(constant_id = 0) const int alpha_compare = 8;
layout(constant_id = 1) const highp int ff_stages = -1;
layout(constant_id = 2) const highp uint ff_flags = 0u;
layout(constant_id = 3) const highp uint ff_color0 = 0u;
layout(constant_id = 4) const highp uint ff_alpha0 = 0u;
layout(constant_id = 5) const highp uint ff_color1 = 0u;
layout(constant_id = 6) const highp uint ff_alpha1 = 0u;
layout(constant_id = 7) const highp uint ff_color2 = 0u;
layout(constant_id = 8) const highp uint ff_alpha2 = 0u;
layout(constant_id = 9) const highp uint ff_color3 = 0u;
layout(constant_id = 10) const highp uint ff_alpha3 = 0u;
layout(location = 1) in highp vec4 io_10_0;
layout(location = 2) in highp vec4 io_10_1;
layout(location = 3) in highp vec4 io_5_0;
layout(location = 4) in highp vec4 io_5_1;
layout(location = 5) in highp vec4 io_5_2;
layout(set = 1, binding = 1) uniform sampler2D samp0;
layout(set = 1, binding = 2) uniform sampler2D samp1;
layout(set = 1, binding = 3) uniform sampler2D samp2;
layout(set = 1, binding = 4) uniform sampler2D samp3;
layout(set = 1, binding = 5) uniform sampler2D samp4;
layout(set = 1, binding = 6) uniform sampler2D samp5;
layout(set = 1, binding = 7) uniform sampler2D samp6;
layout(set = 1, binding = 8) uniform sampler2D samp7;
layout(std140, set = 1, binding = 0) uniform P {
    highp vec4 alpha_func;
    highp vec4 alpha_ref;
    highp vec4 tfactor;
    highp vec4 control;
    highp vec4 cop[8];
    highp vec4 aarg[8];
};
layout(location = 0) out highp vec4 ps_oC0;

highp vec4 ff_arg(int arg, int stage, highp vec4 t, highp vec4 current, highp vec4 temp, highp vec4 diffuse, highp vec4 specular) {
    int sel = arg & 15;
    highp vec4 base = diffuse;
    if (sel == 2) base = t;
    else if (sel == 3) base = tfactor;
    else if (sel == 4) base = specular;
    else if (sel == 5) base = temp;
    else if (sel != 0 && stage != 0) base = current;
    if ((arg & 32) != 0) base = vec4(base.a);
    if ((arg & 16) != 0) base = vec4(1.0) - base;
    return base;
}

highp vec4 ff_op(int op, highp vec4 a1, highp vec4 a2, highp vec4 t, highp vec4 cur, highp vec4 diffuse) {
    if (op == 2) return a1;
    if (op == 3) return a2;
    if (op == 5) return a1 * a2 * 2.0;
    if (op == 6) return a1 * a2 * 4.0;
    if (op == 7) return a1 + a2;
    if (op == 8) return a1 + a2 - vec4(0.5);
    if (op == 9) return (a1 + a2 - vec4(0.5)) * 2.0;
    if (op == 10) return a1 - a2;
    if (op == 11) return a1 + a2 * (vec4(1.0) - a1);
    if (op == 12) return mix(a2, a1, diffuse.a);
    if (op == 13) return mix(a2, a1, t.a);
    if (op == 14) return mix(a2, a1, tfactor.a);
    if (op == 15) return a1 + a2 * (1.0 - t.a);
    if (op == 16) return mix(a2, a1, cur.a);
    if (op == 18) return a1 + vec4(a1.a) * a2;
    if (op == 19) return vec4((a1 * a2).rgb, a1.a + a2.a);
    if (op == 20) return a1 + vec4(1.0 - a1.a) * a2;
    if (op == 21) return vec4(((vec4(1.0) - a1) * a2).rgb, a1.a + a2.a);
    if (op == 24) return vec4(clamp(dot(a1.rgb - vec3(0.5), a2.rgb - vec3(0.5)) * 4.0, 0.0, 1.0));
    return a1 * a2;
}

highp vec4 ff_sample(int s, highp vec4 tc) {
    if (s == 0) return texture(samp0, tc.xy);
    if (s == 1) return texture(samp1, tc.xy);
    if (s == 2) return texture(samp2, tc.xy);
    if (s == 3) return texture(samp3, tc.xy);
    if (s == 4) return texture(samp4, tc.xy);
    if (s == 5) return texture(samp5, tc.xy);
    if (s == 6) return texture(samp6, tc.xy);
    return texture(samp7, tc.xy);
}

void main() {
    highp vec4 current;
    if (ff_stages >= 0) {
        highp vec4 diffuse = (ff_flags & 1u) != 0u ? io_10_0 : vec4(1.0);
        highp vec4 specular = (ff_flags & 2u) != 0u ? io_10_1 : vec4(0.0);
        current = diffuse;
        highp vec4 temp = vec4(0.0);
        if (ff_stages > 0) {
            highp vec4 tc = io_5_0;
            const highp uint cw = ff_color0;
            const highp uint aw = ff_alpha0;
            const highp int proj = int(aw >> 24);
            if (proj == 1) tc.xyz /= tc.x;
            else if (proj == 2) tc.xyz /= tc.y;
            else if (proj == 3) tc.xyz /= tc.z;
            else if (proj == 4) tc.xyz /= tc.w;
            highp vec4 t = texture(samp0, tc.xy);
            highp vec4 a1 = ff_arg(int((cw >> 8) & 255u), 0, t, current, temp, diffuse, specular);
            highp vec4 a2 = ff_arg(int((cw >> 16) & 255u), 0, t, current, temp, diffuse, specular);
            mediump vec4 c = ff_op(int(cw & 255u), a1, a2, t, diffuse, diffuse);
            const highp int aop = int(aw & 255u);
            highp vec4 al = current;
            if (aop != 1) {
                highp vec4 b1 = ff_arg(int((aw >> 8) & 255u), 0, t, current, temp, diffuse, specular);
                highp vec4 b2 = ff_arg(int((aw >> 16) & 255u), 0, t, current, temp, diffuse, specular);
                al = ff_op(aop, b1, b2, t, diffuse, diffuse);
            }
            current = clamp(vec4(c.rgb, al.a), 0.0, 1.0);
        }
        if (ff_stages > 1) {
            highp vec4 tc = io_5_1;
            const highp uint cw = ff_color1;
            const highp uint aw = ff_alpha1;
            const highp int proj = int(aw >> 24);
            if (proj == 1) tc.xyz /= tc.x;
            else if (proj == 2) tc.xyz /= tc.y;
            else if (proj == 3) tc.xyz /= tc.z;
            else if (proj == 4) tc.xyz /= tc.w;
            highp vec4 t = texture(samp1, tc.xy);
            highp vec4 a1 = ff_arg(int((cw >> 8) & 255u), 1, t, current, temp, diffuse, specular);
            highp vec4 a2 = ff_arg(int((cw >> 16) & 255u), 1, t, current, temp, diffuse, specular);
            mediump vec4 c = ff_op(int(cw & 255u), a1, a2, t, current, diffuse);
            const highp int aop = int(aw & 255u);
            highp vec4 al = current;
            if (aop != 1) {
                highp vec4 b1 = ff_arg(int((aw >> 8) & 255u), 1, t, current, temp, diffuse, specular);
                highp vec4 b2 = ff_arg(int((aw >> 16) & 255u), 1, t, current, temp, diffuse, specular);
                al = ff_op(aop, b1, b2, t, current, diffuse);
            }
            current = clamp(vec4(c.rgb, al.a), 0.0, 1.0);
        }
        if (ff_stages > 2) {
            highp vec4 tc = io_5_2;
            const highp uint cw = ff_color2;
            const highp uint aw = ff_alpha2;
            const highp int proj = int(aw >> 24);
            if (proj == 1) tc.xyz /= tc.x;
            else if (proj == 2) tc.xyz /= tc.y;
            else if (proj == 3) tc.xyz /= tc.z;
            else if (proj == 4) tc.xyz /= tc.w;
            highp vec4 t = texture(samp2, tc.xy);
            highp vec4 a1 = ff_arg(int((cw >> 8) & 255u), 2, t, current, temp, diffuse, specular);
            highp vec4 a2 = ff_arg(int((cw >> 16) & 255u), 2, t, current, temp, diffuse, specular);
            mediump vec4 c = ff_op(int(cw & 255u), a1, a2, t, current, diffuse);
            const highp int aop = int(aw & 255u);
            highp vec4 al = current;
            if (aop != 1) {
                highp vec4 b1 = ff_arg(int((aw >> 8) & 255u), 2, t, current, temp, diffuse, specular);
                highp vec4 b2 = ff_arg(int((aw >> 16) & 255u), 2, t, current, temp, diffuse, specular);
                al = ff_op(aop, b1, b2, t, current, diffuse);
            }
            current = clamp(vec4(c.rgb, al.a), 0.0, 1.0);
        }
        /* The generic fourth stage has no varying and uses this default coordinate. */
        if (ff_stages > 3) {
            highp vec4 tc = vec4(0.0, 0.0, 0.0, 1.0);
            const highp uint cw = ff_color3;
            const highp uint aw = ff_alpha3;
            const highp int proj = int(aw >> 24);
            if (proj == 1) tc.xyz /= tc.x;
            else if (proj == 2) tc.xyz /= tc.y;
            else if (proj == 3) tc.xyz /= tc.z;
            else if (proj == 4) tc.xyz /= tc.w;
            highp vec4 t = texture(samp3, tc.xy);
            highp vec4 a1 = ff_arg(int((cw >> 8) & 255u), 3, t, current, temp, diffuse, specular);
            highp vec4 a2 = ff_arg(int((cw >> 16) & 255u), 3, t, current, temp, diffuse, specular);
            mediump vec4 c = ff_op(int(cw & 255u), a1, a2, t, current, diffuse);
            const highp int aop = int(aw & 255u);
            highp vec4 al = current;
            if (aop != 1) {
                highp vec4 b1 = ff_arg(int((aw >> 8) & 255u), 3, t, current, temp, diffuse, specular);
                highp vec4 b2 = ff_arg(int((aw >> 16) & 255u), 3, t, current, temp, diffuse, specular);
                al = ff_op(aop, b1, b2, t, current, diffuse);
            }
            current = clamp(vec4(c.rgb, al.a), 0.0, 1.0);
        }
        if ((ff_flags & 4u) != 0u) current.rgb = clamp(current.rgb + specular.rgb, 0.0, 1.0);
    } else {
        highp vec4 diffuse = control.z > 0.5 ? io_10_0 : vec4(1.0);
        highp vec4 specular = control.w > 0.5 ? io_10_1 : vec4(0.0);
        current = diffuse;
        highp vec4 temp = vec4(0.0);
        int nstage = int(control.y + 0.5);
        for (int s = 0; s < 8; ++s) {
            if (s >= nstage) break;
            highp vec4 tc = vec4(0.0, 0.0, 0.0, 1.0);
            if (s == 0) tc = io_5_0;
            else if (s == 1) tc = io_5_1;
            else if (s == 2) tc = io_5_2;
            int proj = int(aarg[s].z + 0.5);
            if (proj == 1) tc.xyz /= tc.x;
            else if (proj == 2) tc.xyz /= tc.y;
            else if (proj == 3) tc.xyz /= tc.z;
            else if (proj == 4) tc.xyz /= tc.w;
            highp vec4 t = ff_sample(s, tc);
            highp vec4 a1 = ff_arg(int(cop[s].y + 0.5), s, t, current, temp, diffuse, specular);
            highp vec4 a2 = ff_arg(int(cop[s].z + 0.5), s, t, current, temp, diffuse, specular);
            mediump vec4 c = ff_op(int(cop[s].x + 0.5), a1, a2, t, s == 0 ? diffuse : current, diffuse);
            int aop = int(cop[s].w + 0.5);
            highp vec4 al = current;
            if (aop != 1) {
                highp vec4 b1 = ff_arg(int(aarg[s].x + 0.5), s, t, current, temp, diffuse, specular);
                highp vec4 b2 = ff_arg(int(aarg[s].y + 0.5), s, t, current, temp, diffuse, specular);
                al = ff_op(aop, b1, b2, t, s == 0 ? diffuse : current, diffuse);
            }
            current = clamp(vec4(c.rgb, al.a), 0.0, 1.0);
        }
        if (control.x > 0.5) current.rgb = clamp(current.rgb + specular.rgb, 0.0, 1.0);
    }
    ps_oC0 = current;
    highp float a = floor(clamp(current.a, 0.0, 1.0) * 255.0 + 0.5);
    bool pass = true;
    int func = alpha_compare;
    if (func == 1) pass = false;
    else if (func == 2) pass = a < alpha_ref.x;
    else if (func == 3) pass = a == alpha_ref.x;
    else if (func == 4) pass = a <= alpha_ref.x;
    else if (func == 5) pass = a > alpha_ref.x;
    else if (func == 6) pass = a != alpha_ref.x;
    else if (func == 7) pass = a >= alpha_ref.x;
    if (!pass) discard;
}
