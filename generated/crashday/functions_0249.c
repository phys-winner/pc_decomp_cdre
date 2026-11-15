#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B9BC9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9BC9u);

L_007B9BC9:
    eax = MEM32(ebp + (-0x1E4)); /* 0x007B9BC9: mov eax, dword ptr [ebp - 0x1e4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20u);
    eax = eax & 0x20u; /* 0x007B9BCF: and eax, 0x20 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9BEA; /* 0x007B9BD2: je 0x7b9bea */
L_007B9BD8:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1E4))); _flag_b = (uint32_t)(0xFFFFFFDFu);
    MEM32(ebp + (-0x1E4)) = MEM32(ebp + (-0x1E4)) & 0xFFFFFFDFu; /* 0x007B9BD8: and dword ptr [ebp - 0x1e4], 0xffffffdf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1A8); /* 0x007B9BDF: lea ecx, [ebp - 0x1a8] */
    goto L_0040A000; /* 0x007B9BE5: jmp 0x40a000 */
L_007B9BEA:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9BEA: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9BEB(void) {
    /* ecx = ebp - 0x190; tail 0x0040A000 */
    cd_ebp_lea(0x007B9BEBu, -0x190, 0x0040A000u);
}

void sub_007B9BF6(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007B9BF6u, -0xE8, 0x0040A000u);
}

void sub_007B9C01(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007B9C01u, -0x130, 0x0040A000u);
}

void sub_007B9C0C(void) {
    /* ecx = *(ebp - 0x1F8); tail 0x0040A000 */
    cd_ebp_load(0x007B9C0Cu, -0x1F8, 0x0040A000u);
}

void sub_007B9C17(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007B9C17u, -0x1E0, 0x0040A000u);
}

void sub_007B9C22(void) {
    /* ecx = *(ebp - 0x1F8); tail 0x0040A000 */
    cd_ebp_load(0x007B9C22u, -0x1F8, 0x0040A000u);
}

void sub_007B9C2D(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007B9C2Du, -0x1E0, 0x0040A000u);
}

void sub_007B9C38(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9C38u);

L_007B9C38:
    eax = MEM32(ebp + (-0x1F8)); /* 0x007B9C38: mov eax, dword ptr [ebp - 0x1f8] */
    PUSH32(esp, eax); /* 0x007B9C3E: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007B9C3F: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9C45: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9C46: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9C47(void) {
    /* ecx = *(ebp - 0x1F8); tail 0x0063D370 */
    cd_ebp_load(0x007B9C47u, -0x1F8, 0x0063D370u);
}

void sub_007B9C52(void) {
    /* ecx = *(ebp - 0x200); tail 0x0063D370 */
    cd_ebp_load(0x007B9C52u, -0x200, 0x0063D370u);
}

void sub_007B9C5D(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9C5Du, -0x28, 0x0040A000u);
}

void sub_007B9C65(void) {
    /* GS cookies [edx - 0x204] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00843A08, tail deleting destructor */
    cd_gs_cookie2(0x007B9C65u, 0xC, -0x204, 0, -0x4, 0x00843A08u);
}

void sub_007B9C90(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B9C90u, 0x8, 0x0040A000u);
}

void sub_007B9C98(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9C98u, -0x28, 0x0040A000u);
}

void sub_007B9CA0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B9CA0u, -0x40, 0x0040A000u);
}

void sub_007B9CA8(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0063D370 */
    cd_ebp_load(0x007B9CA8u, -0x4C, 0x0063D370u);
}

void sub_007B9CB0(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00843B58, tail deleting destructor */
    cd_gs_cookie2(0x007B9CB0u, 0xC, -0x54, 0, -0x4, 0x00843B58u);
}

void sub_007B9CE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B9CE0u, -0x10, 0x0040A000u);
}

void sub_007B9CE8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9CE8u, -0x14, 0x0040A000u);
}

void sub_007B9CF0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B9CF0u, -0x18, 0x0040A000u);
}

void sub_007B9CF8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B9CF8u, -0x1C, 0x0040A000u);
}

void sub_007B9D00(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00843B9C, tail deleting destructor */
    cd_gs_cookie(0x007B9D00u, 0xC, -0x24, 0x00843B9Cu);
}

void sub_007B9D20(void) {
    /* ecx = *(ebp - 0x234); tail 0x0040A000 */
    cd_ebp_load(0x007B9D20u, -0x234, 0x0040A000u);
}

void sub_007B9D2B(void) {
    /* ecx = *(ebp - 0x238); tail 0x0040A000 */
    cd_ebp_load(0x007B9D2Bu, -0x238, 0x0040A000u);
}

void sub_007B9D36(void) {
    /* ecx = *(ebp - 0x230); tail 0x0040A000 */
    cd_ebp_load(0x007B9D36u, -0x230, 0x0040A000u);
}

void sub_007B9D41(void) {
    /* ecx = *(ebp - 0x23C); tail 0x0040A000 */
    cd_ebp_load(0x007B9D41u, -0x23C, 0x0040A000u);
}

void sub_007B9D4C(void) {
    /* ecx = ebp - 0x228; tail 0x0040A000 */
    cd_ebp_lea(0x007B9D4Cu, -0x228, 0x0040A000u);
}

void sub_007B9D57(void) {
    /* GS cookies [edx - 0x244] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00843BE0, tail deleting destructor */
    cd_gs_cookie2(0x007B9D57u, 0xC, -0x244, 0, -0x4, 0x00843BE0u);
}

void sub_007B9D80(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B9D80u, -0x1C, 0x0040A000u);
}

void sub_007B9D88(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B9D88u, -0x20, 0x0040A000u);
}

void sub_007B9D90(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00843C2C, tail deleting destructor */
    cd_gs_cookie(0x007B9D90u, 0xC, -0x24, 0x00843C2Cu);
}

void sub_007B9DB0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9DB0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B9DB0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B9DB3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B9DBB(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00843C60, tail deleting destructor */
    cd_gs_cookie(0x007B9DBBu, 0xC, -0x14, 0x00843C60u);
}

void sub_007B9DE0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9DE0u, -0x14, 0x0040A000u);
}

void sub_007B9DE8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B9DE8u, -0x18, 0x0040A000u);
}

void sub_007B9DF0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B9DF0u, -0x18, 0x0040A000u);
}

void sub_007B9DF8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9DF8u, -0x14, 0x0040A000u);
}

void sub_007B9E00(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B9E00u, -0x18, 0x0040A000u);
}

void sub_007B9E08(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9E08u, -0x14, 0x0040A000u);
}

void sub_007B9E10(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B9E10u, -0x18, 0x0040A000u);
}

void sub_007B9E18(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9E18u, -0x14, 0x0040A000u);
}

void sub_007B9E20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9E20u);

L_007B9E20:
    eax = MEM32(ebp + 0xC); /* 0x007B9E20: mov eax, dword ptr [ebp + 0xc] */
    PUSH32(esp, eax); /* 0x007B9E23: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B9E24: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9E2A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9E2B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9E2C(void) {
    /* ecx = *(ebp + 0x8); tail 0x004E0E80 */
    cd_ebp_load(0x007B9E2Cu, 0x8, 0x004E0E80u);
}

void sub_007B9E34(void) {
    /* ecx = *(ebp + 0x8); tail 0x004E0E80 */
    cd_ebp_load(0x007B9E34u, 0x8, 0x004E0E80u);
}

void sub_007B9E3C(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00843C90, tail deleting destructor */
    cd_gs_cookie(0x007B9E3Cu, 0xC, -0x1C, 0x00843C90u);
}

void sub_007B9E60(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B9E60u, 0x8, 0x0040A000u);
}

void sub_007B9E68(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B9E68u, -0x10, 0x0040A000u);
}

void sub_007B9E70(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B9E70u, 0x8, 0x0040A000u);
}

void sub_007B9E78(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B9E78u, -0x10, 0x0040A000u);
}

void sub_007B9E80(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B9E80u, 0x8, 0x0040A000u);
}

void sub_007B9E88(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B9E88u, -0x10, 0x0040A000u);
}

void sub_007B9E90(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B9E90u, 0x8, 0x0040A000u);
}

void sub_007B9E98(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B9E98u, -0x10, 0x0040A000u);
}

void sub_007B9EA0(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00843D10, tail deleting destructor */
    cd_gs_cookie(0x007B9EA0u, 0xC, -0x10, 0x00843D10u);
}

void sub_007B9EC0(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007B9EC0u, -0x140, 0x0040A000u);
}

void sub_007B9ECB(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007B9ECBu, -0x13C, 0x0040A000u);
}

void sub_007B9ED6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9ED6u, -0x28, 0x0040A000u);
}

void sub_007B9EDE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9EDEu);

L_007B9EDE:
    eax = MEM32(ebp + (-0x13C)); /* 0x007B9EDE: mov eax, dword ptr [ebp - 0x13c] */
    PUSH32(esp, eax); /* 0x007B9EE4: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007B9EE5: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9EEB: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9EEC: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9EED(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9EEDu);

L_007B9EED:
    eax = MEM32(ebp + (-0x13C)); /* 0x007B9EED: mov eax, dword ptr [ebp - 0x13c] */
    PUSH32(esp, eax); /* 0x007B9EF3: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007B9EF4: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9EFA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9EFB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9EFC(void) {
    /* GS cookies [edx - 0x144] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00843D78, tail deleting destructor */
    cd_gs_cookie2(0x007B9EFCu, 0xC, -0x144, 0, -0x4, 0x00843D78u);
}

void sub_007B9F30(void) {
    /* ecx = *(ebp - 0x10); tail 0x006377A0 */
    cd_ebp_load(0x007B9F30u, -0x10, 0x006377A0u);
}

void sub_007B9F38(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00843DC4, tail deleting destructor */
    cd_gs_cookie(0x007B9F38u, 0xC, -0x14, 0x00843DC4u);
}

void sub_007B9F60(void) {
    /* ecx = *(ebp - 0x10); tail 0x00648880 */
    cd_ebp_load(0x007B9F60u, -0x10, 0x00648880u);
}

void sub_007B9F68(void) {
    /* ecx = *(ebp - 0x10); tail 0x006377A0 */
    cd_ebp_load(0x007B9F68u, -0x10, 0x006377A0u);
}

void sub_007B9F70(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00843DF0, tail deleting destructor */
    cd_gs_cookie(0x007B9F70u, 0xC, -0x14, 0x00843DF0u);
}

void sub_007B9F90(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007B9F90u, -0x144, 0x0040A000u);
}

void sub_007B9F9B(void) {
    /* ecx = *(ebp - 0x148); tail 0x0040A000 */
    cd_ebp_load(0x007B9F9Bu, -0x148, 0x0040A000u);
}

void sub_007B9FA6(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x007B9FA6u, -0x140, 0x0040A000u);
}

void sub_007B9FB1(void) {
    /* GS cookies [edx - 0x150] and [edx - 0x8] from [edx - 0x14C], eax += 0xC, vtable 0x00843E24, tail deleting destructor */
    cd_gs_cookie2(0x007B9FB1u, -0x14C, -0x150, 0xC, -0x8, 0x00843E24u);
}

void sub_007B9FE0(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007B9FE0u, -0xE4, 0x0040A000u);
}

void sub_007B9FEB(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007B9FEBu, -0xCC, 0x0040A000u);
}

void sub_007B9FF6(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B9FF6u, -0x58, 0x0040A000u);
}

void sub_007B9FFE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B9FFEu, -0x40, 0x0040A000u);
}

void sub_007BA006(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BA006u, -0x58, 0x0040A000u);
}

void sub_007BA00E(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007BA00Eu, -0xCC, 0x0040A000u);
}

void sub_007BA019(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007BA019u, -0xC4, 0x0040A000u);
}

void sub_007BA024(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007BA024u, -0xC0, 0x0040A000u);
}

void sub_007BA02F(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007BA02Fu, -0xBC, 0x0040A000u);
}

void sub_007BA03A(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BA03Au, -0x28, 0x0040A000u);
}

void sub_007BA042(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BA042u);

L_007BA042:
    eax = MEM32(ebp + (-0xC4)); /* 0x007BA042: mov eax, dword ptr [ebp - 0xc4] */
    PUSH32(esp, eax); /* 0x007BA048: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BA049: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BA04F: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BA050: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BA051(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BA051u, -0x40, 0x0040A000u);
}

void sub_007BA059(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BA059u, -0x58, 0x0040A000u);
}

void sub_007BA061(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007BA061u, -0xC4, 0x0040A000u);
}

void sub_007BA06C(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007BA06Cu, -0xC0, 0x0040A000u);
}

void sub_007BA077(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007BA077u, -0xBC, 0x0040A000u);
}

void sub_007BA082(void) {
    /* ecx = *(ebp - 0xD4); tail 0x0040A000 */
    cd_ebp_load(0x007BA082u, -0xD4, 0x0040A000u);
}

void sub_007BA08D(void) {
    /* ecx = *(ebp - 0xD4); tail 0x0040A000 */
    cd_ebp_load(0x007BA08Du, -0xD4, 0x0040A000u);
}

void sub_007BA098(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x007BA098u, -0xD8, 0x0040A000u);
}

void sub_007BA0A3(void) {
    /* ecx = *(ebp - 0xE0); tail 0x0040A000 */
    cd_ebp_load(0x007BA0A3u, -0xE0, 0x0040A000u);
}

void sub_007BA0AE(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007BA0AEu, -0xDC, 0x0040A000u);
}

void sub_007BA0B9(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007BA0B9u, -0xDC, 0x0040A000u);
}

void sub_007BA0C4(void) {
    /* ecx = *(ebp - 0xE0); tail 0x0040A000 */
    cd_ebp_load(0x007BA0C4u, -0xE0, 0x0040A000u);
}

void sub_007BA0CF(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x007BA0CFu, -0xD8, 0x0040A000u);
}

void sub_007BA0DA(void) {
    /* ecx = *(ebp - 0xD4); tail 0x0040A000 */
    cd_ebp_load(0x007BA0DAu, -0xD4, 0x0040A000u);
}

void sub_007BA0E5(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BA0E5u, -0x40, 0x0040A000u);
}

void sub_007BA0ED(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BA0EDu, -0x58, 0x0040A000u);
}

void sub_007BA0F5(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007BA0F5u, -0xA0, 0x0040A000u);
}

void sub_007BA100(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007BA100u, -0xB8, 0x0040A000u);
}

void sub_007BA10B(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007BA10Bu, -0x88, 0x0040A000u);
}
