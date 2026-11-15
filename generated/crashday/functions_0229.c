#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B2E70(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007B2E70u, -0xC8, 0x0040A000u);
}

void sub_007B2E7B(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007B2E7Bu, -0xDC, 0x0040A000u);
}

void sub_007B2E86(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007B2E86u, -0xC8, 0x0040A000u);
}

void sub_007B2E91(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007B2E91u, -0xDC, 0x0040A000u);
}

void sub_007B2E9C(void) {
    /* ecx = ebp - 0xD8; tail 0x00429F40 */
    cd_ebp_lea(0x007B2E9Cu, -0xD8, 0x00429F40u);
}

void sub_007B2EA7(void) {
    /* ecx = ebp - 0xE8; tail 0x00429F40 */
    cd_ebp_lea(0x007B2EA7u, -0xE8, 0x00429F40u);
}

void sub_007B2EB2(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2EB2u, -0x5C, 0x0040A000u);
}

void sub_007B2EBA(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2EBAu, -0x2C, 0x0040A000u);
}

void sub_007B2EC2(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2EC2u, -0x8C, 0x0040A000u);
}

void sub_007B2ECD(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2ECDu, -0x2C, 0x0040A000u);
}

void sub_007B2ED5(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007B2ED5u, -0x74, 0x0040A000u);
}

void sub_007B2EDD(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007B2EDDu, -0xC8, 0x0040A000u);
}

void sub_007B2EE8(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2EE8u, -0x8C, 0x0040A000u);
}

void sub_007B2EF3(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2EF3u, 0x00409980u);
}

void sub_007B2EF8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B2EF8u, -0x44, 0x0040A000u);
}

void sub_007B2F00(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2F00u, -0x8C, 0x0040A000u);
}

void sub_007B2F0B(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2F0Bu, 0x00409980u);
}

void sub_007B2F10(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007B2F10u, -0xA4, 0x0040A000u);
}

void sub_007B2F1B(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007B2F1Bu, -0xBC, 0x0040A000u);
}

void sub_007B2F26(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2F26u, -0x2C, 0x0040A000u);
}

void sub_007B2F2E(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2F2Eu, 0x00409980u);
}

void sub_007B2F33(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007B2F33u, -0xC8, 0x0040A000u);
}

void sub_007B2F3E(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B2F3Eu, -0x2C, 0x0040A000u);
}

void sub_007B2F46(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007B2F46u, -0xA4, 0x0040A000u);
}

void sub_007B2F51(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2F51u, 0x00409980u);
}

void sub_007B2F56(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007B2F56u, -0xC8, 0x0040A000u);
}

void sub_007B2F61(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007B2F61u, -0xDC, 0x0040A000u);
}

void sub_007B2F6C(void) {
    /* GS cookies [edx - 0xF8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083CD78, tail deleting destructor */
    cd_gs_cookie2(0x007B2F6Cu, 0xC, -0xF8, 0, -0x8, 0x0083CD78u);
}

void sub_007B2FA0(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007B2FA0u, -0xF8, 0x0040A000u);
}

void sub_007B2FAB(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007B2FABu, -0xF0, 0x0040A000u);
}

void sub_007B2FB6(void) {
    /* ecx = ebp - 0xEC; tail 0x0043EE60 */
    cd_ebp_lea(0x007B2FB6u, -0xEC, 0x0043EE60u);
}

void sub_007B2FC1(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007B2FC1u, -0xF0, 0x0040A000u);
}

void sub_007B2FCC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2FCCu);

L_007B2FCC:
    eax = MEM32(ebp + (-0xF0)); /* 0x007B2FCC: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007B2FD2: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B2FD3: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B2FD9: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B2FDA: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B2FDB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2FDBu);

L_007B2FDB:
    eax = MEM32(ebp + (-0xF0)); /* 0x007B2FDB: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007B2FE1: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B2FE2: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B2FE8: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B2FE9: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B2FEA(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2FEAu);

L_007B2FEA:
    eax = MEM32(ebp + (-0xF0)); /* 0x007B2FEA: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007B2FF0: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B2FF1: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B2FF7: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B2FF8: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B2FF9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2FF9u);

L_007B2FF9:
    eax = MEM32(ebp + (-0xF0)); /* 0x007B2FF9: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007B2FFF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B3000: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B3006: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B3007: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B3008(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3008u);

L_007B3008:
    eax = MEM32(ebp + (-0xF0)); /* 0x007B3008: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007B300E: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B300F: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B3015: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B3016: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B3017(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3017u);

L_007B3017:
    eax = MEM32(ebp + (-0xF0)); /* 0x007B3017: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007B301D: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B301E: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B3024: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B3025: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B3026(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3026u);

L_007B3026:
    eax = MEM32(ebp + (-0xF0)); /* 0x007B3026: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007B302C: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B302D: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B3033: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B3034: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B3035(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007B3035u, -0xF0, 0x0040A000u);
}

void sub_007B3040(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007B3040u, -0xF8, 0x0040A000u);
}

void sub_007B304B(void) {
    /* GS cookies [edx - 0xFC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083CE80, tail deleting destructor */
    cd_gs_cookie2(0x007B304Bu, 0xC, -0xFC, 0, -0x4, 0x0083CE80u);
}

void sub_007B3080(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B3080u, -0x28, 0x0040A000u);
}

void sub_007B3088(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B3088u, -0x28, 0x0040A000u);
}

void sub_007B3090(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B3090u, -0x40, 0x0040A000u);
}

void sub_007B3098(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B3098u, -0x28, 0x0040A000u);
}

void sub_007B30A0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B30A0u, -0x40, 0x0040A000u);
}

void sub_007B30A8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B30A8u, -0x28, 0x0040A000u);
}

void sub_007B30B0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B30B0u, -0x40, 0x0040A000u);
}

void sub_007B30B8(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083CF10, tail deleting destructor */
    cd_gs_cookie2(0x007B30B8u, 0xC, -0x5C, 0, -0x4, 0x0083CF10u);
}

void sub_007B30E0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B30E0u, -0x44, 0x0040A000u);
}

void sub_007B30E8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B30E8u, -0x44, 0x0040A000u);
}

void sub_007B30F0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B30F0u, -0x44, 0x0040A000u);
}

void sub_007B30F8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B30F8u, -0x2C, 0x0040A000u);
}

void sub_007B3100(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B3100u, -0x44, 0x0040A000u);
}

void sub_007B3108(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3108u, -0x2C, 0x0040A000u);
}

void sub_007B3110(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B3110u, -0x44, 0x0040A000u);
}

void sub_007B3118(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3118u, -0x2C, 0x0040A000u);
}

void sub_007B3120(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0x4, vtable 0x0083CF70, tail deleting destructor */
    cd_gs_cookie2(0x007B3120u, -0x3C, -0x40, 0x4, -0x8, 0x0083CF70u);
}

void sub_007B3150(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B3150u, 0x8, 0x0040A000u);
}

void sub_007B3158(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B3158u, -0x28, 0x0040A000u);
}

void sub_007B3160(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083CFD8, tail deleting destructor */
    cd_gs_cookie2(0x007B3160u, 0xC, -0x3C, 0, -0x4, 0x0083CFD8u);
}

void sub_007B3190(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007B3190u, 0x10, 0x0040A000u);
}

void sub_007B3198(void) {
    /* ecx = *(ebp - 0x2C); tail 0x004964E0 */
    cd_ebp_load(0x007B3198u, -0x2C, 0x004964E0u);
}

void sub_007B31A0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0048A290 */
    cd_ebp_load(0x007B31A0u, -0x2C, 0x0048A290u);
}

void sub_007B31A8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B31A8u);
    ecx = MEM32(ebp + (-0x30)); /* 0x007B31A8: mov ecx, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B31AB: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3D40u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B31B3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B31B3u);
    ecx = MEM32(ebp + (-0x30)); /* 0x007B31B3: mov ecx, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x007B31B6: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B31BE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B31BEu);

L_007B31BE:
    PUSH32(esp, 0x005FA940u); /* 0x007B31BE: push 0x5fa940 */
    PUSH32(esp, 2); /* 0x007B31C3: push 2 */
    PUSH32(esp, 0x653Cu); /* 0x007B31C5: push 0x653c */
    eax = MEM32(ebp + (-0x30)); /* 0x007B31CA: mov eax, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x38u; /* 0x007B31CD: add eax, 0x38 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B31D0: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B31D1: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B31D6: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B31D7(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B31D7u, -0x28, 0x0040A000u);
}

void sub_007B31DF(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083D00C, tail deleting destructor */
    cd_gs_cookie2(0x007B31DFu, 0xC, -0x34, 0, -0x4, 0x0083D00Cu);
}

void sub_007B3210(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B3210u, -0x10, 0x0040A000u);
}

void sub_007B3218(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3218u);

L_007B3218:
    PUSH32(esp, 0x00502900u); /* 0x007B3218: push 0x502900 */
    PUSH32(esp, 0x80u); /* 0x007B321D: push 0x80 */
    PUSH32(esp, 0x88u); /* 0x007B3222: push 0x88 */
    eax = MEM32(ebp + (-0x10)); /* 0x007B3227: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x1Cu; /* 0x007B322A: add eax, 0x1c */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B322D: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B322E: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B3233: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B3234(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3234u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B3234: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4420u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4420u; /* 0x007B3237: add ecx, 0x4420 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043EC00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B3242(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083D068, tail deleting destructor */
    cd_gs_cookie(0x007B3242u, 0xC, -0xC, 0x0083D068u);
}

void sub_007B3260(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3260u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B3260: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B3263: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3D40u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B326B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B326Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B326B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x007B326E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B3276(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3276u);

L_007B3276:
    PUSH32(esp, 0x005FA940u); /* 0x007B3276: push 0x5fa940 */
    PUSH32(esp, 2); /* 0x007B327B: push 2 */
    PUSH32(esp, 0x653Cu); /* 0x007B327D: push 0x653c */
    eax = MEM32(ebp + (-0x10)); /* 0x007B3282: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x38u; /* 0x007B3285: add eax, 0x38 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B3288: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B3289: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B328E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B328F(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B328Fu, -0x14, 0x0040A000u);
}

void sub_007B3297(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B3297u, -0x18, 0x0040A000u);
}

void sub_007B329F(void) {
    /* ecx = *(ebp - 0x18); tail 0x0048A290 */
    cd_ebp_load(0x007B329Fu, -0x18, 0x0048A290u);
}

void sub_007B32A7(void) {
    /* ecx = *(ebp - 0x18); tail 0x004964E0 */
    cd_ebp_load(0x007B32A7u, -0x18, 0x004964E0u);
}

void sub_007B32AF(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083D0A4, tail deleting destructor */
    cd_gs_cookie(0x007B32AFu, 0xC, -0x14, 0x0083D0A4u);
}

void sub_007B32D0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B32D0u, -0x44, 0x0040A000u);
}

void sub_007B32D8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B32D8u, -0x2C, 0x0040A000u);
}

void sub_007B32E0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007B32E0u, -0x4C, 0x0040A000u);
}

void sub_007B32E8(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx - 0x54], eax += 0xC, vtable 0x0083D100, tail deleting destructor */
    cd_gs_cookie2(0x007B32E8u, -0x54, -0x58, 0xC, -0x8, 0x0083D100u);
}

void sub_007B3310(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3310u);

L_007B3310:
    eax = MEM32(ebp + (-0x20)); /* 0x007B3310: mov eax, dword ptr [ebp - 0x20] */
    PUSH32(esp, eax); /* 0x007B3313: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B3314: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B331A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B331B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B331C(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B331Cu, -0x20, 0x0040A000u);
}

void sub_007B3324(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0083D13C, tail deleting destructor */
    cd_gs_cookie(0x007B3324u, 0xC, -0x24, 0x0083D13Cu);
}

void sub_007B3340(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B3340u, 0x8, 0x0040A000u);
}

void sub_007B3348(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B3348u, -0x10, 0x0040A000u);
}

void sub_007B3350(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B3350u, -0x18, 0x0040A000u);
}

void sub_007B3358(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B3358u, -0x18, 0x0040A000u);
}

void sub_007B3360(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B3360u, -0x14, 0x0040A000u);
}

void sub_007B3368(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B3368u, -0x10, 0x0040A000u);
}

void sub_007B3370(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B3370u, -0x1C, 0x0040A000u);
}

void sub_007B3378(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B3378u, -0x18, 0x0040A000u);
}

void sub_007B3380(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0083D170, tail deleting destructor */
    cd_gs_cookie(0x007B3380u, 0xC, -0x24, 0x0083D170u);
}

void sub_007B33A0(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x007B33A0u, 0x24, 0x0040A000u);
}

void sub_007B33A8(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007B33A8u, 0xC, 0x0040A000u);
}
