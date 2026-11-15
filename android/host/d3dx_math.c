/* Shared D3DX matrix math. Matrices are 16 row-major IEEE binary32 values;
 * use local storage so pOut may overlap pM. No renderer state is involved. */
#include "host.h"
#include <float.h>
#include <math.h>

WINAPI_EXPORT("d3dx9_25.dll", D3DXMatrixInverse, 3)
{
    uint32_t out = ARG(0), determinant = ARG(1), source = ARG(2);
    if (!out || !source || !void_vm_readable(source, 64) || !void_vm_writable(out, 64) ||
        (determinant && !void_vm_writable(determinant, 4))) return 0;
    float matrix[16], adjugate[16];
    memcpy(matrix, GPTR(source), sizeof matrix);
    for (unsigned row = 0; row < 4; ++row) {
        for (unsigned column = 0; column < 4; ++column) {
            float minor[9];
            unsigned n = 0;
            for (unsigned r = 0; r < 4; ++r)
                if (r != row)
                    for (unsigned c = 0; c < 4; ++c)
                        if (c != column) minor[n++] = matrix[r * 4 + c];
            float cofactor = minor[0] * (minor[4] * minor[8] - minor[5] * minor[7])
                           - minor[1] * (minor[3] * minor[8] - minor[5] * minor[6])
                           + minor[2] * (minor[3] * minor[7] - minor[4] * minor[6]);
            adjugate[column * 4 + row] = (row + column) & 1u ? -cofactor : cofactor;
        }
    }
    float det = matrix[0] * adjugate[0] + matrix[1] * adjugate[4]
              + matrix[2] * adjugate[8] + matrix[3] * adjugate[12];
    if (determinant) memcpy(GPTR(determinant), &det, sizeof det);
    if (det == 0.0f) return 0;
    float reciprocal = 1.0f / det;
    /* Native D3DX10_35 also rejects a nonfinite binary32 reciprocal. A tiny
     * determinant is accepted whenever its inverse is representable; there
     * is no arbitrary near-singular epsilon. Output stays intact on failure. */
    if (!isfinite(reciprocal)) return 0;
    for (unsigned i = 0; i < 16; ++i) adjugate[i] *= reciprocal;
    memcpy(GPTR(out), adjugate, sizeof adjugate);
    return out;
}

/* The lifted D3DX stores sin, cos and the vertical scale as binary32 before
 * dividing again. Keep those rounding points and the lifted zero-span rule. */
static void perspective_fov_lh(float out[16], float fov, float aspect, float near_z, float far_z)
{
    const float half = (float)((double)fov * 0.5);
    const float cosine = (float)cos((double)half), sine = (float)sin((double)half);
    const float y = (float)((double)cosine / sine);
    const double span = (double)far_z - near_z;
    const float z = span == 0.0 ? far_z : (float)((double)far_z / span);
    memset(out, 0, 16 * sizeof(float));
    out[0] = isnan(y) ? y : (float)((double)y / aspect);
    out[5] = y;
    out[10] = z;
    out[11] = 1.0f;
    /* Preserve the NaN operand order and the invalid multiply's positive NaN. */
    const double near_operand = near_z;
    if (isnan(near_operand)) out[14] = (float)(near_operand + 0.0);
    else if ((isinf(near_operand) && z == 0.0f) || (near_operand == 0.0 && isinf(z))) out[14] = NAN;
    else out[14] = (float)(near_operand * -(double)z);
}

static float dot3(const float a[3], const float b[3])
{
    const double x = (double)a[0] * b[0], y = (double)a[1] * b[1], z = (double)a[2] * b[2];
    const double xy = isnan(x) ? x : x + y;
    return (float)(isnan(xy) ? xy : xy + z);
}

static void cross3(float out[3], const float a[3], const float b[3])
{
    out[0] = (float)((double)a[1] * b[2] - (double)a[2] * b[1]);
    out[1] = (float)((double)a[2] * b[0] - (double)a[0] * b[2]);
    out[2] = (float)((double)a[0] * b[1] - (double)a[1] * b[0]);
}

static void normalize3(float v[3])
{
    const float square = dot3(v, v), delta = (float)((double)square - 1.0);
    if (delta >= -FLT_EPSILON && delta <= FLT_EPSILON) return;
    if (!(square > FLT_MIN)) {
        memset(v, 0, 3 * sizeof(float));
        return;
    }
    const float length = (float)sqrt((double)square);
    const float inverse = (float)(1.0 / length);
    for (unsigned i = 0; i < 3; ++i) v[i] = (float)((double)v[i] * inverse);
}

static void look_at_lh(float out[16], const float eye[3], const float at[3], const float up[3])
{
    float x[3], y[3], z[3];
    for (unsigned i = 0; i < 3; ++i) z[i] = (float)((double)at[i] - eye[i]);
    normalize3(z);
    cross3(x, up, z);
    normalize3(x);
    cross3(y, z, x);
    for (unsigned i = 0; i < 3; ++i) {
        out[4 * i] = x[i];
        out[4 * i + 1] = y[i];
        out[4 * i + 2] = z[i];
        out[4 * i + 3] = 0.0f;
    }
    out[12] = -dot3(x, eye);
    out[13] = -dot3(y, eye);
    out[14] = -dot3(z, eye);
    out[15] = 1.0f;
}

static uint32_t publish_matrix(const char *name, const float matrix[16], int nargs)
{
    uint32_t out = ARG(0);
#ifndef CRASHDAY_NATIVE_D3DX9
    const char *mode = getenv("CRASHDAY_D3DX_MATH");
    if (mode && *mode == '1') {
        uint32_t original = void_original_export(void_module_handle("d3dx9_43.dll"), name);
        if (original) {
            static uint64_t calls[2], mismatches[2];
            unsigned which = nargs == 5;
            uint32_t args[5];
            for (int i = 0; i < nargs; ++i) args[i] = ARG(i);
            uint32_t result = void_call_guest(original, nargs, args, 1);
            ++calls[which];
            if (result != out || memcmp(GPTR(out), matrix, 16 * sizeof(float))) ++mismatches[which];
            void_log("[d3dx-math] %s comparisons=%llu mismatches=%llu", name,
                     (unsigned long long)calls[which], (unsigned long long)mismatches[which]);
            return result;
        }
    }
#endif
    memcpy(GPTR(out), matrix, 16 * sizeof(float));
    return out;
}

WINAPI_EXPORT("d3dx9_43.dll", D3DXMatrixPerspectiveFovLH, 5)
{
    if (!ARG(0) || !void_vm_writable(ARG(0), 64)) return 0;
    float matrix[16];
    perspective_fov_lh(matrix, MEMF(g_esp + 8), MEMF(g_esp + 12), MEMF(g_esp + 16), MEMF(g_esp + 20));
    return publish_matrix("D3DXMatrixPerspectiveFovLH", matrix, 5);
}

WINAPI_EXPORT("d3dx9_43.dll", D3DXMatrixLookAtLH, 4)
{
    if (!ARG(0) || !void_vm_writable(ARG(0), 64)) return 0;
    float args[3][3], matrix[16];
    for (unsigned i = 0; i < 3; ++i) {
        uint32_t addr = ARG(i + 1);
        if (!addr || !void_vm_readable(addr, 12)) return 0;
        memcpy(args[i], GPTR(addr), sizeof args[i]);
    }
    look_at_lh(matrix, args[0], args[1], args[2]);
    return publish_matrix("D3DXMatrixLookAtLH", matrix, 4);
}
