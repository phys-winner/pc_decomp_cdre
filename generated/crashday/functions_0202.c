#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007A9EB9(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9EB9u, -0x3A0, 0x0040A000u);
}

void sub_007A9EC4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A9EC4u);

L_007A9EC4:
    eax = MEM32(ebp + (-0x3A0)); /* 0x007A9EC4: mov eax, dword ptr [ebp - 0x3a0] */
    PUSH32(esp, eax); /* 0x007A9ECA: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007A9ECB: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007A9ED1: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A9ED2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A9ED3(void) {
    /* ecx = ebp - 0x1C0; tail 0x0040A000 */
    cd_ebp_lea(0x007A9ED3u, -0x1C0, 0x0040A000u);
}

void sub_007A9EDE(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x007A9EDEu, -0x160, 0x0040A000u);
}

void sub_007A9EE9(void) {
    /* ecx = ebp - 0x190; tail 0x0040A000 */
    cd_ebp_lea(0x007A9EE9u, -0x190, 0x0040A000u);
}

void sub_007A9EF4(void) {
    /* ecx = ebp - 0x1A8; tail 0x0040A000 */
    cd_ebp_lea(0x007A9EF4u, -0x1A8, 0x0040A000u);
}

void sub_007A9EFF(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007A9EFFu, -0x148, 0x0040A000u);
}

void sub_007A9F0A(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9F0Au, -0x3A0, 0x0040A000u);
}

void sub_007A9F15(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007A9F15u, -0x390, 0x0040A000u);
}

void sub_007A9F20(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9F20u, -0x3A0, 0x0040A000u);
}

void sub_007A9F2B(void) {
    /* ecx = ebp - 0x118; tail 0x004296F0 */
    cd_ebp_lea(0x007A9F2Bu, -0x118, 0x004296F0u);
}

void sub_007A9F36(void) {
    /* ecx = ebp - 0x118; tail 0x00429680 */
    cd_ebp_lea(0x007A9F36u, -0x118, 0x00429680u);
}

void sub_007A9F41(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9F41u, -0x3A0, 0x0040A000u);
}

void sub_007A9F4C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A9F4Cu);

L_007A9F4C:
    eax = MEM32(ebp + (-0x3A0)); /* 0x007A9F4C: mov eax, dword ptr [ebp - 0x3a0] */
    PUSH32(esp, eax); /* 0x007A9F52: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007A9F53: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007A9F59: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A9F5A: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A9F5B(void) {
    /* ecx = ebp - 0x118; tail 0x004296F0 */
    cd_ebp_lea(0x007A9F5Bu, -0x118, 0x004296F0u);
}

void sub_007A9F66(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9F66u, -0x3A0, 0x0040A000u);
}

void sub_007A9F71(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9F71u, -0x3A0, 0x0040A000u);
}

void sub_007A9F7C(void) {
    /* ecx = ebp - 0x1A8; tail 0x0040A000 */
    cd_ebp_lea(0x007A9F7Cu, -0x1A8, 0x0040A000u);
}

void sub_007A9F87(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007A9F87u, -0x148, 0x0040A000u);
}

void sub_007A9F92(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9F92u, -0x3A0, 0x0040A000u);
}

void sub_007A9F9D(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9F9Du, -0x3A0, 0x0040A000u);
}

void sub_007A9FA8(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9FA8u, -0x3A0, 0x0040A000u);
}

void sub_007A9FB3(void) {
    /* ecx = *(ebp - 0x3A0); tail 0x0040A000 */
    cd_ebp_load(0x007A9FB3u, -0x3A0, 0x0040A000u);
}

void sub_007A9FBE(void) {
    /* GS cookies [edx - 0x3B8] and [edx - 0x38] from [edx - 0x3B4], eax += 0xC, vtable 0x00833520, tail deleting destructor */
    cd_gs_cookie2(0x007A9FBEu, -0x3B4, -0x3B8, 0xC, -0x38, 0x00833520u);
}

void sub_007A9FF0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007A9FF0u, -0x40, 0x0040A000u);
}

void sub_007A9FF8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A9FF8u, -0x28, 0x0040A000u);
}

void sub_007AA000(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA000u, -0xC0, 0x0040A000u);
}

void sub_007AA00B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007AA00Bu, -0x58, 0x0040A000u);
}

void sub_007AA013(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA013u, -0xC0, 0x0040A000u);
}

void sub_007AA01E(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007AA01Eu, -0x70, 0x0040A000u);
}

void sub_007AA026(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007AA026u, -0x88, 0x0040A000u);
}

void sub_007AA031(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA031u, -0xC0, 0x0040A000u);
}

void sub_007AA03C(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA03Cu, -0xC0, 0x0040A000u);
}

void sub_007AA047(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA047u, -0xC0, 0x0040A000u);
}

void sub_007AA052(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x007AA052u, -0xD0, 0x0040A000u);
}

void sub_007AA05D(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AA05Du, -0x28, 0x0040A000u);
}

void sub_007AA065(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA065u, -0xC0, 0x0040A000u);
}

void sub_007AA070(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA070u, -0xC0, 0x0040A000u);
}

void sub_007AA07B(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA07Bu, -0xC0, 0x0040A000u);
}

void sub_007AA086(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA086u, -0xC0, 0x0040A000u);
}

void sub_007AA091(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007AA091u, -0x58, 0x0040A000u);
}

void sub_007AA099(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007AA099u, -0x88, 0x0040A000u);
}

void sub_007AA0A4(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007AA0A4u, -0x70, 0x0040A000u);
}

void sub_007AA0AC(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007AA0ACu, -0xB8, 0x0040A000u);
}

void sub_007AA0B7(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007AA0B7u, -0xA0, 0x0040A000u);
}

void sub_007AA0C2(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AA0C2u, -0x28, 0x0040A000u);
}

void sub_007AA0CA(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AA0CAu, -0xC0, 0x0040A000u);
}

void sub_007AA0D5(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x007AA0D5u, -0xD0, 0x0040A000u);
}

void sub_007AA0E0(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007AA0E0u, -0xCC, 0x0040A000u);
}

void sub_007AA0EB(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00833700, tail deleting destructor */
    cd_gs_cookie2(0x007AA0EBu, 0xC, -0xD4, 0, -0x4, 0x00833700u);
}

void sub_007AA120(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007AA120u, -0x10, 0x0040A000u);
}

void sub_007AA128(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007AA128u, -0x10, 0x0040A000u);
}

void sub_007AA130(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007AA130u, -0x10, 0x0040A000u);
}

void sub_007AA138(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00833800, tail deleting destructor */
    cd_gs_cookie(0x007AA138u, 0xC, -0xC, 0x00833800u);
}

void sub_007AA160(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AA160u, -0x18, 0x0040A000u);
}

void sub_007AA168(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA168u, -0x14, 0x0040A000u);
}

void sub_007AA170(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA170u, -0x14, 0x0040A000u);
}

void sub_007AA178(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AA178u, -0x18, 0x0040A000u);
}

void sub_007AA180(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA180u, -0x14, 0x0040A000u);
}

void sub_007AA188(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AA188u, -0x18, 0x0040A000u);
}

void sub_007AA190(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA190u, -0x14, 0x0040A000u);
}

void sub_007AA198(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA198u, -0x14, 0x0040A000u);
}

void sub_007AA1A0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1A0u, -0x14, 0x0040A000u);
}

void sub_007AA1A8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1A8u, -0x14, 0x0040A000u);
}

void sub_007AA1B0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1B0u, -0x14, 0x0040A000u);
}

void sub_007AA1B8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1B8u, -0x14, 0x0040A000u);
}

void sub_007AA1C0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1C0u, -0x14, 0x0040A000u);
}

void sub_007AA1C8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1C8u, -0x14, 0x0040A000u);
}

void sub_007AA1D0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1D0u, -0x14, 0x0040A000u);
}

void sub_007AA1D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1D8u, -0x14, 0x0040A000u);
}

void sub_007AA1E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1E0u, -0x14, 0x0040A000u);
}

void sub_007AA1E8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1E8u, -0x14, 0x0040A000u);
}

void sub_007AA1F0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1F0u, -0x14, 0x0040A000u);
}

void sub_007AA1F8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AA1F8u, -0x14, 0x0040A000u);
}

void sub_007AA200(void) {
    /* GS cookie [edx - 0x18] from [edx - 0x14], vtable 0x00833840, tail deleting destructor */
    cd_gs_cookie(0x007AA200u, -0x14, -0x18, 0x00833840u);
}

void sub_007AA220(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007AA220u, -0x30, 0x0040A000u);
}

void sub_007AA228(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AA228u, -0x2C, 0x0040A000u);
}

void sub_007AA230(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007AA230u, -0x30, 0x0040A000u);
}

void sub_007AA238(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007AA238u, -0x30, 0x0040A000u);
}

void sub_007AA240(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007AA240u, -0x30, 0x0040A000u);
}

void sub_007AA248(void) {
    /* GS cookies [edx - 0x28] and [edx - 0x8] from [edx - 0x24], eax += 0, vtable 0x00833908, tail deleting destructor */
    cd_gs_cookie2(0x007AA248u, -0x24, -0x28, 0, -0x8, 0x00833908u);
}

void sub_007AA270(void) {
    /* ecx = ebp - 0x2B4; tail 0x0040A000 */
    cd_ebp_lea(0x007AA270u, -0x2B4, 0x0040A000u);
}

void sub_007AA27B(void) {
    /* ecx = *(ebp - 0x2C8); tail 0x0040A000 */
    cd_ebp_load(0x007AA27Bu, -0x2C8, 0x0040A000u);
}

void sub_007AA286(void) {
    /* ecx = ebp - 0x29C; tail 0x0040A000 */
    cd_ebp_lea(0x007AA286u, -0x29C, 0x0040A000u);
}

void sub_007AA291(void) {
    /* ecx = *(ebp - 0x2C8); tail 0x0040A000 */
    cd_ebp_load(0x007AA291u, -0x2C8, 0x0040A000u);
}

void sub_007AA29C(void) {
    /* ecx = *(ebp - 0x2C8); tail 0x0040A000 */
    cd_ebp_load(0x007AA29Cu, -0x2C8, 0x0040A000u);
}

void sub_007AA2A7(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2A7u, -0x134, 0x0040A000u);
}

void sub_007AA2B2(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2B2u, -0x74, 0x0040A000u);
}

void sub_007AA2BA(void) {
    /* ecx = ebp - 0x164; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2BAu, -0x164, 0x0040A000u);
}

void sub_007AA2C5(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2C5u, -0xD4, 0x0040A000u);
}

void sub_007AA2D0(void) {
    /* ecx = ebp - 0x1F4; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2D0u, -0x1F4, 0x0040A000u);
}

void sub_007AA2DB(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2DBu, -0x44, 0x0040A000u);
}

void sub_007AA2E3(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2E3u, -0x1C4, 0x0040A000u);
}

void sub_007AA2EE(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x007AA2EEu, -0x194, 0x0040A000u);
}

void sub_007AA2F9(void) {
    /* ecx = *(ebp - 0x2C8); tail 0x0040A000 */
    cd_ebp_load(0x007AA2F9u, -0x2C8, 0x0040A000u);
}

void sub_007AA304(void) {
    /* ecx = *(ebp - 0x2C4); tail 0x0040A000 */
    cd_ebp_load(0x007AA304u, -0x2C4, 0x0040A000u);
}

void sub_007AA30F(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x007AA30Fu, -0x2C0, 0x0040A000u);
}

void sub_007AA31A(void) {
    /* ecx = *(ebp - 0x2BC); tail 0x0040A000 */
    cd_ebp_load(0x007AA31Au, -0x2BC, 0x0040A000u);
}

void sub_007AA325(void) {
    /* ecx = ebp - 0x14C; tail 0x0040A000 */
    cd_ebp_lea(0x007AA325u, -0x14C, 0x0040A000u);
}

void sub_007AA330(void) {
    /* ecx = ebp - 0x17C; tail 0x0040A000 */
    cd_ebp_lea(0x007AA330u, -0x17C, 0x0040A000u);
}
