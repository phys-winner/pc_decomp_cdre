#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079FD50(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0x8, vtable 0x0082AE78, tail deleting destructor */
    cd_gs_cookie2(0x0079FD50u, -0x4C, -0x50, 0x8, -0x8, 0x0082AE78u);
}

void sub_0079FD80(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0079FD80u, -0x30, 0x0040A000u);
}

void sub_0079FD88(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FD88u, -0x38, 0x0040A000u);
}

void sub_0079FD90(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FD90u, -0x38, 0x0040A000u);
}

void sub_0079FD98(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0079FD98u, -0x30, 0x0040A000u);
}

void sub_0079FDA0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDA0u, -0x38, 0x0040A000u);
}

void sub_0079FDA8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0079FDA8u, -0x30, 0x0040A000u);
}

void sub_0079FDB0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDB0u, -0x38, 0x0040A000u);
}

void sub_0079FDB8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDB8u, -0x38, 0x0040A000u);
}

void sub_0079FDC0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDC0u, -0x38, 0x0040A000u);
}

void sub_0079FDC8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDC8u, -0x38, 0x0040A000u);
}

void sub_0079FDD0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDD0u, -0x38, 0x0040A000u);
}

void sub_0079FDD8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDD8u, -0x38, 0x0040A000u);
}

void sub_0079FDE0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDE0u, -0x38, 0x0040A000u);
}

void sub_0079FDE8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0079FDE8u, -0x38, 0x0040A000u);
}

void sub_0079FDF0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079FDF0u);

L_0079FDF0:
    eax = MEM32(ebp + (-0x34)); /* 0x0079FDF0: mov eax, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079FDF3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079FE08; /* 0x0079FDF6: je 0x79fe08 */
L_0079FDFC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x34))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x34)) = MEM32(ebp + (-0x34)) & 0xFFFFFFFEu; /* 0x0079FDFC: and dword ptr [ebp - 0x34], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x0079FE00: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x0079FE03: jmp 0x40a000 */
L_0079FE08:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079FE08: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079FE09(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0x8, vtable 0x0082AEF0, tail deleting destructor */
    cd_gs_cookie2(0x0079FE09u, -0x34, -0x38, 0x8, -0x8, 0x0082AEF0u);
}

void sub_0079FE40(void) {
    /* ecx = 0x0086556C; tail 0x0040A000 */
    cd_ecx_set(0x0079FE40u, 0x0086556Cu, 0x0040A000u);
}

void sub_0079FE4A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0082AFC0, tail deleting destructor */
    cd_gs_cookie(0x0079FE4Au, 0xC, -0x4, 0x0082AFC0u);
}

void sub_0079FE70(void) {
    /* ecx = 0x0086556C; tail 0x0040A000 */
    cd_ecx_set(0x0079FE70u, 0x0086556Cu, 0x0040A000u);
}

void sub_0079FE7A(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0082AFEC, tail deleting destructor */
    cd_gs_cookie(0x0079FE7Au, 0xC, -0xC, 0x0082AFECu);
}

void sub_0079FEA0(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x0079FEA0u, -0xD4, 0x0040A000u);
}

void sub_0079FEAB(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0079FEABu, -0xBC, 0x0040A000u);
}

void sub_0079FEB6(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x0079FEB6u, -0xEC, 0x0040A000u);
}

void sub_0079FEC1(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x0079FEC1u, -0x10C, 0x0040A000u);
}

void sub_0079FECC(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0079FECCu, -0x104, 0x0040A000u);
}

void sub_0079FED7(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0079FED7u, -0x104, 0x0040A000u);
}

void sub_0079FEE2(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x0079FEE2u, -0x10C, 0x0040A000u);
}

void sub_0079FEED(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x0079FEEDu, -0x10C, 0x0040A000u);
}

void sub_0079FEF8(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079FEF8u, -0xA4, 0x0040A000u);
}

void sub_0079FF03(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0079FF03u, -0x104, 0x0040A000u);
}

void sub_0079FF0E(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x0079FF0Eu, -0x10C, 0x0040A000u);
}

void sub_0079FF19(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x0079FF19u, -0x108, 0x0040A000u);
}

void sub_0079FF24(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x0079FF24u, -0x108, 0x0040A000u);
}

void sub_0079FF2F(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0079FF2Fu, -0x104, 0x0040A000u);
}

void sub_0079FF3A(void) {
    /* GS cookies [edx - 0x110] and [edx - 0x8] from [edx - 0x10C], eax += 0xC, vtable 0x0082B018, tail deleting destructor */
    cd_gs_cookie2(0x0079FF3Au, -0x10C, -0x110, 0xC, -0x8, 0x0082B018u);
}

void sub_0079FF70(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079FF70u, -0x58, 0x0040A000u);
}

void sub_0079FF78(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079FF78u, -0x40, 0x0040A000u);
}

void sub_0079FF80(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079FF80u, -0x28, 0x0040A000u);
}

void sub_0079FF88(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079FF88u, -0x28, 0x0040A000u);
}

void sub_0079FF90(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079FF90u, -0x40, 0x0040A000u);
}

void sub_0079FF98(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0079FF98u, -0x78, 0x0040A000u);
}

void sub_0079FFA0(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079FFA0u, -0x70, 0x0040A000u);
}

void sub_0079FFA8(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0079FFA8u, -0x78, 0x0040A000u);
}

void sub_0079FFB0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079FFB0u, -0x28, 0x0040A000u);
}

void sub_0079FFB8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079FFB8u, -0x40, 0x0040A000u);
}

void sub_0079FFC0(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0079FFC0u, -0x78, 0x0040A000u);
}

void sub_0079FFC8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079FFC8u);

L_0079FFC8:
    eax = MEM32(0x9280FC); /* 0x0079FFC8: mov eax, dword ptr [0x9280fc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x0079FFCD: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x9280FC) = eax; /* 0x0079FFD0: mov dword ptr [0x9280fc], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079FFD5: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079FFD6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079FFD6u, -0x28, 0x0040A000u);
}

void sub_0079FFDE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079FFDEu, -0x40, 0x0040A000u);
}

void sub_0079FFE6(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x0079FFE6u, -0x80, 0x0040A000u);
}

void sub_0079FFEE(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x0079FFEEu, -0x80, 0x0040A000u);
}

void sub_0079FFF6(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x0079FFF6u, -0x80, 0x0040A000u);
}

void sub_0079FFFE(void) {
    /* GS cookies [edx - 0x8C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0082B0E0, tail deleting destructor */
    cd_gs_cookie2(0x0079FFFEu, 0xC, -0x8C, 0, -0x4, 0x0082B0E0u);
}

void sub_007A0030(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007A0030u, -0x18, 0x0040A000u);
}

void sub_007A0038(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007A0038u, -0x14, 0x0040A000u);
}

void sub_007A0040(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007A0040u, -0x14, 0x0040A000u);
}

void sub_007A0048(void) {
    /* GS cookie [edx - 0x10] from [edx - 0xC], vtable 0x0082B210, tail deleting destructor */
    cd_gs_cookie(0x007A0048u, -0xC, -0x10, 0x0082B210u);
}

void sub_007A0070(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A0070u, -0x60, 0x0040A000u);
}

void sub_007A0078(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A0078u, -0x64, 0x0040A000u);
}

void sub_007A0080(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A0080u, -0x64, 0x0040A000u);
}

void sub_007A0088(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A0088u, -0x60, 0x0040A000u);
}

void sub_007A0090(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A0090u, -0x64, 0x0040A000u);
}

void sub_007A0098(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007A0098u, -0x5C, 0x0040A000u);
}

void sub_007A00A0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007A00A0u, -0x44, 0x0040A000u);
}

void sub_007A00A8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A00A8u, -0x2C, 0x0040A000u);
}

void sub_007A00B0(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A00B0u, -0x60, 0x0040A000u);
}

void sub_007A00B8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A00B8u, -0x64, 0x0040A000u);
}

void sub_007A00C0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A00C0u, -0x64, 0x0040A000u);
}

void sub_007A00C8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A00C8u, -0x64, 0x0040A000u);
}

void sub_007A00D0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A00D0u, -0x64, 0x0040A000u);
}

void sub_007A00D8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007A00D8u, -0x44, 0x0040A000u);
}

void sub_007A00E0(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx - 0x64], eax += 0xC, vtable 0x0082B260, tail deleting destructor */
    cd_gs_cookie2(0x007A00E0u, -0x64, -0x68, 0xC, -0x8, 0x0082B260u);
}

void sub_007A0110(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007A0110u, -0x18, 0x0040A000u);
}

void sub_007A0118(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007A0118u, -0x14, 0x0040A000u);
}

void sub_007A0120(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007A0120u, -0x14, 0x0040A000u);
}

void sub_007A0128(void) {
    /* GS cookie [edx - 0x10] from [edx - 0xC], vtable 0x0082B318, tail deleting destructor */
    cd_gs_cookie(0x007A0128u, -0xC, -0x10, 0x0082B318u);
}

void sub_007A0150(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007A0150u, -0x18, 0x0040A000u);
}

void sub_007A0158(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007A0158u, -0x14, 0x0040A000u);
}

void sub_007A0160(void) {
    /* GS cookie [edx - 0x18] from [edx - 0x14], vtable 0x0082B364, tail deleting destructor */
    cd_gs_cookie(0x007A0160u, -0x14, -0x18, 0x0082B364u);
}

void sub_007A0180(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007A0180u, -0x48, 0x0040A000u);
}

void sub_007A0188(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007A0188u, -0x4C, 0x0040A000u);
}

void sub_007A0190(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007A0190u, -0x4C, 0x0040A000u);
}

void sub_007A0198(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007A0198u, -0x48, 0x0040A000u);
}

void sub_007A01A0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007A01A0u, -0x4C, 0x0040A000u);
}

void sub_007A01A8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007A01A8u, -0x44, 0x0040A000u);
}

void sub_007A01B0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A01B0u, -0x2C, 0x0040A000u);
}

void sub_007A01B8(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007A01B8u, -0x4C, 0x0040A000u);
}

void sub_007A01C0(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0x8, vtable 0x0082B3C0, tail deleting destructor */
    cd_gs_cookie2(0x007A01C0u, -0x4C, -0x50, 0x8, -0x8, 0x0082B3C0u);
}

void sub_007A01F0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A01F0u, -0x2C, 0x0040A000u);
}

void sub_007A01F8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007A01F8u, -0x30, 0x0040A000u);
}

void sub_007A0200(void) {
    /* GS cookies [edx - 0x30] and [edx - 0x8] from [edx - 0x2C], eax += 0x8, vtable 0x0082B428, tail deleting destructor */
    cd_gs_cookie2(0x007A0200u, -0x2C, -0x30, 0x8, -0x8, 0x0082B428u);
}

void sub_007A0230(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007A0230u, -0x90, 0x0040A000u);
}

void sub_007A023B(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x007A023Bu, -0x8C, 0x0040A000u);
}

void sub_007A0246(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A0246u, -0x28, 0x0040A000u);
}

void sub_007A024E(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x007A024Eu, -0x8C, 0x0040A000u);
}

void sub_007A0259(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007A0259u, -0x90, 0x0040A000u);
}

void sub_007A0264(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A0264u, -0x40, 0x0040A000u);
}

void sub_007A026C(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x007A026Cu, -0x8C, 0x0040A000u);
}

void sub_007A0277(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007A0277u, -0x70, 0x0040A000u);
}
