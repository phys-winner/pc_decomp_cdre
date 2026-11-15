#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C3274(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007C3274u, -0x130, 0x0040A000u);
}

void sub_007C327F(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007C327Fu, -0x130, 0x0040A000u);
}

void sub_007C328A(void) {
    /* ecx = *(ebp - 0x134); tail 0x0040A000 */
    cd_ebp_load(0x007C328Au, -0x134, 0x0040A000u);
}

void sub_007C3295(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007C3295u, -0x130, 0x0040A000u);
}

void sub_007C32A0(void) {
    /* ecx = *(ebp - 0x134); tail 0x0040A000 */
    cd_ebp_load(0x007C32A0u, -0x134, 0x0040A000u);
}

void sub_007C32AB(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C32ABu, -0x13C, 0x0040A000u);
}

void sub_007C32B6(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C32B6u, -0x144, 0x0040A000u);
}

void sub_007C32C1(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C32C1u);

L_007C32C1:
    eax = MEM32(ebp + (-0x140)); /* 0x007C32C1: mov eax, dword ptr [ebp - 0x140] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C32C7: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C32E2; /* 0x007C32CA: je 0x7c32e2 */
L_007C32D0:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x140))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x140)) = MEM32(ebp + (-0x140)) & 0xFFFFFFFEu; /* 0x007C32D0: and dword ptr [ebp - 0x140], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x150)); /* 0x007C32D7: mov ecx, dword ptr [ebp - 0x150] */
    goto L_0040A000; /* 0x007C32DD: jmp 0x40a000 */
L_007C32E2:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C32E2: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C32E3(void) {
    /* GS cookies [edx - 0x154] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C6C8, tail deleting destructor */
    cd_gs_cookie2(0x007C32E3u, 0xC, -0x154, 0, -0x4, 0x0084C6C8u);
}

void sub_007C3310(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3310u, -0x14, 0x0040A000u);
}

void sub_007C3318(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C3318u, -0x18, 0x0040A000u);
}

void sub_007C3320(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3320u, -0x14, 0x0040A000u);
}

void sub_007C3328(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C3328u, -0x18, 0x0040A000u);
}

void sub_007C3330(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3330u, -0x14, 0x0040A000u);
}

void sub_007C3338(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C3338u, -0x18, 0x0040A000u);
}

void sub_007C3340(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3340u, -0x14, 0x0040A000u);
}

void sub_007C3348(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C3348u, -0x18, 0x0040A000u);
}

void sub_007C3350(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3350u, -0x14, 0x0040A000u);
}

void sub_007C3358(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C3358u);

L_007C3358:
    eax = MEM32(ebp + (-0x14)); /* 0x007C3358: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007C335B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C335C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C3362: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C3363: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C3364(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3364u, -0x14, 0x0040A000u);
}

void sub_007C336C(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C336Cu, -0x18, 0x0040A000u);
}

void sub_007C3374(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3374u, -0x14, 0x0040A000u);
}

void sub_007C337C(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C337Cu, -0x18, 0x0040A000u);
}

void sub_007C3384(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3384u, -0x14, 0x0040A000u);
}

void sub_007C338C(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C338Cu, -0x18, 0x0040A000u);
}

void sub_007C3394(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3394u, -0x14, 0x0040A000u);
}

void sub_007C339C(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C339Cu, -0x1C, 0x0040A000u);
}

void sub_007C33A4(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C33A4u, -0x18, 0x0040A000u);
}

void sub_007C33AC(void) {
    /* GS cookie [edx - 0x48] from [edx - 0x44], vtable 0x0084C758, tail deleting destructor */
    cd_gs_cookie(0x007C33ACu, -0x44, -0x48, 0x0084C758u);
}

void sub_007C33D0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C33D0u, 0x00409980u);
}

void sub_007C33D5(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C33D5u, 0x00409980u);
}

void sub_007C33DA(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C33DAu, 0x00409980u);
}

void sub_007C33DF(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C33DFu, 0x00409980u);
}

void sub_007C33E4(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C33E4u, 0x00409980u);
}

void sub_007C33E9(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C33E9u, 0x00409980u);
}

void sub_007C33EE(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0084C818, tail deleting destructor */
    cd_gs_cookie(0x007C33EEu, 0xC, -0x24, 0x0084C818u);
}

void sub_007C3410(void) {
    /* ecx = *(ebp - 0x10); tail 0x00429F40 */
    cd_ebp_load(0x007C3410u, -0x10, 0x00429F40u);
}

void sub_007C3418(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C3418u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C3418: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007C341B: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A640u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C3423(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3423u, -0x14, 0x0040A000u);
}

void sub_007C342B(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C342Bu, -0x18, 0x0040A000u);
}

void sub_007C3433(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C3433u, -0x18, 0x0040A000u);
}

void sub_007C343B(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084C86C, tail deleting destructor */
    cd_gs_cookie(0x007C343Bu, 0xC, -0x1C, 0x0084C86Cu);
}

void sub_007C3460(void) {
    /* ecx = *(ebp - 0x10); tail 0x00429F40 */
    cd_ebp_load(0x007C3460u, -0x10, 0x00429F40u);
}

void sub_007C3468(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C3468u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C3468: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007C346B: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A640u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C3473(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C3473u, -0x14, 0x0040A000u);
}

void sub_007C347B(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C347Bu, -0x18, 0x0040A000u);
}

void sub_007C3483(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C3483u, -0x18, 0x0040A000u);
}

void sub_007C348B(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C348Bu, -0x14, 0x0040A000u);
}

void sub_007C3493(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0084C8B8, tail deleting destructor */
    cd_gs_cookie(0x007C3493u, 0xC, -0x14, 0x0084C8B8u);
}

void sub_007C34B0(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007C34B0u, 0x10, 0x0040A000u);
}

void sub_007C34B8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C34B8u, -0x28, 0x0040A000u);
}

void sub_007C34C0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C34C0u, -0x40, 0x0040A000u);
}

void sub_007C34C8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C34C8u, -0x58, 0x0040A000u);
}

void sub_007C34D0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C34D0u, -0x40, 0x0040A000u);
}

void sub_007C34D8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C34D8u, -0x28, 0x0040A000u);
}

void sub_007C34E0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C34E0u, -0x58, 0x0040A000u);
}

void sub_007C34E8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C34E8u, -0x40, 0x0040A000u);
}

void sub_007C34F0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C34F0u, -0x28, 0x0040A000u);
}

void sub_007C34F8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C34F8u, -0x58, 0x0040A000u);
}

void sub_007C3500(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C3500u, -0x28, 0x0040A000u);
}

void sub_007C3508(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C3508u, -0x58, 0x0040A000u);
}

void sub_007C3510(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C3510u, -0x40, 0x0040A000u);
}

void sub_007C3518(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C910, tail deleting destructor */
    cd_gs_cookie2(0x007C3518u, 0xC, -0x64, 0, -0x4, 0x0084C910u);
}

void sub_007C3540(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C3540u, 0x8, 0x0040A000u);
}

void sub_007C3548(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C3548u, -0x60, 0x0040A000u);
}

void sub_007C3550(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C3550u, -0x64, 0x0040A000u);
}

void sub_007C3558(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C3558u, -0x60, 0x0040A000u);
}

void sub_007C3560(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C3560u, -0x64, 0x0040A000u);
}

void sub_007C3568(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C3568u, -0x40, 0x0040A000u);
}

void sub_007C3570(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C3570u, -0x28, 0x0040A000u);
}

void sub_007C3578(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C3578u, -0x60, 0x0040A000u);
}

void sub_007C3580(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C3580u, -0x64, 0x0040A000u);
}

void sub_007C3588(void) {
    /* GS cookies [edx - 0x8C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C9A0, tail deleting destructor */
    cd_gs_cookie2(0x007C3588u, 0xC, -0x8C, 0, -0x4, 0x0084C9A0u);
}

void sub_007C35B0(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007C35B0u, -0xF4, 0x0040A000u);
}

void sub_007C35BB(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007C35BBu, -0xF8, 0x0040A000u);
}

void sub_007C35C6(void) {
    /* GS cookies [edx - 0xFC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084CA10, tail deleting destructor */
    cd_gs_cookie2(0x007C35C6u, 0xC, -0xFC, 0, -0x4, 0x0084CA10u);
}

void sub_007C35F0(void) {
    /* ecx = *(ebp - 0x110); tail 0x0040A000 */
    cd_ebp_load(0x007C35F0u, -0x110, 0x0040A000u);
}

void sub_007C35FB(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007C35FBu, -0x10C, 0x0040A000u);
}

void sub_007C3606(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007C3606u, -0x10C, 0x0040A000u);
}

void sub_007C3611(void) {
    /* ecx = ebp - 0x108; tail 0x0048A870 */
    cd_ebp_lea(0x007C3611u, -0x108, 0x0048A870u);
}

void sub_007C361C(void) {
    /* GS cookies [edx - 0x110] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084CA44, tail deleting destructor */
    cd_gs_cookie2(0x007C361Cu, 0xC, -0x110, 0, -0x4, 0x0084CA44u);
}

void sub_007C3650(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C3650u, 0x8, 0x0040A000u);
}

void sub_007C3658(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C3658u, -0x28, 0x0040A000u);
}

void sub_007C3660(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C3660u, -0x58, 0x0040A000u);
}

void sub_007C3668(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C3668u);

L_007C3668:
    eax = MEM32(ebp + (-0x64)); /* 0x007C3668: mov eax, dword ptr [ebp - 0x64] */
    PUSH32(esp, eax); /* 0x007C366B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C366C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C3672: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C3673: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C3674(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C3674u, -0x40, 0x0040A000u);
}

void sub_007C367C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C367Cu, -0x28, 0x0040A000u);
}

void sub_007C3684(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C3684u, -0x40, 0x0040A000u);
}

void sub_007C368C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C368Cu, -0x28, 0x0040A000u);
}

void sub_007C3694(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C3694u, -0x64, 0x0040A000u);
}

void sub_007C369C(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x007C369Cu, -0x70, 0x0040A000u);
}

void sub_007C36A4(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x007C36A4u, -0x70, 0x0040A000u);
}

void sub_007C36AC(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C36ACu, -0x64, 0x0040A000u);
}

void sub_007C36B4(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x007C36B4u, -0x70, 0x0040A000u);
}

void sub_007C36BC(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C36BCu, -0x64, 0x0040A000u);
}

void sub_007C36C4(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x007C36C4u, -0x70, 0x0040A000u);
}

void sub_007C36CC(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C36CCu, -0x64, 0x0040A000u);
}

void sub_007C36D4(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007C36D4u, -0x78, 0x0040A000u);
}

void sub_007C36DC(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007C36DCu, -0x74, 0x0040A000u);
}

void sub_007C36E4(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C36E4u, -0x28, 0x0040A000u);
}
