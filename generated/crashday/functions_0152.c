#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079B1C0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079B1C0u, -0x44, 0x0040A000u);
}

void sub_0079B1C8(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x0079B1C8u, -0xA8, 0x0040A000u);
}

void sub_0079B1D3(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x0079B1D3u, -0xAC, 0x0040A000u);
}

void sub_0079B1DE(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B1DEu, -0x5C, 0x0040A000u);
}

void sub_0079B1E6(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079B1E6u, -0xA4, 0x0040A000u);
}

void sub_0079B1F1(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B1F1u, -0x8C, 0x0040A000u);
}

void sub_0079B1FC(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079B1FCu, -0x74, 0x0040A000u);
}

void sub_0079B204(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079B204u, -0x44, 0x0040A000u);
}

void sub_0079B20C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B20Cu, -0x2C, 0x0040A000u);
}

void sub_0079B214(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x0079B214u, -0xAC, 0x0040A000u);
}

void sub_0079B21F(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x0079B21Fu, -0xA8, 0x0040A000u);
}

void sub_0079B22A(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x0079B22Au, -0xB0, 0x0040A000u);
}

void sub_0079B235(void) {
    /* GS cookies [edx - 0xB0] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00826640, tail deleting destructor */
    cd_gs_cookie2(0x0079B235u, 0xC, -0xB0, 0, -0x8, 0x00826640u);
}

void sub_0079B260(void) {
    /* ecx = ebp - 0xAC; tail 0x0040A000 */
    cd_ebp_lea(0x0079B260u, -0xAC, 0x0040A000u);
}

void sub_0079B26B(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B26Bu, -0x5C, 0x0040A000u);
}

void sub_0079B273(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079B273u, -0x74, 0x0040A000u);
}

void sub_0079B27B(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079B27Bu, -0x44, 0x0040A000u);
}

void sub_0079B283(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B283u, -0x2C, 0x0040A000u);
}

void sub_0079B28B(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B28Bu, -0x8C, 0x0040A000u);
}

void sub_0079B296(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x0079B296u, -0xB4, 0x0040A000u);
}

void sub_0079B2A1(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x0079B2A1u, -0xB0, 0x0040A000u);
}

void sub_0079B2AC(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x0079B2ACu, -0xBC, 0x0040A000u);
}

void sub_0079B2B7(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B2B7u);

L_0079B2B7:
    eax = MEM32(ebp + (-0xC0)); /* 0x0079B2B7: mov eax, dword ptr [ebp - 0xc0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079B2BD: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079B2D8; /* 0x0079B2C0: je 0x79b2d8 */
L_0079B2C6:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xC0))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xC0)) = MEM32(ebp + (-0xC0)) & 0xFFFFFFFEu; /* 0x0079B2C6: and dword ptr [ebp - 0xc0], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xAC); /* 0x0079B2CD: lea ecx, [ebp - 0xac] */
    goto L_0040A000; /* 0x0079B2D3: jmp 0x40a000 */
L_0079B2D8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079B2D8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079B2D9(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079B2D9u, -0xA4, 0x0040A000u);
}

void sub_0079B2E4(void) {
    /* ecx = ebp - 0xAC; tail 0x004D0820 */
    cd_ebp_lea(0x0079B2E4u, -0xAC, 0x004D0820u);
}

void sub_0079B2EF(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079B2EFu, -0xA4, 0x0040A000u);
}

void sub_0079B2FA(void) {
    /* GS cookies [edx - 0xC8] and [edx - 0x8] from [edx - 0xC4], eax += 0xC, vtable 0x008266D8, tail deleting destructor */
    cd_gs_cookie2(0x0079B2FAu, -0xC4, -0xC8, 0xC, -0x8, 0x008266D8u);
}

void sub_0079B330(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B330u);

L_0079B330:
    eax = MEM32(ebp + (-0x3C)); /* 0x0079B330: mov eax, dword ptr [ebp - 0x3c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079B333: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079B348; /* 0x0079B336: je 0x79b348 */
L_0079B33C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x3C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x3C)) = MEM32(ebp + (-0x3C)) & 0xFFFFFFFEu; /* 0x0079B33C: and dword ptr [ebp - 0x3c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x34); /* 0x0079B340: lea ecx, [ebp - 0x34] */
    goto L_0040A000; /* 0x0079B343: jmp 0x40a000 */
L_0079B348:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079B348: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079B349(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B349u, -0x2C, 0x0040A000u);
}

void sub_0079B351(void) {
    /* ecx = ebp - 0x34; tail 0x004D0820 */
    cd_ebp_lea(0x0079B351u, -0x34, 0x004D0820u);
}

void sub_0079B359(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B359u, -0x2C, 0x0040A000u);
}

void sub_0079B361(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0xC, vtable 0x00826768, tail deleting destructor */
    cd_gs_cookie2(0x0079B361u, -0x4C, -0x50, 0xC, -0x8, 0x00826768u);
}

void sub_0079B390(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079B390u, -0x28, 0x0040A000u);
}

void sub_0079B398(void) {
    /* ecx = ebp - 0x30; tail 0x004D0820 */
    cd_ebp_lea(0x0079B398u, -0x30, 0x004D0820u);
}

void sub_0079B3A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079B3A0u, -0x28, 0x0040A000u);
}

void sub_0079B3A8(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008267AC, tail deleting destructor */
    cd_gs_cookie2(0x0079B3A8u, 0xC, -0x64, 0, -0x4, 0x008267ACu);
}

void sub_0079B3D0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B3D0u, -0x2C, 0x0040A000u);
}

void sub_0079B3D8(void) {
    /* GS cookies [edx - 0x30] and [edx - 0x8] from [edx - 0x2C], eax += 0xC, vtable 0x008267E8, tail deleting destructor */
    cd_gs_cookie2(0x0079B3D8u, -0x2C, -0x30, 0xC, -0x8, 0x008267E8u);
}

void sub_0079B400(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x0079B400u, -0xD0, 0x0040A000u);
}

void sub_0079B40B(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0079B40Bu, -0x88, 0x0040A000u);
}

void sub_0079B416(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079B416u, -0x40, 0x0040A000u);
}

void sub_0079B41E(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079B41Eu, -0xA0, 0x0040A000u);
}

void sub_0079B429(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079B429u, -0x28, 0x0040A000u);
}

void sub_0079B431(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079B431u, -0x40, 0x0040A000u);
}

void sub_0079B439(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079B439u, -0x58, 0x0040A000u);
}

void sub_0079B441(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079B441u, -0x28, 0x0040A000u);
}

void sub_0079B449(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079B449u, -0x40, 0x0040A000u);
}

void sub_0079B451(void) {
    /* ecx = *(ebp - 0x314); tail 0x0040A000 */
    cd_ebp_load(0x0079B451u, -0x314, 0x0040A000u);
}

void sub_0079B45C(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079B45Cu, -0x58, 0x0040A000u);
}

void sub_0079B464(void) {
    /* ecx = ebp - 0x1F8; tail 0x0040A000 */
    cd_ebp_lea(0x0079B464u, -0x1F8, 0x0040A000u);
}

void sub_0079B46F(void) {
    /* ecx = ebp - 0x2C0; tail 0x0052DD40 */
    cd_ebp_lea(0x0079B46Fu, -0x2C0, 0x0052DD40u);
}

void sub_0079B47A(void) {
    /* ecx = ebp - 0x198; tail 0x005350A0 */
    cd_ebp_lea(0x0079B47Au, -0x198, 0x005350A0u);
}

void sub_0079B485(void) {
    /* ecx = ebp - 0x1B0; tail 0x0040A000 */
    cd_ebp_lea(0x0079B485u, -0x1B0, 0x0040A000u);
}

void sub_0079B490(void) {
    /* ecx = ebp - 0x1C8; tail 0x0040A000 */
    cd_ebp_lea(0x0079B490u, -0x1C8, 0x0040A000u);
}

void sub_0079B49B(void) {
    /* ecx = ebp - 0x1E0; tail 0x0040A000 */
    cd_ebp_lea(0x0079B49Bu, -0x1E0, 0x0040A000u);
}

void sub_0079B4A6(void) {
    /* ecx = *(ebp - 0x318); tail 0x0040A000 */
    cd_ebp_load(0x0079B4A6u, -0x318, 0x0040A000u);
}

void sub_0079B4B1(void) {
    /* ecx = ebp - 0x210; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4B1u, -0x210, 0x0040A000u);
}

void sub_0079B4BC(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4BCu, -0xB8, 0x0040A000u);
}

void sub_0079B4C7(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4C7u, -0x40, 0x0040A000u);
}

void sub_0079B4CF(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4CFu, -0xA0, 0x0040A000u);
}

void sub_0079B4DA(void) {
    /* ecx = ebp - 0x228; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4DAu, -0x228, 0x0040A000u);
}

void sub_0079B4E5(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4E5u, -0x70, 0x0040A000u);
}

void sub_0079B4ED(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4EDu, -0x28, 0x0040A000u);
}

void sub_0079B4F5(void) {
    /* ecx = ebp - 0x308; tail 0x0040A000 */
    cd_ebp_lea(0x0079B4F5u, -0x308, 0x0040A000u);
}

void sub_0079B500(void) {
    /* ecx = ebp - 0x2F0; tail 0x0040A000 */
    cd_ebp_lea(0x0079B500u, -0x2F0, 0x0040A000u);
}

void sub_0079B50B(void) {
    /* ecx = ebp - 0x2D8; tail 0x0040A000 */
    cd_ebp_lea(0x0079B50Bu, -0x2D8, 0x0040A000u);
}

void sub_0079B516(void) {
    /* ecx = *(ebp - 0x318); tail 0x0040A000 */
    cd_ebp_load(0x0079B516u, -0x318, 0x0040A000u);
}

void sub_0079B521(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x0079B521u, -0xB8, 0x0040A000u);
}

void sub_0079B52C(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079B52Cu, -0x70, 0x0040A000u);
}

void sub_0079B534(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079B534u, -0x28, 0x0040A000u);
}

void sub_0079B53C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079B53Cu, -0x40, 0x0040A000u);
}

void sub_0079B544(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079B544u, -0x70, 0x0040A000u);
}

void sub_0079B54C(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079B54Cu, -0x70, 0x0040A000u);
}

void sub_0079B554(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079B554u, -0x28, 0x0040A000u);
}

void sub_0079B55C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079B55Cu, -0x40, 0x0040A000u);
}

void sub_0079B564(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079B564u, -0x70, 0x0040A000u);
}

void sub_0079B56C(void) {
    /* ecx = *(ebp - 0x318); tail 0x0040A000 */
    cd_ebp_load(0x0079B56Cu, -0x318, 0x0040A000u);
}

void sub_0079B577(void) {
    /* GS cookies [edx - 0x31C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00826818, tail deleting destructor */
    cd_gs_cookie2(0x0079B577u, 0xC, -0x31C, 0, -0x4, 0x00826818u);
}

void sub_0079B5A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B5A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B5A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079B5A3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B5AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B5ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B5AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0079B5AE: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B5B6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B5B6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B5B6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0079B5B9: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B5C1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B5C1u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B5C1: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x68u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x68u; /* 0x0079B5C4: add ecx, 0x68 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B5CC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B5CCu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B5CC: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x80u; /* 0x0079B5CF: add ecx, 0x80 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B5DA(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B5DAu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B5DA: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x9Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x9Cu; /* 0x0079B5DD: add ecx, 0x9c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B5E8(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00826A10, tail deleting destructor */
    cd_gs_cookie(0x0079B5E8u, 0xC, -0x8, 0x00826A10u);
}

void sub_0079B610(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B610u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B610: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079B613: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B61B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B61Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B61B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0079B61E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B626(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B626u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B626: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0079B629: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B631(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B631u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B631: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x68u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x68u; /* 0x0079B634: add ecx, 0x68 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B63C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B63Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B63C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x80u; /* 0x0079B63F: add ecx, 0x80 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B64A(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079B64Au);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079B64A: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x9Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x9Cu; /* 0x0079B64D: add ecx, 0x9c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079B658(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00826A64, tail deleting destructor */
    cd_gs_cookie(0x0079B658u, 0xC, -0x10, 0x00826A64u);
}

void sub_0079B680(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B680u, -0x2C, 0x0040A000u);
}

void sub_0079B688(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B688u, -0x5C, 0x0040A000u);
}

void sub_0079B690(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079B690u, -0x8C, 0x0040A000u);
}

void sub_0079B69B(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079B69Bu, -0x44, 0x0040A000u);
}

void sub_0079B6A3(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079B6A3u, -0xA4, 0x0040A000u);
}

void sub_0079B6AE(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079B6AEu, -0x74, 0x0040A000u);
}

void sub_0079B6B6(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x0079B6B6u, -0xA8, 0x0040A000u);
}

void sub_0079B6C1(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x0079B6C1u, -0xAC, 0x0040A000u);
}
