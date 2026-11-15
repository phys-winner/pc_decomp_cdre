#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007A2970(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007A2970u, -0x14, 0x0040A000u);
}

void sub_007A2978(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007A2978u, -0x18, 0x0040A000u);
}

void sub_007A2980(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007A2980u, -0x18, 0x0040A000u);
}

void sub_007A2988(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007A2988u, -0x14, 0x0040A000u);
}

void sub_007A2990(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0082D7C8, tail deleting destructor */
    cd_gs_cookie(0x007A2990u, 0xC, -0x14, 0x0082D7C8u);
}

void sub_007A29B0(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007A29B0u, -0xE8, 0x0040A000u);
}

void sub_007A29BB(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007A29BBu, -0xF8, 0x0040A000u);
}

void sub_007A29C6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A29C6u);

L_007A29C6:
    eax = MEM32(ebp + (-0xF8)); /* 0x007A29C6: mov eax, dword ptr [ebp - 0xf8] */
    PUSH32(esp, eax); /* 0x007A29CC: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007A29CD: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007A29D3: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A29D4: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A29D5(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007A29D5u, -0xF8, 0x0040A000u);
}

void sub_007A29E0(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007A29E0u, -0xF8, 0x0040A000u);
}

void sub_007A29EB(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007A29EBu, -0xB8, 0x0040A000u);
}

void sub_007A29F6(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007A29F6u, -0xF8, 0x0040A000u);
}

void sub_007A2A01(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007A2A01u, -0xFC, 0x0040A000u);
}

void sub_007A2A0C(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A0Cu, -0x88, 0x0040A000u);
}

void sub_007A2A17(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A17u, -0x58, 0x0040A000u);
}

void sub_007A2A1F(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A1Fu, -0x70, 0x0040A000u);
}

void sub_007A2A27(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A27u, -0x88, 0x0040A000u);
}

void sub_007A2A32(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007A2A32u, -0xFC, 0x0040A000u);
}

void sub_007A2A3D(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A3Du, -0x40, 0x0040A000u);
}

void sub_007A2A45(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A45u, -0x40, 0x0040A000u);
}

void sub_007A2A4D(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A4Du, -0xD0, 0x0040A000u);
}

void sub_007A2A58(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007A2A58u, -0xFC, 0x0040A000u);
}

void sub_007A2A63(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2A63u, -0x40, 0x0040A000u);
}

void sub_007A2A6B(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007A2A6Bu, -0xFC, 0x0040A000u);
}

void sub_007A2A76(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007A2A76u, -0xF8, 0x0040A000u);
}

void sub_007A2A81(void) {
    /* ecx = *(ebp - 0x104); tail 0x0040A000 */
    cd_ebp_load(0x007A2A81u, -0x104, 0x0040A000u);
}

void sub_007A2A8C(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2A8Cu, -0xF4, 0x0040A000u);
}

void sub_007A2A97(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2A97u, -0xF4, 0x0040A000u);
}

void sub_007A2AA2(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2AA2u, -0x40, 0x0040A000u);
}

void sub_007A2AAA(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A2AAAu, -0x58, 0x0040A000u);
}

void sub_007A2AB2(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2AB2u, -0xF4, 0x0040A000u);
}

void sub_007A2ABD(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007A2ABDu, -0xA0, 0x0040A000u);
}

void sub_007A2AC8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A2AC8u, -0x28, 0x0040A000u);
}

void sub_007A2AD0(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2AD0u, -0xF4, 0x0040A000u);
}

void sub_007A2ADB(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007A2ADBu, -0x70, 0x0040A000u);
}

void sub_007A2AE3(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007A2AE3u, -0x88, 0x0040A000u);
}

void sub_007A2AEE(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007A2AEEu, -0x70, 0x0040A000u);
}

void sub_007A2AF6(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A2AF6u, -0x58, 0x0040A000u);
}

void sub_007A2AFE(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007A2AFEu, -0xD0, 0x0040A000u);
}

void sub_007A2B09(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2B09u, -0x40, 0x0040A000u);
}

void sub_007A2B11(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2B11u, -0xF4, 0x0040A000u);
}

void sub_007A2B1C(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2B1Cu, -0xF4, 0x0040A000u);
}

void sub_007A2B27(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2B27u, -0x40, 0x0040A000u);
}

void sub_007A2B2F(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2B2Fu, -0xF4, 0x0040A000u);
}

void sub_007A2B3A(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2B3Au, -0xF4, 0x0040A000u);
}

void sub_007A2B45(void) {
    /* ecx = *(ebp - 0x104); tail 0x0040A000 */
    cd_ebp_load(0x007A2B45u, -0x104, 0x0040A000u);
}

void sub_007A2B50(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2B50u);

L_007A2B50:
    eax = MEM32(ebp + (-0xF0)); /* 0x007A2B50: mov eax, dword ptr [ebp - 0xf0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007A2B56: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A2B6E; /* 0x007A2B59: je 0x7a2b6e */
L_007A2B5F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF0))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xF0)) = MEM32(ebp + (-0xF0)) & 0xFFFFFFFEu; /* 0x007A2B5F: and dword ptr [ebp - 0xf0], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x007A2B66: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x007A2B69: jmp 0x40a000 */
L_007A2B6E:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2B6E: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A2B6F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2B6Fu);

L_007A2B6F:
    eax = MEM32(ebp + (-0xF0)); /* 0x007A2B6F: mov eax, dword ptr [ebp - 0xf0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007A2B75: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A2B8D; /* 0x007A2B78: je 0x7a2b8d */
L_007A2B7E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF0))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0xF0)) = MEM32(ebp + (-0xF0)) & 0xFFFFFFFDu; /* 0x007A2B7E: and dword ptr [ebp - 0xf0], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x40); /* 0x007A2B85: lea ecx, [ebp - 0x40] */
    goto L_0040A000; /* 0x007A2B88: jmp 0x40a000 */
L_007A2B8D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2B8D: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A2B8E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2B8Eu);

L_007A2B8E:
    eax = MEM32(ebp + (-0xF0)); /* 0x007A2B8E: mov eax, dword ptr [ebp - 0xf0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007A2B94: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A2BAC; /* 0x007A2B97: je 0x7a2bac */
L_007A2B9D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF0))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0xF0)) = MEM32(ebp + (-0xF0)) & 0xFFFFFFFBu; /* 0x007A2B9D: and dword ptr [ebp - 0xf0], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x007A2BA4: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x007A2BA7: jmp 0x40a000 */
L_007A2BAC:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2BAC: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A2BAD(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2BADu);

L_007A2BAD:
    eax = MEM32(ebp + (-0xF0)); /* 0x007A2BAD: mov eax, dword ptr [ebp - 0xf0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007A2BB3: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A2BCB; /* 0x007A2BB6: je 0x7a2bcb */
L_007A2BBC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF0))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0xF0)) = MEM32(ebp + (-0xF0)) & 0xFFFFFFF7u; /* 0x007A2BBC: and dword ptr [ebp - 0xf0], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x40); /* 0x007A2BC3: lea ecx, [ebp - 0x40] */
    goto L_0040A000; /* 0x007A2BC6: jmp 0x40a000 */
L_007A2BCB:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2BCB: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A2BCC(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007A2BCCu, -0xF4, 0x0040A000u);
}

void sub_007A2BD7(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007A2BD7u, -0xA0, 0x0040A000u);
}

void sub_007A2BE2(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A2BE2u, -0x58, 0x0040A000u);
}

void sub_007A2BEA(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007A2BEAu, -0x88, 0x0040A000u);
}

void sub_007A2BF5(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007A2BF5u, -0x70, 0x0040A000u);
}

void sub_007A2BFD(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007A2BFDu, -0xD0, 0x0040A000u);
}

void sub_007A2C08(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2C08u, -0x40, 0x0040A000u);
}

void sub_007A2C10(void) {
    /* GS cookies [edx - 0x10C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0082D820, tail deleting destructor */
    cd_gs_cookie2(0x007A2C10u, 0xC, -0x10C, 0, -0x4, 0x0082D820u);
}

void sub_007A2C40(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007A2C40u, -0x10, 0x0040A000u);
}

void sub_007A2C48(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2C48u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A2C48: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007A2C4B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A2C53(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2C53u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A2C53: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007A2C56: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A2C5E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2C5Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A2C5E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x007A2C61: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A2C69(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2C69u);

L_007A2C69:
    PUSH32(esp, 0x0048A790u); /* 0x007A2C69: push 0x48a790 */
    PUSH32(esp, 5); /* 0x007A2C6E: push 5 */
    PUSH32(esp, 0x70u); /* 0x007A2C70: push 0x70 */
    eax = MEM32(ebp + (-0x10)); /* 0x007A2C72: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x64u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x64u; /* 0x007A2C75: add eax, 0x64 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007A2C78: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007A2C79: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2C7E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A2C7F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2C7Fu);

L_007A2C7F:
    PUSH32(esp, 0x0040A000u); /* 0x007A2C7F: push 0x40a000 */
    PUSH32(esp, 0x100u); /* 0x007A2C84: push 0x100 */
    PUSH32(esp, 0x18u); /* 0x007A2C89: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x007A2C8B: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xC098u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xC098u; /* 0x007A2C8E: add eax, 0xc098 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007A2C93: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007A2C94: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2C99: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A2C9A(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2C9Au);

L_007A2C9A:
    PUSH32(esp, 0x0048A870u); /* 0x007A2C9A: push 0x48a870 */
    PUSH32(esp, 0x100u); /* 0x007A2C9F: push 0x100 */
    PUSH32(esp, 0xF4u); /* 0x007A2CA4: push 0xf4 */
    eax = MEM32(ebp + (-0x10)); /* 0x007A2CA9: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xD898u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xD898u; /* 0x007A2CAC: add eax, 0xd898 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007A2CB1: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007A2CB2: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2CB7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A2CB8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2CB8u);

L_007A2CB8:
    PUSH32(esp, 0x0040A000u); /* 0x007A2CB8: push 0x40a000 */
    PUSH32(esp, 0x100u); /* 0x007A2CBD: push 0x100 */
    PUSH32(esp, 0x18u); /* 0x007A2CC2: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x007A2CC4: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0001CC9Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x0001CC9Cu; /* 0x007A2CC7: add eax, 0x1cc9c */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007A2CCC: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007A2CCD: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A2CD2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A2CD3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0082DA20, tail deleting destructor */
    cd_gs_cookie(0x007A2CD3u, 0xC, -0xC, 0x0082DA20u);
}

void sub_007A2CF0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2CF0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A2CF0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007A2CF3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A2CFB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2CFBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A2CFB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007A2CFE: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A2D06(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2D06u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A2D06: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x007A2D09: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A2D11(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A2D11u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A2D11: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x58u; /* 0x007A2D14: add ecx, 0x58 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A2D1C(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0082DA88, tail deleting destructor */
    cd_gs_cookie(0x007A2D1Cu, 0xC, -0x8, 0x0082DA88u);
}

void sub_007A2D40(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A2D40u, -0x28, 0x0040A000u);
}

void sub_007A2D48(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A2D48u, -0x58, 0x0040A000u);
}

void sub_007A2D50(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A2D50u, -0x60, 0x0040A000u);
}

void sub_007A2D58(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A2D58u, -0x64, 0x0040A000u);
}

void sub_007A2D60(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007A2D60u, -0x5C, 0x0040A000u);
}

void sub_007A2D68(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A2D68u, -0x58, 0x0040A000u);
}

void sub_007A2D70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A2D70u, -0x28, 0x0040A000u);
}

void sub_007A2D78(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007A2D78u, -0x5C, 0x0040A000u);
}

void sub_007A2D80(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A2D80u, -0x64, 0x0040A000u);
}

void sub_007A2D88(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A2D88u, -0x60, 0x0040A000u);
}

void sub_007A2D90(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2D90u, -0x40, 0x0040A000u);
}

void sub_007A2D98(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A2D98u, -0x28, 0x0040A000u);
}

void sub_007A2DA0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007A2DA0u, -0x5C, 0x0040A000u);
}

void sub_007A2DA8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A2DA8u, -0x64, 0x0040A000u);
}

void sub_007A2DB0(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A2DB0u, -0x60, 0x0040A000u);
}

void sub_007A2DB8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A2DB8u, -0x28, 0x0040A000u);
}

void sub_007A2DC0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2DC0u, -0x40, 0x0040A000u);
}

void sub_007A2DC8(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007A2DC8u, -0x5C, 0x0040A000u);
}

void sub_007A2DD0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A2DD0u, -0x64, 0x0040A000u);
}

void sub_007A2DD8(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A2DD8u, -0x60, 0x0040A000u);
}

void sub_007A2DE0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A2DE0u, -0x58, 0x0040A000u);
}

void sub_007A2DE8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2DE8u, -0x40, 0x0040A000u);
}

void sub_007A2DF0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007A2DF0u, -0x5C, 0x0040A000u);
}

void sub_007A2DF8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007A2DF8u, -0x64, 0x0040A000u);
}

void sub_007A2E00(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007A2E00u, -0x60, 0x0040A000u);
}

void sub_007A2E08(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A2E08u, -0x28, 0x0040A000u);
}

void sub_007A2E10(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A2E10u, -0x40, 0x0040A000u);
}

void sub_007A2E18(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007A2E18u, -0x5C, 0x0040A000u);
}
