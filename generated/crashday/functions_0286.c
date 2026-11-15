#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C5890(void) {
    /* ecx = *(ebp + 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C5890u, 0x14, 0x0040A000u);
}

void sub_007C5898(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C5898u, 0x8, 0x0040A000u);
}

void sub_007C58A0(void) {
    /* ecx = *(ebp + 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C58A0u, 0x14, 0x0040A000u);
}

void sub_007C58A8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084EA70, tail deleting destructor */
    cd_gs_cookie(0x007C58A8u, 0xC, -0xC, 0x0084EA70u);
}

void sub_007C58D0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C58D0u, -0x28, 0x0040A000u);
}

void sub_007C58D8(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0084EAAC, tail deleting destructor */
    cd_gs_cookie(0x007C58D8u, 0xC, -0x2C, 0x0084EAACu);
}

void sub_007C5900(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084EAD8, tail deleting destructor */
    cd_gs_cookie(0x007C5900u, 0xC, -0x18, 0x0084EAD8u);
}

void sub_007C5920(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084EB30, tail deleting destructor */
    cd_gs_cookie(0x007C5920u, 0xC, -0x1C, 0x0084EB30u);
}

void sub_007C5940(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C5940u, 0x00409980u);
}

void sub_007C5945(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084EB88, tail deleting destructor */
    cd_gs_cookie(0x007C5945u, 0xC, -0x20, 0x0084EB88u);
}

void sub_007C5960(void) {
    /* ecx = ebp - 0xAC; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5960u, -0xAC, 0x006C17D0u);
}

void sub_007C596B(void) {
    /* ecx = ebp - 0x148; tail 0x006C17D0 */
    cd_ebp_lea(0x007C596Bu, -0x148, 0x006C17D0u);
}

void sub_007C5976(void) {
    /* ecx = ebp - 0x31C; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5976u, -0x31C, 0x006C17D0u);
}

void sub_007C5981(void) {
    /* ecx = ebp - 0x454; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5981u, -0x454, 0x006C17D0u);
}

void sub_007C598C(void) {
    /* ecx = ebp - 0x280; tail 0x006C17D0 */
    cd_ebp_lea(0x007C598Cu, -0x280, 0x006C17D0u);
}

void sub_007C5997(void) {
    /* ecx = ebp - 0x3B8; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5997u, -0x3B8, 0x006C17D0u);
}

void sub_007C59A2(void) {
    /* ecx = ebp - 0x1E4; tail 0x006C17D0 */
    cd_ebp_lea(0x007C59A2u, -0x1E4, 0x006C17D0u);
}

void sub_007C59AD(void) {
    /* GS cookies [edx - 0x474] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084EBE8, tail deleting destructor */
    cd_gs_cookie2(0x007C59ADu, 0xC, -0x474, 0, -0x4, 0x0084EBE8u);
}

void sub_007C59E0(void) {
    /* ecx = ebp - 0xAC; tail 0x006C17D0 */
    cd_ebp_lea(0x007C59E0u, -0xAC, 0x006C17D0u);
}

void sub_007C59EB(void) {
    /* GS cookies [edx - 0xAC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084EC44, tail deleting destructor */
    cd_gs_cookie2(0x007C59EBu, 0xC, -0xAC, 0, -0x4, 0x0084EC44u);
}

void sub_007C5A20(void) {
    /* ecx = ebp - 0xAC; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5A20u, -0xAC, 0x006C17D0u);
}

void sub_007C5A2B(void) {
    /* GS cookies [edx - 0xB8] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084EC70, tail deleting destructor */
    cd_gs_cookie2(0x007C5A2Bu, 0xC, -0xB8, 0, -0x4, 0x0084EC70u);
}

void sub_007C5A60(void) {
    /* ecx = ebp - 0xAC; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5A60u, -0xAC, 0x006C17D0u);
}

void sub_007C5A6B(void) {
    /* GS cookies [edx - 0xC4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084EC9C, tail deleting destructor */
    cd_gs_cookie2(0x007C5A6Bu, 0xC, -0xC4, 0, -0x4, 0x0084EC9Cu);
}

void sub_007C5AA0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C5AA0u, 0x00409980u);
}

void sub_007C5AA5(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084ECC8, tail deleting destructor */
    cd_gs_cookie(0x007C5AA5u, 0xC, -0x1C, 0x0084ECC8u);
}

void sub_007C5AC0(void) {
    /* ecx = ebp - 0xAC; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5AC0u, -0xAC, 0x006C17D0u);
}

void sub_007C5ACB(void) {
    /* ecx = ebp - 0xAC; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5ACBu, -0xAC, 0x006C17D0u);
}

void sub_007C5AD6(void) {
    /* GS cookies [edx - 0xB4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084ED28, tail deleting destructor */
    cd_gs_cookie2(0x007C5AD6u, 0xC, -0xB4, 0, -0x4, 0x0084ED28u);
}

void sub_007C5B00(void) {
    /* ecx = ebp - 0xAC; tail 0x006C17D0 */
    cd_ebp_lea(0x007C5B00u, -0xAC, 0x006C17D0u);
}

void sub_007C5B0B(void) {
    /* GS cookies [edx - 0xB4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084ED5C, tail deleting destructor */
    cd_gs_cookie2(0x007C5B0Bu, 0xC, -0xB4, 0, -0x4, 0x0084ED5Cu);
}

void sub_007C5B40(void) {
    /* ecx = ebp - 0xD8; tail 0x0043D6D0 */
    cd_ebp_lea(0x007C5B40u, -0xD8, 0x0043D6D0u);
}

void sub_007C5B4B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5B4Bu);

L_007C5B4B:
    eax = MEM32(ebp + (-0x10)); /* 0x007C5B4B: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C5B4E: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C5B63; /* 0x007C5B51: je 0x7c5b63 */
L_007C5B57:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007C5B57: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x007C5B5B: mov ecx, dword ptr [ebp - 0x14] */
    goto L_0040A000; /* 0x007C5B5E: jmp 0x40a000 */
L_007C5B63:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5B63: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C5B64(void) {
    /* GS cookie [edx - 0xDC] from [edx + 0xC], vtable 0x0084ED88, tail deleting destructor */
    cd_gs_cookie(0x007C5B64u, 0xC, -0xDC, 0x0084ED88u);
}

void sub_007C5B90(void) {
    /* ecx = ebp - 0xC0; tail 0x0043D6D0 */
    cd_ebp_lea(0x007C5B90u, -0xC0, 0x0043D6D0u);
}

void sub_007C5B9B(void) {
    /* GS cookie [edx - 0xBC] from [edx + 0xC], vtable 0x0084EDBC, tail deleting destructor */
    cd_gs_cookie(0x007C5B9Bu, 0xC, -0xBC, 0x0084EDBCu);
}

void sub_007C5BC0(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007C5BC0u, 0xC, 0x0040A000u);
}

void sub_007C5BC8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5BC8u);
    ecx = MEM32(ebp + (-0x88)); /* 0x007C5BC8: mov ecx, dword ptr [ebp - 0x88] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007C5BCE: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5BD6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5BD6u);
    ecx = MEM32(ebp + (-0x88)); /* 0x007C5BD6: mov ecx, dword ptr [ebp - 0x88] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xA3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xA3Cu; /* 0x007C5BDC: add ecx, 0xa3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5BE7(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5BE7u);
    ecx = MEM32(ebp + (-0x88)); /* 0x007C5BE7: mov ecx, dword ptr [ebp - 0x88] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xA54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xA54u; /* 0x007C5BED: add ecx, 0xa54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5BF8(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007C5BF8u, -0x68, 0x0040A000u);
}

void sub_007C5C00(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C5C00u, -0x60, 0x0040A000u);
}

void sub_007C5C08(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C08u);

L_007C5C08:
    eax = MEM32(ebp + (-0x60)); /* 0x007C5C08: mov eax, dword ptr [ebp - 0x60] */
    PUSH32(esp, eax); /* 0x007C5C0B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C5C0C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C5C12: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C13: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5C14(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C14u);

L_007C5C14:
    eax = MEM32(ebp + (-0x60)); /* 0x007C5C14: mov eax, dword ptr [ebp - 0x60] */
    PUSH32(esp, eax); /* 0x007C5C17: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C5C18: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C5C1E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C1F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5C20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C20u);

L_007C5C20:
    PUSH32(esp, 0x0052B4B0u); /* 0x007C5C20: push 0x52b4b0 */
    PUSH32(esp, 0x1Du); /* 0x007C5C25: push 0x1d */
    PUSH32(esp, 0x144u); /* 0x007C5C27: push 0x144 */
    eax = MEM32(ebp + (-0x60)); /* 0x007C5C2C: mov eax, dword ptr [ebp - 0x60] */
    PUSH32(esp, eax); /* 0x007C5C2F: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C5C30: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C35: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5C36(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C36u);

L_007C5C36:
    eax = MEM32(ebp + (-0x60)); /* 0x007C5C36: mov eax, dword ptr [ebp - 0x60] */
    PUSH32(esp, eax); /* 0x007C5C39: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C5C3A: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C5C40: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C41: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5C42(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C42u);

L_007C5C42:
    eax = MEM32(ebp + (-0x60)); /* 0x007C5C42: mov eax, dword ptr [ebp - 0x60] */
    PUSH32(esp, eax); /* 0x007C5C45: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C5C46: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C5C4C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C4D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5C4E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C4Eu);

L_007C5C4E:
    PUSH32(esp, 0x006BC2A0u); /* 0x007C5C4E: push 0x6bc2a0 */
    PUSH32(esp, 5); /* 0x007C5C53: push 5 */
    PUSH32(esp, 0xCu); /* 0x007C5C55: push 0xc */
    eax = MEM32(ebp + (-0x60)); /* 0x007C5C57: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 4; /* 0x007C5C5A: add eax, 4 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007C5C5D: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C5C5E: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C63: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5C64(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C5C64u, -0x5C, 0x0040A000u);
}

void sub_007C5C6C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C6Cu);

L_007C5C6C:
    eax = MEM32(ebp + (-0x60)); /* 0x007C5C6C: mov eax, dword ptr [ebp - 0x60] */
    PUSH32(esp, eax); /* 0x007C5C6F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C5C70: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C5C76: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C77: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5C78(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C78u);

L_007C5C78:
    eax = MEM32(ebp + (-0x64)); /* 0x007C5C78: mov eax, dword ptr [ebp - 0x64] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C5C7B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C5C90; /* 0x007C5C7E: je 0x7c5c90 */
L_007C5C84:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x64))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x64)) = MEM32(ebp + (-0x64)) & 0xFFFFFFFEu; /* 0x007C5C84: and dword ptr [ebp - 0x64], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x007C5C88: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x007C5C8B: jmp 0x40a000 */
L_007C5C90:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5C90: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C5C91(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5C91u);

L_007C5C91:
    eax = MEM32(ebp + (-0x64)); /* 0x007C5C91: mov eax, dword ptr [ebp - 0x64] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007C5C94: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C5CA9; /* 0x007C5C97: je 0x7c5ca9 */
L_007C5C9D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x64))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x64)) = MEM32(ebp + (-0x64)) & 0xFFFFFFFDu; /* 0x007C5C9D: and dword ptr [ebp - 0x64], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x44); /* 0x007C5CA1: lea ecx, [ebp - 0x44] */
    goto L_0040A000; /* 0x007C5CA4: jmp 0x40a000 */
L_007C5CA9:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5CA9: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C5CAA(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007C5CAAu, -0x68, 0x0040A000u);
}

void sub_007C5CB2(void) {
    /* ecx = ebp - 0x84; tail 0x0040A000 */
    cd_ebp_lea(0x007C5CB2u, -0x84, 0x0040A000u);
}

void sub_007C5CBD(void) {
    /* ecx = ebp - 0x84; tail 0x0040A000 */
    cd_ebp_lea(0x007C5CBDu, -0x84, 0x0040A000u);
}

void sub_007C5CC8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C5CC8u, -0x2C, 0x0040A000u);
}

void sub_007C5CD0(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C5CD0u, -0x60, 0x0040A000u);
}

void sub_007C5CD8(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C5CD8u, -0x60, 0x0040A000u);
}

void sub_007C5CE0(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007C5CE0u, -0x68, 0x0040A000u);
}

void sub_007C5CE8(void) {
    /* GS cookies [edx - 0x90] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084EDE8, tail deleting destructor */
    cd_gs_cookie2(0x007C5CE8u, 0xC, -0x90, 0, -0x8, 0x0084EDE8u);
}

void sub_007C5D10(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D10u, -0x28, 0x0040A000u);
}

void sub_007C5D18(void) {
    /* ecx = ebp - 0xB8; tail 0x0052D890 */
    cd_ebp_lea(0x007C5D18u, -0xB8, 0x0052D890u);
}

void sub_007C5D23(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D23u, -0x40, 0x0040A000u);
}

void sub_007C5D2B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D2Bu, -0x40, 0x0040A000u);
}

void sub_007C5D33(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D33u, -0x28, 0x0040A000u);
}

void sub_007C5D3B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D3Bu, -0x40, 0x0040A000u);
}

void sub_007C5D43(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D43u, -0x28, 0x0040A000u);
}

void sub_007C5D4B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D4Bu, -0x40, 0x0040A000u);
}

void sub_007C5D53(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D53u, -0x28, 0x0040A000u);
}

void sub_007C5D5B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D5Bu, -0x28, 0x0040A000u);
}

void sub_007C5D63(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D63u, -0x28, 0x0040A000u);
}

void sub_007C5D6B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D6Bu, -0x28, 0x0040A000u);
}

void sub_007C5D73(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D73u, -0x28, 0x0040A000u);
}

void sub_007C5D7B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D7Bu, -0x40, 0x0040A000u);
}

void sub_007C5D83(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5D83u, -0x28, 0x0040A000u);
}

void sub_007C5D8B(void) {
    /* GS cookies [edx - 0xBC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084EED8, tail deleting destructor */
    cd_gs_cookie2(0x007C5D8Bu, 0xC, -0xBC, 0, -0x4, 0x0084EED8u);
}

void sub_007C5DC0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5DC0u, 0x8, 0x0040A000u);
}

void sub_007C5DC8(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C5DC8u, -0x70, 0x0040A000u);
}

void sub_007C5DD0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5DD0u, -0x40, 0x0040A000u);
}

void sub_007C5DD8(void) {
    /* ecx = ebp - 0x120; tail 0x0053C8D0 */
    cd_ebp_lea(0x007C5DD8u, -0x120, 0x0053C8D0u);
}

void sub_007C5DE3(void) {
    /* ecx = ebp - 0x120; tail 0x00540E10 */
    cd_ebp_lea(0x007C5DE3u, -0x120, 0x00540E10u);
}

void sub_007C5DEE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5DEEu, -0x40, 0x0040A000u);
}

void sub_007C5DF6(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5DF6u, -0x58, 0x0040A000u);
}

void sub_007C5DFE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5DFEu, -0x40, 0x0040A000u);
}

void sub_007C5E06(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E06u, -0x58, 0x0040A000u);
}

void sub_007C5E0E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E0Eu, -0x40, 0x0040A000u);
}

void sub_007C5E16(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E16u, -0x58, 0x0040A000u);
}

void sub_007C5E1E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E1Eu, -0x40, 0x0040A000u);
}

void sub_007C5E26(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E26u, -0x58, 0x0040A000u);
}

void sub_007C5E2E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E2Eu, -0x40, 0x0040A000u);
}

void sub_007C5E36(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E36u, -0x58, 0x0040A000u);
}

void sub_007C5E3E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E3Eu, -0x40, 0x0040A000u);
}

void sub_007C5E46(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E46u, -0x58, 0x0040A000u);
}

void sub_007C5E4E(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E4Eu, -0x70, 0x0040A000u);
}

void sub_007C5E56(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E56u, -0x40, 0x0040A000u);
}

void sub_007C5E5E(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5E5Eu, -0x58, 0x0040A000u);
}

void sub_007C5E66(void) {
    /* ecx = ebp - 0x178; tail 0x00419790 */
    cd_ebp_lea(0x007C5E66u, -0x178, 0x00419790u);
}

void sub_007C5E71(void) {
    /* ecx = ebp - 0x178; tail 0x006675A0 */
    cd_ebp_lea(0x007C5E71u, -0x178, 0x006675A0u);
}

void sub_007C5E7C(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C5E7Cu, -0x5C, 0x0040A000u);
}

void sub_007C5E84(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5E84u, -0x18, 0x0040A000u);
}
