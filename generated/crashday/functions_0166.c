#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079F748(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079F748u, -0x28, 0x0040A000u);
}

void sub_0079F750(void) {
    /* ecx = ebp - 0x4C; tail 0x0052C530 */
    cd_ebp_lea(0x0079F750u, -0x4C, 0x0052C530u);
}

void sub_0079F758(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079F758u, -0x40, 0x0040A000u);
}

void sub_0079F760(void) {
    /* GS cookies [edx - 0x74] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0082A7A8, tail deleting destructor */
    cd_gs_cookie2(0x0079F760u, 0xC, -0x74, 0, -0x4, 0x0082A7A8u);
}

void sub_0079F790(void) {
    /* ecx = ebp - 0x58; tail 0x0052C530 */
    cd_ebp_lea(0x0079F790u, -0x58, 0x0052C530u);
}

void sub_0079F798(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079F798u, -0x44, 0x0040A000u);
}

void sub_0079F7A0(void) {
    /* ecx = ebp - 0x5C; tail 0x0052C530 */
    cd_ebp_lea(0x0079F7A0u, -0x5C, 0x0052C530u);
}

void sub_0079F7A8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079F7A8u, -0x2C, 0x0040A000u);
}

void sub_0079F7B0(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx - 0x5C], eax += 0xC, vtable 0x0082A7EC, tail deleting destructor */
    cd_gs_cookie2(0x0079F7B0u, -0x5C, -0x60, 0xC, -0x8, 0x0082A7ECu);
}

void sub_0079F7E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F7E0u);
    ecx = MEM32(ebp + 0x8); /* 0x0079F7E0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079F7E3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0054EC60u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079F7EB(void) {
    /* ecx = *(ebp + 0x8); tail 0x004A74F0 */
    cd_ebp_load(0x0079F7EBu, 0x8, 0x004A74F0u);
}

void sub_0079F7F3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F7F3u);
    ecx = MEM32(ebp + 0x8); /* 0x0079F7F3: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x0079F7F6: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079F7FE(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0082A830, tail deleting destructor */
    cd_gs_cookie(0x0079F7FEu, 0xC, -0x14, 0x0082A830u);
}

void sub_0079F820(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0082A86C, tail deleting destructor */
    cd_gs_cookie(0x0079F820u, 0xC, -0x18, 0x0082A86Cu);
}

void sub_0079F840(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0082A8C4, tail deleting destructor */
    cd_gs_cookie(0x0079F840u, 0xC, -0x1C, 0x0082A8C4u);
}

void sub_0079F860(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F860u);

L_0079F860:
    ecx = ebp + (-0x18); /* 0x0079F860: lea ecx, [ebp - 0x18] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC358)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079F869(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x0082A91C, tail deleting destructor */
    cd_gs_cookie(0x0079F869u, 0xC, -0x28, 0x0082A91Cu);
}

void sub_0079F890(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079F890u, -0x2C, 0x0040A000u);
}

void sub_0079F898(void) {
    /* GS cookies [edx - 0x30] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0082A948, tail deleting destructor */
    cd_gs_cookie2(0x0079F898u, 0xC, -0x30, 0, -0x8, 0x0082A948u);
}

void sub_0079F8C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F8C0u);

L_0079F8C0:
    eax = MEM32(ebp + (-0x18)); /* 0x0079F8C0: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x0079F8C3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0079F8C4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079F8CA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079F8CB: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079F8CC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F8CCu);

L_0079F8CC:
    eax = MEM32(ebp + (-0x10)); /* 0x0079F8CC: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079F8CF: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079F8E5; /* 0x0079F8D2: je 0x79f8e5 */
L_0079F8D8:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0079F8D8: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x4C); /* 0x0079F8DC: lea ecx, [ebp - 0x4c] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC298)); goto _ljump; }
L_0079F8E5:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079F8E5: ret  */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079F8E6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F8E6u);

L_0079F8E6:
    ecx = MEM32(ebp + (-0x18)); /* 0x0079F8E6: mov ecx, dword ptr [ebp - 0x18] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC2B8)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079F8EF(void) {
    /* GS cookie [edx - 0x50] from [edx + 0xC], vtable 0x0082A974, tail deleting destructor */
    cd_gs_cookie(0x0079F8EFu, 0xC, -0x50, 0x0082A974u);
}

void sub_0079F910(void) {
    /* GS cookies [edx - 0x74] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0082A9B8, tail deleting destructor */
    cd_gs_cookie2(0x0079F910u, 0xC, -0x74, 0, -0x8, 0x0082A9B8u);
}

void sub_0079F940(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079F940u, -0x2C, 0x0040A000u);
}

void sub_0079F948(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F948u);

L_0079F948:
    eax = MEM32(ebp + (-0x30)); /* 0x0079F948: mov eax, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079F94B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079F960; /* 0x0079F94E: je 0x79f960 */
L_0079F954:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x30))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x30)) = MEM32(ebp + (-0x30)) & 0xFFFFFFFEu; /* 0x0079F954: and dword ptr [ebp - 0x30], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x38)); /* 0x0079F958: mov ecx, dword ptr [ebp - 0x38] */
    goto L_0040A000; /* 0x0079F95B: jmp 0x40a000 */
L_0079F960:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079F960: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079F961(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0082AA10, tail deleting destructor */
    cd_gs_cookie2(0x0079F961u, 0xC, -0x38, 0, -0x8, 0x0082AA10u);
}

void sub_0079F990(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079F990u, 0x00409980u);
}

void sub_0079F995(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F995u);
    ecx = MEM32(ebp + (-0x18)); /* 0x0079F995: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079F998: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0054EC60u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079F9A0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0055BE20 */
    cd_ebp_load(0x0079F9A0u, -0x18, 0x0055BE20u);
}

void sub_0079F9A8(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0082AA44, tail deleting destructor */
    cd_gs_cookie(0x0079F9A8u, 0xC, -0x1C, 0x0082AA44u);
}

void sub_0079F9D0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0082AAB4, tail deleting destructor */
    cd_gs_cookie(0x0079F9D0u, 0xC, -0x1C, 0x0082AAB4u);
}

void sub_0079F9F0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079F9F0u);
    ecx = MEM32(ebp + 0x8); /* 0x0079F9F0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079F9F3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0054EC60u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079F9FB(void) {
    /* ecx = *(ebp + 0x8); tail 0x004A74F0 */
    cd_ebp_load(0x0079F9FBu, 0x8, 0x004A74F0u);
}

void sub_0079FA03(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079FA03u);
    ecx = MEM32(ebp + 0x8); /* 0x0079FA03: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x0079FA06: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079FA0E(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0082AB0C, tail deleting destructor */
    cd_gs_cookie(0x0079FA0Eu, 0xC, -0xC, 0x0082AB0Cu);
}

void sub_0079FA30(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0082AB48, tail deleting destructor */
    cd_gs_cookie(0x0079FA30u, 0xC, -0x18, 0x0082AB48u);
}

void sub_0079FA50(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079FA50u, 0x00409980u);
}

void sub_0079FA55(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079FA55u, 0x00409980u);
}

void sub_0079FA5A(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0082ABA0, tail deleting destructor */
    cd_gs_cookie(0x0079FA5Au, 0xC, -0x18, 0x0082ABA0u);
}

void sub_0079FA80(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0082ABD4, tail deleting destructor */
    cd_gs_cookie(0x0079FA80u, 0xC, -0x18, 0x0082ABD4u);
}

void sub_0079FAA0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079FAA0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079FAA0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079FAA3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0054EC60u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079FAAB(void) {
    /* ecx = *(ebp - 0x10); tail 0x004A74F0 */
    cd_ebp_load(0x0079FAABu, -0x10, 0x004A74F0u);
}

void sub_0079FAB3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079FAB3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079FAB3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x0079FAB6: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079FABE(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0082AC2C, tail deleting destructor */
    cd_gs_cookie(0x0079FABEu, 0xC, -0xC, 0x0082AC2Cu);
}

void sub_0079FAE0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0082AC68, tail deleting destructor */
    cd_gs_cookie(0x0079FAE0u, 0xC, -0x18, 0x0082AC68u);
}

void sub_0079FB00(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB00u, -0xC4, 0x0040A000u);
}

void sub_0079FB0B(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB0Bu, -0xC4, 0x0040A000u);
}

void sub_0079FB16(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB16u, -0xC4, 0x0040A000u);
}

void sub_0079FB21(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB21u, -0xC4, 0x0040A000u);
}

void sub_0079FB2C(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB2Cu, -0xC4, 0x0040A000u);
}

void sub_0079FB37(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB37u, -0xC4, 0x0040A000u);
}

void sub_0079FB42(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB42u, -0xC4, 0x0040A000u);
}

void sub_0079FB4D(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB4Du, -0xC4, 0x0040A000u);
}

void sub_0079FB58(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB58u, -0xC4, 0x0040A000u);
}

void sub_0079FB63(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB63u, -0xC4, 0x0040A000u);
}

void sub_0079FB6E(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB6Eu, -0xC4, 0x0040A000u);
}

void sub_0079FB79(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB79u, -0xC4, 0x0040A000u);
}

void sub_0079FB84(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB84u, -0xC4, 0x0040A000u);
}

void sub_0079FB8F(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FB8Fu, -0xC4, 0x0040A000u);
}

void sub_0079FB9A(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FB9Au, -0x5C, 0x0040A000u);
}

void sub_0079FBA2(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBA2u, -0x2C, 0x0040A000u);
}

void sub_0079FBAA(void) {
    /* ecx = ebp - 0xC0; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBAAu, -0xC0, 0x0040A000u);
}

void sub_0079FBB5(void) {
    /* ecx = ebp - 0xC0; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBB5u, -0xC0, 0x0040A000u);
}

void sub_0079FBC0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBC0u, -0x2C, 0x0040A000u);
}

void sub_0079FBC8(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBC8u, -0x5C, 0x0040A000u);
}

void sub_0079FBD0(void) {
    /* ecx = ebp - 0x78; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBD0u, -0x78, 0x0040A000u);
}

void sub_0079FBD8(void) {
    /* ecx = ebp - 0x78; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBD8u, -0x78, 0x0040A000u);
}

void sub_0079FBE0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBE0u, -0x44, 0x0040A000u);
}

void sub_0079FBE8(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBE8u, -0x5C, 0x0040A000u);
}

void sub_0079FBF0(void) {
    /* ecx = ebp - 0x90; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBF0u, -0x90, 0x0040A000u);
}

void sub_0079FBFB(void) {
    /* ecx = ebp - 0x90; tail 0x0040A000 */
    cd_ebp_lea(0x0079FBFBu, -0x90, 0x0040A000u);
}

void sub_0079FC06(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FC06u, -0x5C, 0x0040A000u);
}

void sub_0079FC0E(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079FC0Eu, -0x44, 0x0040A000u);
}

void sub_0079FC16(void) {
    /* ecx = ebp - 0xA8; tail 0x0040A000 */
    cd_ebp_lea(0x0079FC16u, -0xA8, 0x0040A000u);
}

void sub_0079FC21(void) {
    /* ecx = ebp - 0xA8; tail 0x0040A000 */
    cd_ebp_lea(0x0079FC21u, -0xA8, 0x0040A000u);
}

void sub_0079FC2C(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FC2Cu, -0x5C, 0x0040A000u);
}

void sub_0079FC34(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079FC34u, -0x44, 0x0040A000u);
}

void sub_0079FC3C(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x0079FC3Cu, -0xC4, 0x0040A000u);
}

void sub_0079FC47(void) {
    /* GS cookies [edx - 0xC0] and [edx - 0x8] from [edx - 0xBC], eax += 0x4, vtable 0x0082ACC0, tail deleting destructor */
    cd_gs_cookie2(0x0079FC47u, -0xBC, -0xC0, 0x4, -0x8, 0x0082ACC0u);
}

void sub_0079FC80(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x0079FC80u, 0xC, 0x0040A000u);
}

void sub_0079FC88(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x0079FC88u, 0xC, 0x0040A000u);
}

void sub_0079FC90(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0082ADF0, tail deleting destructor */
    cd_gs_cookie(0x0079FC90u, 0xC, -0x4, 0x0082ADF0u);
}

void sub_0079FCB0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0079FCB0u, -0x18, 0x0040A000u);
}

void sub_0079FCB8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0079FCB8u, -0x14, 0x0040A000u);
}

void sub_0079FCC0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0079FCC0u, -0x14, 0x0040A000u);
}

void sub_0079FCC8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0079FCC8u, -0x18, 0x0040A000u);
}

void sub_0079FCD0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0079FCD0u, -0x14, 0x0040A000u);
}

void sub_0079FCD8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0079FCD8u, -0x18, 0x0040A000u);
}

void sub_0079FCE0(void) {
    /* GS cookie [edx - 0x10] from [edx - 0xC], vtable 0x0082AE24, tail deleting destructor */
    cd_gs_cookie(0x0079FCE0u, -0xC, -0x10, 0x0082AE24u);
}

void sub_0079FD00(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079FD00u, -0x2C, 0x0040A000u);
}

void sub_0079FD08(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079FD08u, -0x44, 0x0040A000u);
}

void sub_0079FD10(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0079FD10u, -0x48, 0x0040A000u);
}

void sub_0079FD18(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079FD18u, -0x4C, 0x0040A000u);
}

void sub_0079FD20(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079FD20u, -0x4C, 0x0040A000u);
}

void sub_0079FD28(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079FD28u, -0x4C, 0x0040A000u);
}

void sub_0079FD30(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079FD30u, -0x4C, 0x0040A000u);
}

void sub_0079FD38(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079FD38u, -0x4C, 0x0040A000u);
}

void sub_0079FD40(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079FD40u, -0x4C, 0x0040A000u);
}

void sub_0079FD48(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079FD48u, -0x4C, 0x0040A000u);
}
