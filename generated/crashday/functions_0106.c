#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078D8E0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D8E0u);

L_0078D8E0:
    eax = MEM32(ebp + (-0x38)); /* 0x0078D8E0: mov eax, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078D8E3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078D8F8; /* 0x0078D8E6: je 0x78d8f8 */
L_0078D8EC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x38))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x38)) = MEM32(ebp + (-0x38)) & 0xFFFFFFFEu; /* 0x0078D8EC: and dword ptr [ebp - 0x38], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x44)); /* 0x0078D8F0: mov ecx, dword ptr [ebp - 0x44] */
    goto L_0040A000; /* 0x0078D8F3: jmp 0x40a000 */
L_0078D8F8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078D8F8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078D8F9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078D8F9u, -0x28, 0x0040A000u);
}

void sub_0078D901(void) {
    /* tail 0x00409980 */
    cd_tail(0x0078D901u, 0x00409980u);
}

void sub_0078D906(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00818A30, tail deleting destructor */
    cd_gs_cookie2(0x0078D906u, 0xC, -0x4C, 0, -0x4, 0x00818A30u);
}

void sub_0078D930(void) {
    /* ecx = ebp + 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x0078D930u, 0x4C, 0x0040A000u);
}

void sub_0078D938(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x0078D938u, 0x34, 0x0040A000u);
}

void sub_0078D940(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x0078D940u, 0x1C, 0x0040A000u);
}

void sub_0078D948(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x0078D948u, -0x6C, 0x0040A000u);
}

void sub_0078D950(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078D950u, -0x64, 0x0040A000u);
}

void sub_0078D958(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x0078D958u, -0x70, 0x0040A000u);
}

void sub_0078D960(void) {
    /* ecx = *(ebp - 0x68); tail 0x004844F0 */
    cd_ebp_load(0x0078D960u, -0x68, 0x004844F0u);
}

void sub_0078D968(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D968u);
    ecx = MEM32(ebp + (-0x68)); /* 0x0078D968: mov ecx, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1F0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1F0u; /* 0x0078D96B: add ecx, 0x1f0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D976(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D976u);
    ecx = MEM32(ebp + (-0x68)); /* 0x0078D976: mov ecx, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x208u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x208u; /* 0x0078D979: add ecx, 0x208 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D984(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D984u);
    ecx = MEM32(ebp + (-0x68)); /* 0x0078D984: mov ecx, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x220u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x220u; /* 0x0078D987: add ecx, 0x220 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D992(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078D992u, -0x44, 0x0040A000u);
}

void sub_0078D99A(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078D99Au, -0x2C, 0x0040A000u);
}

void sub_0078D9A2(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078D9A2u, -0x5C, 0x0040A000u);
}

void sub_0078D9AA(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00818A70, tail deleting destructor */
    cd_gs_cookie2(0x0078D9AAu, 0xC, -0x78, 0, -0x8, 0x00818A70u);
}

void sub_0078D9D0(void) {
    /* ecx = *(ebp - 0x10); tail 0x004844F0 */
    cd_ebp_load(0x0078D9D0u, -0x10, 0x004844F0u);
}

void sub_0078D9D8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D9D8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078D9D8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1F0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1F0u; /* 0x0078D9DB: add ecx, 0x1f0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D9E6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D9E6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078D9E6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x208u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x208u; /* 0x0078D9E9: add ecx, 0x208 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D9F4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D9F4u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078D9F4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x220u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x220u; /* 0x0078D9F7: add ecx, 0x220 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078DA02(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00818B20, tail deleting destructor */
    cd_gs_cookie(0x0078DA02u, 0xC, -0x14, 0x00818B20u);
}

void sub_0078DA20(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078DA20u, -0x4C, 0x0040A000u);
}

void sub_0078DA28(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x0078DA28u, -0x50, 0x0040A000u);
}

void sub_0078DA30(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x0078DA30u, -0x54, 0x0040A000u);
}

void sub_0078DA38(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078DA38u, -0x48, 0x0040A000u);
}

void sub_0078DA40(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078DA40u, -0x48, 0x0040A000u);
}

void sub_0078DA48(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078DA48u, -0x4C, 0x0040A000u);
}

void sub_0078DA50(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078DA50u, -0x44, 0x0040A000u);
}

void sub_0078DA58(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DA58u, -0x2C, 0x0040A000u);
}

void sub_0078DA60(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx - 0x54], eax += 0xC, vtable 0x00818B68, tail deleting destructor */
    cd_gs_cookie2(0x0078DA60u, -0x54, -0x58, 0xC, -0x8, 0x00818B68u);
}

void sub_0078DA90(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x0078DA90u, -0xF4, 0x0040A000u);
}

void sub_0078DA9B(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x0078DA9Bu, -0xF0, 0x0040A000u);
}

void sub_0078DAA6(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x0078DAA6u, -0xD4, 0x0040A000u);
}

void sub_0078DAB1(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x0078DAB1u, -0xEC, 0x0040A000u);
}

void sub_0078DABC(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x0078DABCu, -0xF4, 0x0040A000u);
}

void sub_0078DAC7(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x0078DAC7u, -0xF0, 0x0040A000u);
}

void sub_0078DAD2(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0078DAD2u, -0x74, 0x0040A000u);
}

void sub_0078DADA(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DADAu, -0x5C, 0x0040A000u);
}

void sub_0078DAE2(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078DAE2u, -0x44, 0x0040A000u);
}

void sub_0078DAEA(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DAEAu, -0x8C, 0x0040A000u);
}

void sub_0078DAF5(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0078DAF5u, -0xA4, 0x0040A000u);
}

void sub_0078DB00(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DB00u, -0x2C, 0x0040A000u);
}

void sub_0078DB08(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x0078DB08u, -0xF4, 0x0040A000u);
}

void sub_0078DB13(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0078DB13u, -0xBC, 0x0040A000u);
}

void sub_0078DB1E(void) {
    /* GS cookies [edx - 0x100] and [edx - 0x8] from [edx - 0xFC], eax += 0xC, vtable 0x00818BD0, tail deleting destructor */
    cd_gs_cookie2(0x0078DB1Eu, -0xFC, -0x100, 0xC, -0x8, 0x00818BD0u);
}

void sub_0078DB50(void) {
    /* ecx = ebp - 0x9C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DB50u, -0x9C, 0x0040A000u);
}

void sub_0078DB5B(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DB5Bu, -0x6C, 0x0040A000u);
}

void sub_0078DB63(void) {
    /* ecx = ebp - 0x9C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DB63u, -0x9C, 0x0040A000u);
}

void sub_0078DB6E(void) {
    /* ecx = ebp - 0x84; tail 0x0040A000 */
    cd_ebp_lea(0x0078DB6Eu, -0x84, 0x0040A000u);
}

void sub_0078DB79(void) {
    /* GS cookies [edx - 0xA8] and [edx - 0x8] from [edx - 0xA4], eax += 0xC, vtable 0x00818C68, tail deleting destructor */
    cd_gs_cookie2(0x0078DB79u, -0xA4, -0xA8, 0xC, -0x8, 0x00818C68u);
}

void sub_0078DBB0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078DBB0u, 0x8, 0x0040A000u);
}

void sub_0078DBB8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078DBB8u, -0x28, 0x0040A000u);
}

void sub_0078DBC0(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00818CB4, tail deleting destructor */
    cd_gs_cookie2(0x0078DBC0u, 0xC, -0x34, 0, -0x4, 0x00818CB4u);
}

void sub_0078DBF0(void) {
    /* ecx = ebp + 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078DBF0u, 0x44, 0x0040A000u);
}

void sub_0078DBF8(void) {
    /* ecx = ebp + 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DBF8u, 0x2C, 0x0040A000u);
}

void sub_0078DC00(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x0078DC00u, 0x14, 0x0040A000u);
}

void sub_0078DC08(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078DC08u, -0x10, 0x0040A000u);
}

void sub_0078DC10(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078DC10u, -0x14, 0x0040A000u);
}

void sub_0078DC18(void) {
    /* ecx = *(ebp - 0x20); tail 0x00497AB0 */
    cd_ebp_load(0x0078DC18u, -0x20, 0x00497AB0u);
}

void sub_0078DC20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078DC20u);

L_0078DC20:
    eax = MEM32(ebp + (-0x14)); /* 0x0078DC20: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x0078DC23: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078DC24: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078DC2A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078DC2B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078DC2C(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078DC2Cu, -0x10, 0x0040A000u);
}

void sub_0078DC34(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078DC34u, -0x18, 0x0040A000u);
}

void sub_0078DC3C(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078DC3Cu, -0x1C, 0x0040A000u);
}

void sub_0078DC44(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078DC44u);

L_0078DC44:
    eax = MEM32(ebp + (-0x1C)); /* 0x0078DC44: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x0078DC47: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078DC48: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078DC4E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078DC4F: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078DC50(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078DC50u, -0x18, 0x0040A000u);
}

void sub_0078DC58(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078DC58u, -0x14, 0x0040A000u);
}

void sub_0078DC60(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078DC60u, -0x10, 0x0040A000u);
}

void sub_0078DC68(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078DC68u);

L_0078DC68:
    eax = MEM32(ebp + (-0x1C)); /* 0x0078DC68: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x0078DC6B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078DC6C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078DC72: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078DC73: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078DC74(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078DC74u, -0x18, 0x0040A000u);
}

void sub_0078DC7C(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078DC7Cu, -0x14, 0x0040A000u);
}

void sub_0078DC84(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078DC84u, -0x10, 0x0040A000u);
}

void sub_0078DC8C(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00818CE8, tail deleting destructor */
    cd_gs_cookie(0x0078DC8Cu, 0xC, -0x28, 0x00818CE8u);
}

void sub_0078DCB0(void) {
    /* ecx = *(ebp - 0x10); tail 0x00497AB0 */
    cd_ebp_load(0x0078DCB0u, -0x10, 0x00497AB0u);
}

void sub_0078DCB8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00818DB0, tail deleting destructor */
    cd_gs_cookie(0x0078DCB8u, 0xC, -0x10, 0x00818DB0u);
}

void sub_0078DCE0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078DCE0u, -0x14, 0x0040A000u);
}

void sub_0078DCE8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078DCE8u, -0x18, 0x0040A000u);
}

void sub_0078DCF0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078DCF0u, -0x14, 0x0040A000u);
}

void sub_0078DCF8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078DCF8u, -0x18, 0x0040A000u);
}

void sub_0078DD00(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078DD00u, -0x14, 0x0040A000u);
}

void sub_0078DD08(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078DD08u, -0x18, 0x0040A000u);
}

void sub_0078DD10(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078DD10u, -0x14, 0x0040A000u);
}

void sub_0078DD18(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x00818DDC, tail deleting destructor */
    cd_gs_cookie(0x0078DD18u, -0x24, -0x28, 0x00818DDCu);
}

void sub_0078DD40(void) {
    /* ecx = ebp + 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x0078DD40u, 0x48, 0x0040A000u);
}

void sub_0078DD48(void) {
    /* ecx = ebp + 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x0078DD48u, 0x30, 0x0040A000u);
}

void sub_0078DD50(void) {
    /* ecx = ebp + 0x18; tail 0x0040A000 */
    cd_ebp_lea(0x0078DD50u, 0x18, 0x0040A000u);
}

void sub_0078DD58(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078DD58u, -0x30, 0x0040A000u);
}

void sub_0078DD60(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x0078DD60u, -0x3C, 0x0040A000u);
}

void sub_0078DD68(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x0078DD68u, -0x34, 0x0040A000u);
}

void sub_0078DD70(void) {
    /* ecx = *(ebp - 0x40); tail 0x004844F0 */
    cd_ebp_load(0x0078DD70u, -0x40, 0x004844F0u);
}

void sub_0078DD78(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078DD78u, -0x28, 0x0040A000u);
}

void sub_0078DD80(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00818E38, tail deleting destructor */
    cd_gs_cookie2(0x0078DD80u, 0xC, -0x44, 0, -0x4, 0x00818E38u);
}

void sub_0078DDB0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DDB0u, -0x2C, 0x0040A000u);
}

void sub_0078DDB8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DDB8u, -0x2C, 0x0040A000u);
}

void sub_0078DDC0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DDC0u, -0x2C, 0x0040A000u);
}

void sub_0078DDC8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DDC8u, -0x2C, 0x0040A000u);
}

void sub_0078DDD0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DDD0u, -0x2C, 0x0040A000u);
}

void sub_0078DDD8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DDD8u, -0x2C, 0x0040A000u);
}

void sub_0078DDE0(void) {
    /* GS cookies [edx - 0x30] and [edx - 0x8] from [edx - 0x2C], eax += 0xC, vtable 0x00818EA0, tail deleting destructor */
    cd_gs_cookie2(0x0078DDE0u, -0x2C, -0x30, 0xC, -0x8, 0x00818EA0u);
}
