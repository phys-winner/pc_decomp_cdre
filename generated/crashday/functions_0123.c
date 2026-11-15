#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00792F34(void) {
    /* ecx = ebp - 0x68; tail 0x004E2470 */
    cd_ebp_lea(0x00792F34u, -0x68, 0x004E2470u);
}

void sub_00792F3C(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx - 0x84], eax += 0x8, vtable 0x0081E3C4, tail deleting destructor */
    cd_gs_cookie2(0x00792F3Cu, -0x84, -0x88, 0x8, -0x8, 0x0081E3C4u);
}

void sub_00792F70(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792F70u, -0x2C, 0x0040A000u);
}

void sub_00792F78(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00792F78u, -0x44, 0x0040A000u);
}

void sub_00792F80(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00792F80u, -0x5C, 0x0040A000u);
}

void sub_00792F88(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081E418, tail deleting destructor */
    cd_gs_cookie2(0x00792F88u, 0xC, -0x58, 0, -0x8, 0x0081E418u);
}

void sub_00792FB0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792FB0u);

L_00792FB0:
    eax = MEM32(ebp + (-0x10)); /* 0x00792FB0: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x00792FB3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00792FB4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00792FBA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00792FBB: ret  */
    RECOMP_REGS_OUT();
}

void sub_00792FBC(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081E454, tail deleting destructor */
    cd_gs_cookie(0x00792FBCu, 0xC, -0x14, 0x0081E454u);
}

void sub_00792FE0(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x00792FE0u, -0x130, 0x0040A000u);
}

void sub_00792FEB(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x00792FEBu, -0x160, 0x0040A000u);
}

void sub_00792FF6(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x00792FF6u, -0x148, 0x0040A000u);
}

void sub_00793001(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793001u);

L_00793001:
    eax = MEM32(ebp + (-0x178)); /* 0x00793001: mov eax, dword ptr [ebp - 0x178] */
    PUSH32(esp, eax); /* 0x00793007: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00793008: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079300E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079300F: ret  */
    RECOMP_REGS_OUT();
}

void sub_00793010(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x00793010u, -0x160, 0x0040A000u);
}

void sub_0079301B(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x0079301Bu, -0x130, 0x0040A000u);
}

void sub_00793026(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x00793026u, -0x148, 0x0040A000u);
}

void sub_00793031(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x00793031u, -0x148, 0x0040A000u);
}

void sub_0079303C(void) {
    /* GS cookies [edx - 0x180] and [edx - 0x8] from [edx - 0x17C], eax += 0x8, vtable 0x0081E498, tail deleting destructor */
    cd_gs_cookie2(0x0079303Cu, -0x17C, -0x180, 0x8, -0x8, 0x0081E498u);
}

void sub_00793070(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x00793070u, 0xC, 0x005F3D00u);
}

void sub_00793078(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x00793078u, 0x20, 0x00419790u);
}

void sub_00793080(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0081E518, tail deleting destructor */
    cd_gs_cookie(0x00793080u, 0xC, -0x10, 0x0081E518u);
}

void sub_007930A0(void) {
    /* ecx = ebp - 0x830; tail 0x0040A000 */
    cd_ebp_lea(0x007930A0u, -0x830, 0x0040A000u);
}

void sub_007930AB(void) {
    /* GS cookies [edx - 0x850] and [edx - 0x8] from [edx - 0x84C], eax += 0xC, vtable 0x0081E54C, tail deleting destructor */
    cd_gs_cookie2(0x007930ABu, -0x84C, -0x850, 0xC, -0x8, 0x0081E54Cu);
}

void sub_007930E0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007930E0u, -0x2C, 0x0040A000u);
}

void sub_007930E8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007930E8u, -0x44, 0x0040A000u);
}

void sub_007930F0(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081E578, tail deleting destructor */
    cd_gs_cookie2(0x007930F0u, 0xC, -0x58, 0, -0x8, 0x0081E578u);
}

void sub_00793120(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00793120u, -0x2C, 0x0040A000u);
}

void sub_00793128(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00793128u, -0x30, 0x0040A000u);
}

void sub_00793130(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00793130u, -0x34, 0x0040A000u);
}

void sub_00793138(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0x8, vtable 0x0081E5AC, tail deleting destructor */
    cd_gs_cookie2(0x00793138u, -0x34, -0x38, 0x8, -0x8, 0x0081E5ACu);
}

void sub_00793160(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00793160u, -0x18, 0x0040A000u);
}

void sub_00793168(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00793168u, -0x14, 0x0040A000u);
}

void sub_00793170(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0081E5E8, tail deleting destructor */
    cd_gs_cookie(0x00793170u, 0xC, -0x2C, 0x0081E5E8u);
}

void sub_00793190(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x00793190u, -0x148, 0x0040A000u);
}

void sub_0079319B(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x0079319Bu, -0x160, 0x0040A000u);
}

void sub_007931A6(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007931A6u, -0x148, 0x0040A000u);
}

void sub_007931B1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007931B1u, -0x28, 0x0040A000u);
}

void sub_007931B9(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007931B9u, -0x148, 0x0040A000u);
}

void sub_007931C4(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x007931C4u, -0x160, 0x0040A000u);
}

void sub_007931CF(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007931CFu, -0x28, 0x0040A000u);
}

void sub_007931D7(void) {
    /* GS cookies [edx - 0x174] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081E61C, tail deleting destructor */
    cd_gs_cookie2(0x007931D7u, 0xC, -0x174, 0, -0x4, 0x0081E61Cu);
}

void sub_00793200(void) {
    /* ecx = ebp - 0x1D0; tail 0x0040A000 */
    cd_ebp_lea(0x00793200u, -0x1D0, 0x0040A000u);
}

void sub_0079320B(void) {
    /* ecx = ebp - 0x188; tail 0x0040A000 */
    cd_ebp_lea(0x0079320Bu, -0x188, 0x0040A000u);
}

void sub_00793216(void) {
    /* ecx = ebp - 0x170; tail 0x0040A000 */
    cd_ebp_lea(0x00793216u, -0x170, 0x0040A000u);
}

void sub_00793221(void) {
    /* ecx = ebp - 0x188; tail 0x0040A000 */
    cd_ebp_lea(0x00793221u, -0x188, 0x0040A000u);
}

void sub_0079322C(void) {
    /* ecx = ebp - 0x1D0; tail 0x0040A000 */
    cd_ebp_lea(0x0079322Cu, -0x1D0, 0x0040A000u);
}

void sub_00793237(void) {
    /* ecx = ebp - 0x170; tail 0x0040A000 */
    cd_ebp_lea(0x00793237u, -0x170, 0x0040A000u);
}

void sub_00793242(void) {
    /* ecx = ebp - 0x1B8; tail 0x0040A000 */
    cd_ebp_lea(0x00793242u, -0x1B8, 0x0040A000u);
}

void sub_0079324D(void) {
    /* ecx = ebp - 0x1E8; tail 0x0040A000 */
    cd_ebp_lea(0x0079324Du, -0x1E8, 0x0040A000u);
}

void sub_00793258(void) {
    /* ecx = ebp - 0x1A0; tail 0x0040A000 */
    cd_ebp_lea(0x00793258u, -0x1A0, 0x0040A000u);
}

void sub_00793263(void) {
    /* ecx = ebp - 0x1B8; tail 0x0040A000 */
    cd_ebp_lea(0x00793263u, -0x1B8, 0x0040A000u);
}

void sub_0079326E(void) {
    /* ecx = *(ebp - 0x200); tail 0x0040A000 */
    cd_ebp_load(0x0079326Eu, -0x200, 0x0040A000u);
}

void sub_00793279(void) {
    /* ecx = ebp - 0x1D0; tail 0x0040A000 */
    cd_ebp_lea(0x00793279u, -0x1D0, 0x0040A000u);
}

void sub_00793284(void) {
    /* ecx = ebp - 0x1B8; tail 0x0040A000 */
    cd_ebp_lea(0x00793284u, -0x1B8, 0x0040A000u);
}

void sub_0079328F(void) {
    /* ecx = ebp - 0x1A0; tail 0x0040A000 */
    cd_ebp_lea(0x0079328Fu, -0x1A0, 0x0040A000u);
}

void sub_0079329A(void) {
    /* ecx = ebp - 0x1D0; tail 0x0040A000 */
    cd_ebp_lea(0x0079329Au, -0x1D0, 0x0040A000u);
}

void sub_007932A5(void) {
    /* ecx = ebp - 0x1B8; tail 0x0040A000 */
    cd_ebp_lea(0x007932A5u, -0x1B8, 0x0040A000u);
}

void sub_007932B0(void) {
    /* ecx = ebp - 0x1A0; tail 0x0040A000 */
    cd_ebp_lea(0x007932B0u, -0x1A0, 0x0040A000u);
}

void sub_007932BB(void) {
    /* ecx = ebp - 0x1A0; tail 0x0040A000 */
    cd_ebp_lea(0x007932BBu, -0x1A0, 0x0040A000u);
}

void sub_007932C6(void) {
    /* ecx = ebp - 0x1A0; tail 0x0040A000 */
    cd_ebp_lea(0x007932C6u, -0x1A0, 0x0040A000u);
}

void sub_007932D1(void) {
    /* GS cookies [edx - 0x218] and [edx - 0x8] from [edx - 0x214], eax += 0xC, vtable 0x0081E678, tail deleting destructor */
    cd_gs_cookie2(0x007932D1u, -0x214, -0x218, 0xC, -0x8, 0x0081E678u);
}

void sub_00793300(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00793300u, -0x40, 0x0040A000u);
}

void sub_00793308(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00793308u, -0x28, 0x0040A000u);
}

void sub_00793310(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00793310u, -0x58, 0x0040A000u);
}

void sub_00793318(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00793318u, -0x28, 0x0040A000u);
}

void sub_00793320(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00793320u, -0x40, 0x0040A000u);
}

void sub_00793328(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00793328u, -0x58, 0x0040A000u);
}

void sub_00793330(void) {
    /* GS cookies [edx - 0x74] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081E738, tail deleting destructor */
    cd_gs_cookie2(0x00793330u, 0xC, -0x74, 0, -0x4, 0x0081E738u);
}

void sub_00793360(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00793360u, -0x28, 0x0040A000u);
}

void sub_00793368(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00793368u, -0x28, 0x0040A000u);
}

void sub_00793370(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00793370u, -0x28, 0x0040A000u);
}

void sub_00793378(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00793378u, -0x28, 0x0040A000u);
}

void sub_00793380(void) {
    /* GS cookies [edx - 0x2C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081E78C, tail deleting destructor */
    cd_gs_cookie2(0x00793380u, 0xC, -0x2C, 0, -0x4, 0x0081E78Cu);
}

void sub_007933B0(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007933B0u, 0xC, 0x005F3D00u);
}

void sub_007933B8(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007933B8u, 0x20, 0x00419790u);
}

void sub_007933C0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081E7D0, tail deleting destructor */
    cd_gs_cookie(0x007933C0u, 0xC, -0x14, 0x0081E7D0u);
}

void sub_007933E0(void) {
    /* ecx = ebp - 0x178; tail 0x0040A000 */
    cd_ebp_lea(0x007933E0u, -0x178, 0x0040A000u);
}

void sub_007933EB(void) {
    /* ecx = ebp - 0x190; tail 0x0040A000 */
    cd_ebp_lea(0x007933EBu, -0x190, 0x0040A000u);
}

void sub_007933F6(void) {
    /* ecx = ebp - 0x1C0; tail 0x0040A000 */
    cd_ebp_lea(0x007933F6u, -0x1C0, 0x0040A000u);
}

void sub_00793401(void) {
    /* ecx = ebp - 0x268; tail 0x0040A000 */
    cd_ebp_lea(0x00793401u, -0x268, 0x0040A000u);
}

void sub_0079340C(void) {
    /* ecx = ebp - 0x2E0; tail 0x0040A000 */
    cd_ebp_lea(0x0079340Cu, -0x2E0, 0x0040A000u);
}

void sub_00793417(void) {
    /* ecx = ebp - 0x3E8; tail 0x0040A000 */
    cd_ebp_lea(0x00793417u, -0x3E8, 0x0040A000u);
}

void sub_00793422(void) {
    /* ecx = ebp - 0x298; tail 0x0040A000 */
    cd_ebp_lea(0x00793422u, -0x298, 0x0040A000u);
}

void sub_0079342D(void) {
    /* ecx = ebp - 0x2F8; tail 0x0040A000 */
    cd_ebp_lea(0x0079342Du, -0x2F8, 0x0040A000u);
}

void sub_00793438(void) {
    /* ecx = ebp - 0x418; tail 0x0040A000 */
    cd_ebp_lea(0x00793438u, -0x418, 0x0040A000u);
}

void sub_00793443(void) {
    /* ecx = ebp - 0x2C8; tail 0x0040A000 */
    cd_ebp_lea(0x00793443u, -0x2C8, 0x0040A000u);
}

void sub_0079344E(void) {
    /* ecx = ebp - 0x358; tail 0x0040A000 */
    cd_ebp_lea(0x0079344Eu, -0x358, 0x0040A000u);
}

void sub_00793459(void) {
    /* ecx = ebp - 0x3A0; tail 0x0040A000 */
    cd_ebp_lea(0x00793459u, -0x3A0, 0x0040A000u);
}

void sub_00793464(void) {
    /* ecx = ebp - 0x250; tail 0x0040A000 */
    cd_ebp_lea(0x00793464u, -0x250, 0x0040A000u);
}

void sub_0079346F(void) {
    /* ecx = ebp - 0x238; tail 0x0040A000 */
    cd_ebp_lea(0x0079346Fu, -0x238, 0x0040A000u);
}

void sub_0079347A(void) {
    /* ecx = ebp - 0x3D0; tail 0x0040A000 */
    cd_ebp_lea(0x0079347Au, -0x3D0, 0x0040A000u);
}

void sub_00793485(void) {
    /* ecx = ebp - 0x1D8; tail 0x0040A000 */
    cd_ebp_lea(0x00793485u, -0x1D8, 0x0040A000u);
}

void sub_00793490(void) {
    /* ecx = ebp - 0x280; tail 0x0040A000 */
    cd_ebp_lea(0x00793490u, -0x280, 0x0040A000u);
}

void sub_0079349B(void) {
    /* ecx = ebp - 0x400; tail 0x0040A000 */
    cd_ebp_lea(0x0079349Bu, -0x400, 0x0040A000u);
}

void sub_007934A6(void) {
    /* ecx = ebp - 0x220; tail 0x0040A000 */
    cd_ebp_lea(0x007934A6u, -0x220, 0x0040A000u);
}

void sub_007934B1(void) {
    /* ecx = ebp - 0x2B0; tail 0x0040A000 */
    cd_ebp_lea(0x007934B1u, -0x2B0, 0x0040A000u);
}

void sub_007934BC(void) {
    /* ecx = ebp - 0x448; tail 0x0040A000 */
    cd_ebp_lea(0x007934BCu, -0x448, 0x0040A000u);
}

void sub_007934C7(void) {
    /* ecx = ebp - 0x208; tail 0x0040A000 */
    cd_ebp_lea(0x007934C7u, -0x208, 0x0040A000u);
}

void sub_007934D2(void) {
    /* ecx = ebp - 0x1F0; tail 0x0040A000 */
    cd_ebp_lea(0x007934D2u, -0x1F0, 0x0040A000u);
}

void sub_007934DD(void) {
    /* ecx = ebp - 0x430; tail 0x0040A000 */
    cd_ebp_lea(0x007934DDu, -0x430, 0x0040A000u);
}

void sub_007934E8(void) {
    /* ecx = ebp - 0x340; tail 0x0040A000 */
    cd_ebp_lea(0x007934E8u, -0x340, 0x0040A000u);
}
