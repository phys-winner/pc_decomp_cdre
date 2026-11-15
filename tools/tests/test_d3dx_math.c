#define RECOMP_GENERATED_CODE
#include "recomp_types.h"
#include <assert.h>
#include <float.h>
#include <sys/mman.h>

uint32_t g_eax, g_ebx, g_ecx, g_edx, g_esi, g_edi, g_esp, g_ebp;
uint32_t g_flag_k, g_flag_a, g_flag_b, g_flag_cf, g_backedges, g_cur_func, g_mxcsr;
uint64_t g_mm[8], g_fp_round_mask = ~0ull, g_fp_store_mask = ~0ull;
double g_st_win[256];
int64_t g_st_i64_win[256];
int g_fp_top, g_fp_sp, void_fpu_cmp;
uint16_t g_fpu_cw = 0x37f;
xmm_t g_xmm[8];
void (*recomp_yield_hook)(void);
__asm__(".global g_guest_mem\n.hidden g_guest_mem\n.set g_guest_mem, 0x2000000000");

void sub_12034881(void);
static void sub_120301D9(void) { sub_12034881(); }
static void sub_121BF44C(void) { g_st[0] = sqrt(g_st[0]); g_esp += 4; }
static void sub_121BECF5(void) { g_esp += 4; }

#include "original.inc"
#include "candidate.inc"

enum { STACK = 0x22000, MATRIX = 0x14000, EYE = 0x17000, AT = 0x17400, UP = 0x17800 };

static uint32_t seed = 0x20261125;
static unsigned reports;

static uint32_t word(void)
{
    seed ^= seed << 13;
    seed ^= seed >> 17;
    seed ^= seed << 5;
    return seed;
}

static void begin(void)
{
    g_fp_top = 0;
    g_fp_sp = 128;
    g_esp = STACK;
    MEM32(STACK) = RECOMP_RETADDR;
    MEM32(STACK + 4) = MATRIX;
}

static int compare(const char *name, unsigned index, const float matrix[16], uint32_t arg_bytes,
                   const void *input, unsigned words)
{
    if (g_eax != MATRIX || g_esp != STACK + arg_bytes + 4 || g_fp_top != 0 || g_fp_sp != 128) {
        fprintf(stderr, "%s case %u: EAX=%08X ESP=%08X x87 depth=%d window=%d\n",
                name, index, g_eax, g_esp, g_fp_top, g_fp_sp);
        abort();
    }
    int mismatch = 0;
    for (unsigned j = 0; j < 16; ++j) {
        uint32_t actual;
        memcpy(&actual, matrix + j, sizeof actual);
        uint32_t expected = MEM32(MATRIX + 4 * j);
        if (expected != actual) {
            if (reports++ < 60) {
                fprintf(stderr, "%s case %u element %u: lifted %08X native %08X, input:", name, index, j, expected, actual);
                for (unsigned k = 0; k < words; ++k) {
                    uint32_t bits;
                    memcpy(&bits, (const uint8_t *)input + k * sizeof bits, sizeof bits);
                    fprintf(stderr, " %08X", bits);
                }
                fputc('\n', stderr);
            }
            mismatch = 1;
        }
    }
    return mismatch;
}

int main(void)
{
    assert(mmap((void *)VOID_GUEST_BASE, 0x12200000, PROT_READ | PROT_WRITE,
                MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED_NOREPLACE, -1, 0) == (void *)VOID_GUEST_BASE);
    MEMF(0x12005408) = FLT_EPSILON;
    *(double *)GPTR(0x12005410) = -(double)FLT_EPSILON;
    MEMF(0x12005428) = FLT_MIN;
    *(double *)GPTR(0x120014C0) = 0.5;
    static const uint32_t special[] = {
        0, 0x80000000, 1, 0x80000001, 0x007fffff, 0x00800000, 0x7f7fffff,
        0x7f800000, 0xff800000, 0x7fc01234, 0xffc00123, 0x7f800001,
        0x3f800000, 0x3f800001, 0x3f7fffff
    };
    const unsigned cases = 12288;
    unsigned look_mismatch = 0, projection_mismatch = 0;
    for (unsigned i = 0; i < cases; ++i) {
        float a[3][3], f[4];
        for (unsigned k = 0; k < 9; ++k) {
            if (i < 75) {
                uint32_t bits = special[(i + k * (1 + i / 15)) % 15];
                memcpy(&a[k / 3][k % 3], &bits, sizeof bits);
            } else if (i < 4096) {
                a[k / 3][k % 3] = (float)((int)(word() % 300001) - 150000) * 0.0001f;
            } else {
                uint32_t bits = i < 8192 ? special[word() % 15] : word();
                memcpy(&a[k / 3][k % 3], &bits, sizeof bits);
            }
        }
        for (unsigned k = 0; k < 4; ++k) {
            if (i < 75) {
                uint32_t bits = special[(i * (k + 1) + k * 3) % 15];
                memcpy(f + k, &bits, sizeof bits);
            } else if (i < 4096) {
                f[k] = (float)(word() % 50000 + 1) * 0.0001f;
            } else {
                uint32_t bits = i < 8192 ? special[word() % 15] : word();
                memcpy(f + k, &bits, sizeof bits);
            }
        }
        if (i % 17 == 0) f[3] = f[2];
        float candidate[16];
        begin();
        memcpy(GPTR(EYE), a[0], sizeof a[0]);
        memcpy(GPTR(AT), a[1], sizeof a[1]);
        memcpy(GPTR(UP), a[2], sizeof a[2]);
        MEM32(STACK + 8) = EYE;
        MEM32(STACK + 12) = AT;
        MEM32(STACK + 16) = UP;
        sub_120328D9();
        look_at_lh(candidate, a[0], a[1], a[2]);
        look_mismatch += compare("look", i, candidate, 16, a, 9);

        begin();
        memcpy(GPTR(STACK + 8), f, sizeof f);
        sub_12032BF3();
        perspective_fov_lh(candidate, f[0], f[1], f[2], f[3]);
        projection_mismatch += compare("fov", i, candidate, 20, f, 4);
    }
    printf("LookAtLH: %u bitwise mismatches / %u; PerspectiveFovLH: %u bitwise mismatches / %u\n",
           look_mismatch, cases, projection_mismatch, cases);
    return look_mismatch || projection_mismatch;
}
