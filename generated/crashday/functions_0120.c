#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00791F99(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00791F99u, -0xDC, 0x0040A000u);
}

void sub_00791FA4(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791FA4u, -0x1AC, 0x0040A000u);
}

void sub_00791FAF(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791FAFu, -0x1B4, 0x0040A000u);
}

void sub_00791FBA(void) {
    /* ecx = ebp - 0x124; tail 0x0040A000 */
    cd_ebp_lea(0x00791FBAu, -0x124, 0x0040A000u);
}

void sub_00791FC5(void) {
    /* ecx = ebp - 0x124; tail 0x0040A000 */
    cd_ebp_lea(0x00791FC5u, -0x124, 0x0040A000u);
}

void sub_00791FD0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791FD0u);

L_00791FD0:
    eax = MEM32(ebp + (-0x1AC)); /* 0x00791FD0: mov eax, dword ptr [ebp - 0x1ac] */
    PUSH32(esp, eax); /* 0x00791FD6: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791FD7: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791FDD: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791FDE: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791FDF(void) {
    /* ecx = ebp - 0x124; tail 0x0040A000 */
    cd_ebp_lea(0x00791FDFu, -0x124, 0x0040A000u);
}

void sub_00791FEA(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791FEAu, -0x1AC, 0x0040A000u);
}

void sub_00791FF5(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791FF5u, -0x1B0, 0x0040A000u);
}

void sub_00792000(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792000u);

L_00792000:
    eax = MEM32(ebp + (-0x1B0)); /* 0x00792000: mov eax, dword ptr [ebp - 0x1b0] */
    PUSH32(esp, eax); /* 0x00792006: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x00792007: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079200D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079200E: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079200F(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x0079200Fu, -0x1AC, 0x0040A000u);
}

void sub_0079201A(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x0079201Au, -0x1B0, 0x0040A000u);
}

void sub_00792025(void) {
    /* ecx = *(ebp - 0x1C8); tail 0x0040A000 */
    cd_ebp_load(0x00792025u, -0x1C8, 0x0040A000u);
}

void sub_00792030(void) {
    /* ecx = ebp - 0x184; tail 0x0040A000 */
    cd_ebp_lea(0x00792030u, -0x184, 0x0040A000u);
}

void sub_0079203B(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x0079203Bu, -0x1B0, 0x0040A000u);
}

void sub_00792046(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00792046u, -0x1AC, 0x0040A000u);
}

void sub_00792051(void) {
    /* ecx = ebp - 0x19C; tail 0x0040A000 */
    cd_ebp_lea(0x00792051u, -0x19C, 0x0040A000u);
}

void sub_0079205C(void) {
    /* ecx = ebp - 0x154; tail 0x0040A000 */
    cd_ebp_lea(0x0079205Cu, -0x154, 0x0040A000u);
}

void sub_00792067(void) {
    /* ecx = ebp - 0x13C; tail 0x0040A000 */
    cd_ebp_lea(0x00792067u, -0x13C, 0x0040A000u);
}

void sub_00792072(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00792072u, -0xDC, 0x0040A000u);
}

void sub_0079207D(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x0079207Du, -0x1AC, 0x0040A000u);
}

void sub_00792088(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00792088u, -0x1B0, 0x0040A000u);
}

void sub_00792093(void) {
    /* ecx = *(ebp - 0x1C8); tail 0x0040A000 */
    cd_ebp_load(0x00792093u, -0x1C8, 0x0040A000u);
}

void sub_0079209E(void) {
    /* ecx = *(ebp - 0x1B8); tail 0x0040A000 */
    cd_ebp_load(0x0079209Eu, -0x1B8, 0x0040A000u);
}

void sub_007920A9(void) {
    /* ecx = ebp - 0x124; tail 0x0040A000 */
    cd_ebp_lea(0x007920A9u, -0x124, 0x0040A000u);
}

void sub_007920B4(void) {
    /* ecx = ebp - 0x16C; tail 0x0040A000 */
    cd_ebp_lea(0x007920B4u, -0x16C, 0x0040A000u);
}

void sub_007920BF(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x007920BFu, -0x1AC, 0x0040A000u);
}

void sub_007920CA(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x007920CAu, -0x1B0, 0x0040A000u);
}

void sub_007920D5(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x007920D5u, -0x1AC, 0x0040A000u);
}

void sub_007920E0(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x007920E0u, -0x1AC, 0x0040A000u);
}

void sub_007920EB(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x007920EBu, -0x1B4, 0x0040A000u);
}

void sub_007920F6(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x007920F6u, -0x1AC, 0x0040A000u);
}

void sub_00792101(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00792101u, -0x1B4, 0x0040A000u);
}

void sub_0079210C(void) {
    /* GS cookies [edx - 0x1D8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081D228, tail deleting destructor */
    cd_gs_cookie2(0x0079210Cu, 0xC, -0x1D8, 0, -0x8, 0x0081D228u);
}

void sub_00792140(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792140u, -0x10, 0x0040A000u);
}

void sub_00792148(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792148u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00792148: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x58u; /* 0x0079214B: add ecx, 0x58 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792153(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792153u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00792153: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x74u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x74u; /* 0x00792156: add ecx, 0x74 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079215E(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0081D608, tail deleting destructor */
    cd_gs_cookie(0x0079215Eu, 0xC, -0x8, 0x0081D608u);
}

void sub_00792180(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792180u, -0x10, 0x0040A000u);
}

void sub_00792188(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792188u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00792188: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x58u; /* 0x0079218B: add ecx, 0x58 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792193(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792193u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00792193: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x74u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x74u; /* 0x00792196: add ecx, 0x74 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079219E(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0081D644, tail deleting destructor */
    cd_gs_cookie(0x0079219Eu, 0xC, -0x10, 0x0081D644u);
}

void sub_007921C0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0063E070 */
    cd_ebp_load(0x007921C0u, -0x14, 0x0063E070u);
}

void sub_007921C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007921C8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007921C8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x948u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x948u; /* 0x007921CB: add ecx, 0x948 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A870u); { RECOMP_REGS_OUT(); return; }
}

void sub_007921D6(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007921D6u, -0x10, 0x0040A000u);
}

void sub_007921DE(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007921DEu, -0x18, 0x0040A000u);
}

void sub_007921E6(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007921E6u, -0x18, 0x0040A000u);
}

void sub_007921EE(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007921EEu, -0x10, 0x0040A000u);
}

void sub_007921F6(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007921F6u, -0x18, 0x0040A000u);
}

void sub_007921FE(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007921FEu, -0x10, 0x0040A000u);
}

void sub_00792206(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0081D680, tail deleting destructor */
    cd_gs_cookie(0x00792206u, 0xC, -0x1C, 0x0081D680u);
}

void sub_00792230(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00792230u, -0x28, 0x0040A000u);
}

void sub_00792238(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00792238u, -0x40, 0x0040A000u);
}

void sub_00792240(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081D6E8, tail deleting destructor */
    cd_gs_cookie2(0x00792240u, 0xC, -0x6C, 0, -0x4, 0x0081D6E8u);
}

void sub_00792270(void) {
    /* ecx = ebp - 0x158; tail 0x0040A000 */
    cd_ebp_lea(0x00792270u, -0x158, 0x0040A000u);
}

void sub_0079227B(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x0079227Bu, -0x1B4, 0x0040A000u);
}

void sub_00792286(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x00792286u, -0x1D4, 0x0040A000u);
}

void sub_00792291(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x00792291u, -0x1C4, 0x0040A000u);
}

void sub_0079229C(void) {
    /* ecx = *(ebp - 0x1D8); tail 0x0040A000 */
    cd_ebp_load(0x0079229Cu, -0x1D8, 0x0040A000u);
}

void sub_007922A7(void) {
    /* ecx = *(ebp - 0x1D8); tail 0x0040A000 */
    cd_ebp_load(0x007922A7u, -0x1D8, 0x0040A000u);
}

void sub_007922B2(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007922B2u, -0x1C4, 0x0040A000u);
}

void sub_007922BD(void) {
    /* ecx = *(ebp - 0x1D8); tail 0x0040A000 */
    cd_ebp_load(0x007922BDu, -0x1D8, 0x0040A000u);
}

void sub_007922C8(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007922C8u, -0x1C4, 0x0040A000u);
}

void sub_007922D3(void) {
    /* ecx = *(ebp - 0x1D8); tail 0x0040A000 */
    cd_ebp_load(0x007922D3u, -0x1D8, 0x0040A000u);
}

void sub_007922DE(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007922DEu, -0x1C4, 0x0040A000u);
}

void sub_007922E9(void) {
    /* ecx = *(ebp - 0x1D8); tail 0x0040A000 */
    cd_ebp_load(0x007922E9u, -0x1D8, 0x0040A000u);
}

void sub_007922F4(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007922F4u, -0x1C4, 0x0040A000u);
}

void sub_007922FF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007922FFu);

L_007922FF:
    eax = MEM32(ebp + (-0x1D8)); /* 0x007922FF: mov eax, dword ptr [ebp - 0x1d8] */
    PUSH32(esp, eax); /* 0x00792305: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00792306: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079230C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079230D: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079230E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079230Eu);

L_0079230E:
    eax = MEM32(ebp + (-0x1B0)); /* 0x0079230E: mov eax, dword ptr [ebp - 0x1b0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00792314: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079232F; /* 0x00792317: je 0x79232f */
L_0079231D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1B0))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x1B0)) = MEM32(ebp + (-0x1B0)) & 0xFFFFFFFEu; /* 0x0079231D: and dword ptr [ebp - 0x1b0], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x170); /* 0x00792324: lea ecx, [ebp - 0x170] */
    goto L_0040A000; /* 0x0079232A: jmp 0x40a000 */
L_0079232F:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079232F: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00792330(void) {
    /* ecx = *(ebp - 0x1D8); tail 0x006377A0 */
    cd_ebp_load(0x00792330u, -0x1D8, 0x006377A0u);
}

void sub_0079233B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079233Bu);

L_0079233B:
    eax = MEM32(ebp + (-0x1D8)); /* 0x0079233B: mov eax, dword ptr [ebp - 0x1d8] */
    PUSH32(esp, eax); /* 0x00792341: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00792342: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00792348: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00792349: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079234A(void) {
    /* ecx = *(ebp - 0x1D8); tail 0x0040A000 */
    cd_ebp_load(0x0079234Au, -0x1D8, 0x0040A000u);
}

void sub_00792355(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x00792355u, -0x1C4, 0x0040A000u);
}

void sub_00792360(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00792360u, -0x1B4, 0x0040A000u);
}

void sub_0079236B(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x0079236Bu, -0x1D4, 0x0040A000u);
}

void sub_00792376(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x00792376u, -0x140, 0x0040A000u);
}

void sub_00792381(void) {
    /* GS cookies [edx - 0x1E0] and [edx - 0x8] from [edx - 0x1DC], eax += 0xC, vtable 0x0081D720, tail deleting destructor */
    cd_gs_cookie2(0x00792381u, -0x1DC, -0x1E0, 0xC, -0x8, 0x0081D720u);
}

void sub_007923B0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007923B0u, -0x64, 0x0040A000u);
}

void sub_007923B8(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007923B8u, -0x98, 0x0040A000u);
}

void sub_007923C3(void) {
    /* GS cookies [edx - 0xA8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081D860, tail deleting destructor */
    cd_gs_cookie2(0x007923C3u, 0xC, -0xA8, 0, -0x8, 0x0081D860u);
}

void sub_007923F0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007923F0u, -0x38, 0x0040A000u);
}

void sub_007923F8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007923F8u, -0x34, 0x0040A000u);
}

void sub_00792400(void) {
    /* GS cookie [edx - 0x38] from [edx + 0xC], vtable 0x0081D894, tail deleting destructor */
    cd_gs_cookie(0x00792400u, 0xC, -0x38, 0x0081D894u);
}

void sub_00792420(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792420u);

L_00792420:
    eax = MEM32(ebp + (-0x13C)); /* 0x00792420: mov eax, dword ptr [ebp - 0x13c] */
    PUSH32(esp, eax); /* 0x00792426: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00792427: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079242D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079242E: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079242F(void) {
    /* ecx = *(ebp - 0x13C); tail 0x004E0EA0 */
    cd_ebp_load(0x0079242Fu, -0x13C, 0x004E0EA0u);
}

void sub_0079243A(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x0079243Au, -0x154, 0x0040A000u);
}

void sub_00792445(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x00792445u, -0x150, 0x0040A000u);
}

void sub_00792450(void) {
    /* GS cookies [edx - 0x174] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081D8C8, tail deleting destructor */
    cd_gs_cookie2(0x00792450u, 0xC, -0x174, 0, -0x4, 0x0081D8C8u);
}

void sub_00792480(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x00792480u, -0xA0, 0x0040A000u);
}

void sub_0079248B(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x0079248Bu, -0xAC, 0x0040A000u);
}

void sub_00792496(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00792496u, -0xAC, 0x0040A000u);
}

void sub_007924A1(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007924A1u, -0xA0, 0x0040A000u);
}

void sub_007924AC(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007924ACu, -0xAC, 0x0040A000u);
}

void sub_007924B7(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007924B7u, -0xA0, 0x0040A000u);
}

void sub_007924C2(void) {
    /* GS cookies [edx - 0xC8] and [edx - 0x8] from [edx - 0xC4], eax += 0x8, vtable 0x0081D91C, tail deleting destructor */
    cd_gs_cookie2(0x007924C2u, -0xC4, -0xC8, 0x8, -0x8, 0x0081D91Cu);
}

void sub_007924F0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007924F0u);

    goto L_007924F0;
L_0078001C:
    { _itail_tgt = (uint32_t)(MEM32(0x7CC670)); goto _ljump; }
L_007924F0:
    eax = 0x0081D970u; /* 0x007924F0: mov eax, 0x81d970 */
    RECOMP_BACKEDGE();
    goto L_0078001C; /* 0x007924F5: jmp 0x78001c */
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_00792500(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0063E070 */
    cd_ebp_load(0x00792500u, -0xA8, 0x0063E070u);
}

void sub_0079250B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079250Bu);
    ecx = MEM32(ebp + (-0xA8)); /* 0x0079250B: mov ecx, dword ptr [ebp - 0xa8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x970u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x970u; /* 0x00792511: add ecx, 0x970 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079251C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079251Cu, -0x44, 0x0040A000u);
}

void sub_00792524(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792524u, -0x2C, 0x0040A000u);
}
