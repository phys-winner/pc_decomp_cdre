#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007899A0(void) {
    /* ecx = *(ebp - 0x54); tail 0x004B7F40 */
    cd_ebp_load(0x007899A0u, -0x54, 0x004B7F40u);
}

void sub_007899A8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007899A8u);
    ecx = MEM32(ebp + (-0x54)); /* 0x007899A8: mov ecx, dword ptr [ebp - 0x54] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x486Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x486Cu; /* 0x007899AB: add ecx, 0x486c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007899B6(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007899B6u, -0x48, 0x0040A000u);
}

void sub_007899BE(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007899BEu, -0x44, 0x0040A000u);
}

void sub_007899C6(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007899C6u, -0x48, 0x0040A000u);
}

void sub_007899CE(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007899CEu, -0x44, 0x0040A000u);
}

void sub_007899D6(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007899D6u, -0x48, 0x0040A000u);
}

void sub_007899DE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007899DEu, -0x40, 0x0040A000u);
}

void sub_007899E6(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007899E6u, -0x48, 0x0040A000u);
}

void sub_007899EE(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007899EEu, -0x44, 0x0040A000u);
}

void sub_007899F6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007899F6u, -0x28, 0x0040A000u);
}

void sub_007899FE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007899FEu);

L_007899FE:
    eax = MEM32(ebp + (-0x4C)); /* 0x007899FE: mov eax, dword ptr [ebp - 0x4c] */
    PUSH32(esp, eax); /* 0x00789A01: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00789A02: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00789A08: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789A09: ret  */
    RECOMP_REGS_OUT();
}

void sub_00789A0A(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00789A0Au, -0x48, 0x0040A000u);
}

void sub_00789A12(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00789A12u, -0x4C, 0x0040A000u);
}

void sub_00789A1A(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00815048, tail deleting destructor */
    cd_gs_cookie2(0x00789A1Au, 0xC, -0x54, 0, -0x4, 0x00815048u);
}

void sub_00789A40(void) {
    /* ecx = *(ebp - 0x10); tail 0x004B7F40 */
    cd_ebp_load(0x00789A40u, -0x10, 0x004B7F40u);
}

void sub_00789A48(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789A48u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00789A48: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x486Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x486Cu; /* 0x00789A4B: add ecx, 0x486c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00789A56(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008150F0, tail deleting destructor */
    cd_gs_cookie(0x00789A56u, 0xC, -0x10, 0x008150F0u);
}

void sub_00789A80(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789A80u);

L_00789A80:
    eax = MEM32(ebp + (-0x60)); /* 0x00789A80: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00789A83: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789A98; /* 0x00789A86: je 0x789a98 */
L_00789A8C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFEu; /* 0x00789A8C: and dword ptr [ebp - 0x60], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x00789A90: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x00789A93: jmp 0x40a000 */
L_00789A98:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789A98: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789A99(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789A99u);

L_00789A99:
    eax = MEM32(ebp + (-0x60)); /* 0x00789A99: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x00789A9C: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789AB1; /* 0x00789A9F: je 0x789ab1 */
L_00789AA5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFDu; /* 0x00789AA5: and dword ptr [ebp - 0x60], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x40); /* 0x00789AA9: lea ecx, [ebp - 0x40] */
    goto L_0040A000; /* 0x00789AAC: jmp 0x40a000 */
L_00789AB1:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789AB1: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789AB2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789AB2u);

L_00789AB2:
    eax = MEM32(ebp + (-0x60)); /* 0x00789AB2: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x00789AB5: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789ACA; /* 0x00789AB8: je 0x789aca */
L_00789ABE:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFBu; /* 0x00789ABE: and dword ptr [ebp - 0x60], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x58); /* 0x00789AC2: lea ecx, [ebp - 0x58] */
    goto L_0040A000; /* 0x00789AC5: jmp 0x40a000 */
L_00789ACA:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789ACA: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789ACB(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x00789ACBu, -0x74, 0x0040A000u);
}

void sub_00789AD3(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x00789AD3u, -0x70, 0x0040A000u);
}

void sub_00789ADB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789ADBu);

L_00789ADB:
    eax = MEM32(ebp + (-0x60)); /* 0x00789ADB: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x00789ADE: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789AF3; /* 0x00789AE1: je 0x789af3 */
L_00789AE7:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFF7u; /* 0x00789AE7: and dword ptr [ebp - 0x60], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x58); /* 0x00789AEB: lea ecx, [ebp - 0x58] */
    goto L_0040A000; /* 0x00789AEE: jmp 0x40a000 */
L_00789AF3:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789AF3: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789AF4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789AF4u);

L_00789AF4:
    eax = MEM32(ebp + (-0x60)); /* 0x00789AF4: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    eax = eax & 0x10u; /* 0x00789AF7: and eax, 0x10 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789B0C; /* 0x00789AFA: je 0x789b0c */
L_00789B00:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFEFu; /* 0x00789B00: and dword ptr [ebp - 0x60], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x40); /* 0x00789B04: lea ecx, [ebp - 0x40] */
    goto L_0040A000; /* 0x00789B07: jmp 0x40a000 */
L_00789B0C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789B0C: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789B0D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789B0Du);

L_00789B0D:
    eax = MEM32(ebp + (-0x60)); /* 0x00789B0D: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20u);
    eax = eax & 0x20u; /* 0x00789B10: and eax, 0x20 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789B25; /* 0x00789B13: je 0x789b25 */
L_00789B19:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFDFu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFDFu; /* 0x00789B19: and dword ptr [ebp - 0x60], 0xffffffdf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x00789B1D: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x00789B20: jmp 0x40a000 */
L_00789B25:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789B25: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789B26(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x00789B26u, -0x70, 0x0040A000u);
}

void sub_00789B2E(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00815128, tail deleting destructor */
    cd_gs_cookie2(0x00789B2Eu, 0xC, -0x7C, 0, -0x4, 0x00815128u);
}

void sub_00789B60(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00789B60u, -0x10, 0x0040A000u);
}

void sub_00789B68(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00789B68u, -0x18, 0x0040A000u);
}

void sub_00789B70(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00815198, tail deleting destructor */
    cd_gs_cookie(0x00789B70u, 0xC, -0x1C, 0x00815198u);
}

void sub_00789B90(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x00789B90u, -0x88, 0x0040A000u);
}

void sub_00789B9B(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00789B9Bu, -0x84, 0x0040A000u);
}

void sub_00789BA6(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x00789BA6u, -0x88, 0x0040A000u);
}

void sub_00789BB1(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00789BB1u, -0x84, 0x0040A000u);
}

void sub_00789BBC(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x00789BBCu, -0x88, 0x0040A000u);
}

void sub_00789BC7(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00789BC7u, -0x84, 0x0040A000u);
}

void sub_00789BD2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789BD2u);

L_00789BD2:
    eax = MEM32(ebp + (-0x88)); /* 0x00789BD2: mov eax, dword ptr [ebp - 0x88] */
    PUSH32(esp, eax); /* 0x00789BD8: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00789BD9: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00789BDF: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789BE0: ret  */
    RECOMP_REGS_OUT();
}

void sub_00789BE1(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00789BE1u, -0x44, 0x0040A000u);
}

void sub_00789BE9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789BE9u);

L_00789BE9:
    eax = MEM32(ebp + (-0x80)); /* 0x00789BE9: mov eax, dword ptr [ebp - 0x80] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00789BEC: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789C01; /* 0x00789BEF: je 0x789c01 */
L_00789BF5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x80))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x80)) = MEM32(ebp + (-0x80)) & 0xFFFFFFFEu; /* 0x00789BF5: and dword ptr [ebp - 0x80], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x00789BF9: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x00789BFC: jmp 0x40a000 */
L_00789C01:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789C01: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789C02(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789C02u);

L_00789C02:
    eax = MEM32(ebp + (-0x80)); /* 0x00789C02: mov eax, dword ptr [ebp - 0x80] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x00789C05: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789C1A; /* 0x00789C08: je 0x789c1a */
L_00789C0E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x80))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x80)) = MEM32(ebp + (-0x80)) & 0xFFFFFFFDu; /* 0x00789C0E: and dword ptr [ebp - 0x80], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x5C); /* 0x00789C12: lea ecx, [ebp - 0x5c] */
    goto L_0040A000; /* 0x00789C15: jmp 0x40a000 */
L_00789C1A:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789C1A: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789C1B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789C1Bu);

L_00789C1B:
    eax = MEM32(ebp + (-0x80)); /* 0x00789C1B: mov eax, dword ptr [ebp - 0x80] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x00789C1E: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789C33; /* 0x00789C21: je 0x789c33 */
L_00789C27:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x80))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x80)) = MEM32(ebp + (-0x80)) & 0xFFFFFFFBu; /* 0x00789C27: and dword ptr [ebp - 0x80], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x74); /* 0x00789C2B: lea ecx, [ebp - 0x74] */
    goto L_0040A000; /* 0x00789C2E: jmp 0x40a000 */
L_00789C33:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789C33: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789C34(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00789C34u, -0x84, 0x0040A000u);
}

void sub_00789C3F(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00789C3Fu, -0x84, 0x0040A000u);
}

void sub_00789C4A(void) {
    /* GS cookies [edx - 0xA8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008151D0, tail deleting destructor */
    cd_gs_cookie2(0x00789C4Au, 0xC, -0xA8, 0, -0x8, 0x008151D0u);
}

void sub_00789C80(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00789C80u, -0x14, 0x0040A000u);
}

void sub_00789C88(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00789C88u, -0x18, 0x0040A000u);
}

void sub_00789C90(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789C90u);

L_00789C90:
    eax = MEM32(ebp + (-0x18)); /* 0x00789C90: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x00789C93: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00789C94: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00789C9A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789C9B: ret  */
    RECOMP_REGS_OUT();
}

void sub_00789C9C(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00815260, tail deleting destructor */
    cd_gs_cookie(0x00789C9Cu, 0xC, -0x20, 0x00815260u);
}

void sub_00789CC0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00789CC0u, 0x8, 0x0040A000u);
}

void sub_00789CC8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00789CC8u, -0x18, 0x0040A000u);
}

void sub_00789CD0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789CD0u);

L_00789CD0:
    eax = MEM32(ebp + 0x8); /* 0x00789CD0: mov eax, dword ptr [ebp + 8] */
    PUSH32(esp, eax); /* 0x00789CD3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00789CD4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00789CDA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789CDB: ret  */
    RECOMP_REGS_OUT();
}

void sub_00789CDC(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0081529C, tail deleting destructor */
    cd_gs_cookie(0x00789CDCu, 0xC, -0x20, 0x0081529Cu);
}

void sub_00789D00(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008152D8, tail deleting destructor */
    cd_gs_cookie(0x00789D00u, 0xC, -0x18, 0x008152D8u);
}

void sub_00789D20(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00789D20u, -0x78, 0x0040A000u);
}

void sub_00789D28(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00789D28u, -0x7C, 0x0040A000u);
}

void sub_00789D30(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789D30u);

L_00789D30:
    eax = MEM32(ebp + (-0x74)); /* 0x00789D30: mov eax, dword ptr [ebp - 0x74] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00789D33: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789D48; /* 0x00789D36: je 0x789d48 */
L_00789D3C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x74))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x74)) = MEM32(ebp + (-0x74)) & 0xFFFFFFFEu; /* 0x00789D3C: and dword ptr [ebp - 0x74], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x80)); /* 0x00789D40: mov ecx, dword ptr [ebp - 0x80] */
    goto L_0040A000; /* 0x00789D43: jmp 0x40a000 */
L_00789D48:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789D48: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789D49(void) {
    /* ecx = ebp - 0x130; tail 0x0043D6D0 */
    cd_ebp_lea(0x00789D49u, -0x130, 0x0043D6D0u);
}

void sub_00789D54(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00789D54u, -0x70, 0x0040A000u);
}

void sub_00789D5C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789D5Cu, -0x28, 0x0040A000u);
}

void sub_00789D64(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789D64u, -0x40, 0x0040A000u);
}

void sub_00789D6C(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789D6Cu, -0x58, 0x0040A000u);
}

void sub_00789D74(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789D74u, -0x40, 0x0040A000u);
}

void sub_00789D7C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789D7Cu, -0x28, 0x0040A000u);
}

void sub_00789D84(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789D84u, -0x58, 0x0040A000u);
}

void sub_00789D8C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789D8Cu, -0x28, 0x0040A000u);
}

void sub_00789D94(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789D94u, -0x58, 0x0040A000u);
}

void sub_00789D9C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789D9Cu, -0x40, 0x0040A000u);
}

void sub_00789DA4(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789DA4u, -0x40, 0x0040A000u);
}

void sub_00789DAC(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789DACu, -0x28, 0x0040A000u);
}

void sub_00789DB4(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789DB4u, -0x58, 0x0040A000u);
}

void sub_00789DBC(void) {
    /* GS cookies [edx - 0x134] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00815330, tail deleting destructor */
    cd_gs_cookie2(0x00789DBCu, 0xC, -0x134, 0, -0x4, 0x00815330u);
}

void sub_00789DF0(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x00789DF0u, -0x74, 0x0040A000u);
}

void sub_00789DF8(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00789DF8u, -0x78, 0x0040A000u);
}

void sub_00789E00(void) {
    /* ecx = ebp - 0x128; tail 0x0043D6D0 */
    cd_ebp_lea(0x00789E00u, -0x128, 0x0043D6D0u);
}

void sub_00789E0B(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00789E0Bu, -0x70, 0x0040A000u);
}

void sub_00789E13(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789E13u, -0x40, 0x0040A000u);
}

void sub_00789E1B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789E1Bu, -0x28, 0x0040A000u);
}

void sub_00789E23(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789E23u, -0x58, 0x0040A000u);
}

void sub_00789E2B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789E2Bu, -0x28, 0x0040A000u);
}

void sub_00789E33(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789E33u, -0x40, 0x0040A000u);
}

void sub_00789E3B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789E3Bu, -0x58, 0x0040A000u);
}

void sub_00789E43(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789E43u, -0x28, 0x0040A000u);
}

void sub_00789E4B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789E4Bu, -0x40, 0x0040A000u);
}

void sub_00789E53(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789E53u, -0x58, 0x0040A000u);
}

void sub_00789E5B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789E5Bu, -0x28, 0x0040A000u);
}

void sub_00789E63(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789E63u, -0x40, 0x0040A000u);
}

void sub_00789E6B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789E6Bu, -0x58, 0x0040A000u);
}

void sub_00789E73(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789E73u);

L_00789E73:
    ecx = MEM32(ebp + (-0x78)); /* 0x00789E73: mov ecx, dword ptr [ebp - 0x78] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x48u; /* 0x00789E76: sub ecx, 0x48 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC434)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_00789E7F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789E7Fu);
    ecx = MEM32(ebp + (-0x78)); /* 0x00789E7F: mov ecx, dword ptr [ebp - 0x78] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x50u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x50u; /* 0x00789E82: sub ecx, 0x50 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0044DD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_00789E8A(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789E8Au);

L_00789E8A:
    ecx = MEM32(ebp + (-0x74)); /* 0x00789E8A: mov ecx, dword ptr [ebp - 0x74] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3D0)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_00789E93(void) {
    /* GS cookies [edx - 0x12C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008153E0, tail deleting destructor */
    cd_gs_cookie2(0x00789E93u, 0xC, -0x12C, 0, -0x4, 0x008153E0u);
}

void sub_00789EC0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00789EC0u, -0x10, 0x0040A000u);
}

void sub_00789EC8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00789EC8u, -0x14, 0x0040A000u);
}

void sub_00789ED0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00789ED0u, -0x18, 0x0040A000u);
}

void sub_00789ED8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00789ED8u, -0x1C, 0x0040A000u);
}

void sub_00789EE0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008154A0, tail deleting destructor */
    cd_gs_cookie(0x00789EE0u, 0xC, -0x1C, 0x008154A0u);
}

void sub_00789F00(void) {
    /* ecx = *(ebp - 0x198); tail 0x0040A000 */
    cd_ebp_load(0x00789F00u, -0x198, 0x0040A000u);
}

void sub_00789F0B(void) {
    /* ecx = *(ebp - 0x19C); tail 0x0040A000 */
    cd_ebp_load(0x00789F0Bu, -0x19C, 0x0040A000u);
}

void sub_00789F16(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00789F16u, -0x88, 0x0040A000u);
}
