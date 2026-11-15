#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B731C(void) {
    /* ecx = *(ebp - 0x10); tail 0x006160C0 */
    cd_ebp_load(0x007B731Cu, -0x10, 0x006160C0u);
}

void sub_007B7324(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DBCB0 */
    cd_ebp_load(0x007B7324u, -0x10, 0x005DBCB0u);
}

void sub_007B732C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B732Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B732C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B732F: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7337(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B7337u, -0x10, 0x0040B2E0u);
}

void sub_007B733F(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B733Fu, -0x10, 0x0040B340u);
}

void sub_007B7347(void) {
    /* ecx = *(ebp - 0x10); tail 0x006160C0 */
    cd_ebp_load(0x007B7347u, -0x10, 0x006160C0u);
}

void sub_007B734F(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DBCB0 */
    cd_ebp_load(0x007B734Fu, -0x10, 0x005DBCB0u);
}

void sub_007B7357(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7357u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7357: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B735A: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7362(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B7362u, -0x10, 0x0040B2E0u);
}

void sub_007B736A(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B736Au, -0x10, 0x0040B340u);
}

void sub_007B7372(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7372u);

L_007B7372:
    PUSH32(esp, 0x0040A000u); /* 0x007B7372: push 0x40a000 */
    PUSH32(esp, 0x25u); /* 0x007B7377: push 0x25 */
    PUSH32(esp, 0x18u); /* 0x007B7379: push 0x18 */
    eax = MEM32(ebp + (-0x14)); /* 0x007B737B: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x28u; /* 0x007B737E: add eax, 0x28 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B7381: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B7382: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B7387: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B7388(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00840DD8, tail deleting destructor */
    cd_gs_cookie(0x007B7388u, 0xC, -0x1C, 0x00840DD8u);
}

void sub_007B73B0(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x007B73B0u, -0x6C, 0x0040A000u);
}

void sub_007B73B8(void) {
    /* ecx = ebp - 0x90; tail 0x00620500 */
    cd_ebp_lea(0x007B73B8u, -0x90, 0x00620500u);
}

void sub_007B73C3(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x007B73C3u, -0x6C, 0x0040A000u);
}

void sub_007B73CB(void) {
    /* GS cookies [edx - 0x9C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00840F18, tail deleting destructor */
    cd_gs_cookie2(0x007B73CBu, 0xC, -0x9C, 0, -0x4, 0x00840F18u);
}

void sub_007B7400(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7400u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7400: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x24u; /* 0x007B7403: add ecx, 0x24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B740B(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00840F74, tail deleting destructor */
    cd_gs_cookie(0x007B740Bu, 0xC, -0xC, 0x00840F74u);
}

void sub_007B7430(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B7430u, -0x28, 0x0040A000u);
}

void sub_007B7438(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B7438u, -0x40, 0x0040A000u);
}

void sub_007B7440(void) {
    /* ecx = ebp - 0x78; tail 0x0053C8D0 */
    cd_ebp_lea(0x007B7440u, -0x78, 0x0053C8D0u);
}

void sub_007B7448(void) {
    /* ecx = ebp - 0x78; tail 0x00540E10 */
    cd_ebp_lea(0x007B7448u, -0x78, 0x00540E10u);
}

void sub_007B7450(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B7450u, -0x28, 0x0040A000u);
}

void sub_007B7458(void) {
    /* ecx = ebp - 0x78; tail 0x0053C8D0 */
    cd_ebp_lea(0x007B7458u, -0x78, 0x0053C8D0u);
}

void sub_007B7460(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B7460u, 0x00409980u);
}

void sub_007B7465(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7465u);
    ecx = MEM32(ebp + (-0x7C)); /* 0x007B7465: mov ecx, dword ptr [ebp - 0x7c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B7468: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7470(void) {
    /* GS cookies [edx - 0x84] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00840FA0, tail deleting destructor */
    cd_gs_cookie2(0x007B7470u, 0xC, -0x84, 0, -0x4, 0x00840FA0u);
}

void sub_007B74A0(void) {
    /* ecx = ebp - 0xA8; tail 0x0040A000 */
    cd_ebp_lea(0x007B74A0u, -0xA8, 0x0040A000u);
}

void sub_007B74AB(void) {
    /* ecx = ebp - 0x90; tail 0x0052D890 */
    cd_ebp_lea(0x007B74ABu, -0x90, 0x0052D890u);
}

void sub_007B74B6(void) {
    /* ecx = ebp - 0xC0; tail 0x0040A000 */
    cd_ebp_lea(0x007B74B6u, -0xC0, 0x0040A000u);
}

void sub_007B74C1(void) {
    /* GS cookies [edx - 0xC0] and [edx - 0x8] from [edx - 0xBC], eax += 0x4, vtable 0x00841018, tail deleting destructor */
    cd_gs_cookie2(0x007B74C1u, -0xBC, -0xC0, 0x4, -0x8, 0x00841018u);
}

void sub_007B74F0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B74F0u, -0x44, 0x0040A000u);
}

void sub_007B74F8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B74F8u, -0x2C, 0x0040A000u);
}

void sub_007B7500(void) {
    /* ecx = ebp - 0x44; tail 0x00441610 */
    cd_ebp_lea(0x007B7500u, -0x44, 0x00441610u);
}

void sub_007B7508(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B7508u, -0x44, 0x0040A000u);
}

void sub_007B7510(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B7510u, -0x2C, 0x0040A000u);
}

void sub_007B7518(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00841054, tail deleting destructor */
    cd_gs_cookie2(0x007B7518u, 0xC, -0x50, 0, -0x4, 0x00841054u);
}

void sub_007B7540(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B7540u, -0x40, 0x0040A000u);
}

void sub_007B7548(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B7548u, -0x28, 0x0040A000u);
}

void sub_007B7550(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B7550u, -0x28, 0x0040A000u);
}

void sub_007B7558(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008410A0, tail deleting destructor */
    cd_gs_cookie2(0x007B7558u, 0xC, -0x44, 0, -0x4, 0x008410A0u);
}

void sub_007B7580(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B7580u, -0x28, 0x0040A000u);
}

void sub_007B7588(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007B7588u, -0x2C, 0x0040A000u);
}

void sub_007B7590(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B7590u, -0x30, 0x0040A000u);
}

void sub_007B7598(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008410DC, tail deleting destructor */
    cd_gs_cookie2(0x007B7598u, 0xC, -0x34, 0, -0x4, 0x008410DCu);
}

void sub_007B75C0(void) {
    /* ecx = ebp - 0x5EC; tail 0x0061F180 */
    cd_ebp_lea(0x007B75C0u, -0x5EC, 0x0061F180u);
}

void sub_007B75CB(void) {
    /* GS cookies [edx - 0x620] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00841118, tail deleting destructor */
    cd_gs_cookie2(0x007B75CBu, 0xC, -0x620, 0, -0x8, 0x00841118u);
}

void sub_007B7600(void) {
    /* ecx = 0x00865E98; tail 0x0061DF60 */
    cd_ecx_set(0x007B7600u, 0x00865E98u, 0x0061DF60u);
}

void sub_007B760A(void) {
    /* ecx = 0x00865EA4; tail 0x00419790 */
    cd_ecx_set(0x007B760Au, 0x00865EA4u, 0x00419790u);
}

void sub_007B7614(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00841144, tail deleting destructor */
    cd_gs_cookie(0x007B7614u, 0xC, -0x4, 0x00841144u);
}

void sub_007B7630(void) {
    /* ecx = 0x00865E98; tail 0x0061DF60 */
    cd_ecx_set(0x007B7630u, 0x00865E98u, 0x0061DF60u);
}

void sub_007B763A(void) {
    /* ecx = 0x00865EA4; tail 0x00419790 */
    cd_ecx_set(0x007B763Au, 0x00865EA4u, 0x00419790u);
}

void sub_007B7644(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00841178, tail deleting destructor */
    cd_gs_cookie(0x007B7644u, 0xC, -0x8, 0x00841178u);
}

void sub_007B7660(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7660u);

L_007B7660:
    eax = MEM32(0x92820C); /* 0x007B7660: mov eax, dword ptr [0x92820c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B7665: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x92820C) = eax; /* 0x007B7668: mov dword ptr [0x92820c], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B766D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B766E(void) {
    /* ecx = ebp - 0x40; tail 0x00419790 */
    cd_ebp_lea(0x007B766Eu, -0x40, 0x00419790u);
}

void sub_007B7676(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008411AC, tail deleting destructor */
    cd_gs_cookie2(0x007B7676u, 0xC, -0x40, 0, -0x4, 0x008411ACu);
}

void sub_007B76A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B76A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B76A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B76A3: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B76AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B76ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B76AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2Cu; /* 0x007B76AE: add ecx, 0x2c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B76B6(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x008411E0, tail deleting destructor */
    cd_gs_cookie(0x007B76B6u, 0xC, -0x8, 0x008411E0u);
}

void sub_007B76E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B76E0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B76E0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B76E3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B76EB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B76EBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B76EB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B76EE: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B76F6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B76F6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B76F6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007B76F9: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F250u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7701(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B7701u, -0x14, 0x0040B340u);
}

void sub_007B7709(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B7709u, -0x14, 0x0040B2E0u);
}

void sub_007B7711(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B7711u, -0x14, 0x0040B290u);
}

void sub_007B7719(void) {
    /* ecx = *(ebp - 0x14); tail 0x00625690 */
    cd_ebp_load(0x007B7719u, -0x14, 0x00625690u);
}

void sub_007B7721(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7721u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7721: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1CCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1CCu; /* 0x007B7724: add ecx, 0x1cc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F2E0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B772F(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00841218, tail deleting destructor */
    cd_gs_cookie(0x007B772Fu, 0xC, -0x18, 0x00841218u);
}

void sub_007B7750(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7750u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7750: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7753: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B775B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B775Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B775B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B775E: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7766(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7766u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7766: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007B7769: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F250u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7771(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B7771u, -0x14, 0x0040B340u);
}

void sub_007B7779(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B7779u, -0x14, 0x0040B2E0u);
}

void sub_007B7781(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B7781u, -0x14, 0x0040B290u);
}

void sub_007B7789(void) {
    /* ecx = *(ebp - 0x14); tail 0x00625690 */
    cd_ebp_load(0x007B7789u, -0x14, 0x00625690u);
}

void sub_007B7791(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7791u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7791: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1CCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1CCu; /* 0x007B7794: add ecx, 0x1cc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F2E0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B779F(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00841280, tail deleting destructor */
    cd_gs_cookie(0x007B779Fu, 0xC, -0x1C, 0x00841280u);
}

void sub_007B77C0(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007B77C0u, -0xE8, 0x0040A000u);
}

void sub_007B77CB(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007B77CBu, -0xA0, 0x0040A000u);
}

void sub_007B77D6(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007B77D6u, -0x88, 0x0040A000u);
}

void sub_007B77E1(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007B77E1u, -0x70, 0x0040A000u);
}

void sub_007B77E9(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B77E9u, -0x58, 0x0040A000u);
}

void sub_007B77F1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B77F1u, -0x40, 0x0040A000u);
}

void sub_007B77F9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B77F9u);

L_007B77F9:
    PUSH32(esp, 0x0040A000u); /* 0x007B77F9: push 0x40a000 */
    PUSH32(esp, 6); /* 0x007B77FE: push 6 */
    PUSH32(esp, 0x18u); /* 0x007B7800: push 0x18 */
    eax = ebp + (-0xA0); /* 0x007B7802: lea eax, [ebp - 0xa0] */
    PUSH32(esp, eax); /* 0x007B7808: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B7809: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B780E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B780F(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007B780Fu, -0xD0, 0x0040A000u);
}

void sub_007B781A(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007B781Au, -0xB8, 0x0040A000u);
}

void sub_007B7825(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007B7825u, -0x148, 0x0040A000u);
}

void sub_007B7830(void) {
    /* ecx = ebp - 0x118; tail 0x0040A000 */
    cd_ebp_lea(0x007B7830u, -0x118, 0x0040A000u);
}

void sub_007B783B(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007B783Bu, -0x130, 0x0040A000u);
}

void sub_007B7846(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007B7846u, -0x100, 0x0040A000u);
}

void sub_007B7851(void) {
    /* GS cookies [edx - 0x17C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008412E8, tail deleting destructor */
    cd_gs_cookie2(0x007B7851u, 0xC, -0x17C, 0, -0x4, 0x008412E8u);
}

void sub_007B7880(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007B7880u, -0x70, 0x0040A000u);
}

void sub_007B7888(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007B7888u, -0x88, 0x0040A000u);
}

void sub_007B7893(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B7893u, -0x40, 0x0040A000u);
}

void sub_007B789B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B789Bu, -0x28, 0x0040A000u);
}

void sub_007B78A3(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007B78A3u, -0x100, 0x0040A000u);
}

void sub_007B78AE(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007B78AEu, -0x88, 0x0040A000u);
}

void sub_007B78B9(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007B78B9u, -0xD0, 0x0040A000u);
}

void sub_007B78C4(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B78C4u, -0x28, 0x0040A000u);
}

void sub_007B78CC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B78CCu, -0x40, 0x0040A000u);
}
