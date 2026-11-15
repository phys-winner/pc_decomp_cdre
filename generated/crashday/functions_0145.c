#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00798FA1(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x00798FA1u, -0x8C, 0x0040A000u);
}

void sub_00798FAC(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00798FACu, -0x74, 0x0040A000u);
}

void sub_00798FB4(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00798FB4u, -0x5C, 0x0040A000u);
}

void sub_00798FBC(void) {
    /* ecx = ebp - 0x8C; tail 0x004F38E0 */
    cd_ebp_lea(0x00798FBCu, -0x8C, 0x004F38E0u);
}

void sub_00798FC7(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x00798FC7u, -0x8C, 0x0040A000u);
}

void sub_00798FD2(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00798FD2u, -0x74, 0x0040A000u);
}

void sub_00798FDA(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00798FDAu, -0x5C, 0x0040A000u);
}

void sub_00798FE2(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00798FE2u, -0x5C, 0x0040A000u);
}

void sub_00798FEA(void) {
    /* GS cookies [edx - 0x90] and [edx - 0x8] from [edx - 0x8C], eax += 0x8, vtable 0x00824768, tail deleting destructor */
    cd_gs_cookie2(0x00798FEAu, -0x8C, -0x90, 0x8, -0x8, 0x00824768u);
}

void sub_00799020(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00799020u, -0x74, 0x0040A000u);
}

void sub_00799028(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x00799028u, -0x88, 0x0040A000u);
}

void sub_00799033(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00799033u, -0x84, 0x0040A000u);
}

void sub_0079903E(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079903Eu, -0x44, 0x0040A000u);
}

void sub_00799046(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00799046u, -0x84, 0x0040A000u);
}

void sub_00799051(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00799051u, -0x5C, 0x0040A000u);
}

void sub_00799059(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00799059u);

L_00799059:
    eax = MEM32(ebp + (-0x84)); /* 0x00799059: mov eax, dword ptr [ebp - 0x84] */
    PUSH32(esp, eax); /* 0x0079905F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00799060: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00799066: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00799067: ret  */
    RECOMP_REGS_OUT();
}

void sub_00799068(void) {
    /* ecx = ebp - 0x80; tail 0x00501830 */
    cd_ebp_lea(0x00799068u, -0x80, 0x00501830u);
}

void sub_00799070(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00799070u, -0x84, 0x0040A000u);
}

void sub_0079907B(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x0079907Bu, -0x88, 0x0040A000u);
}

void sub_00799086(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00799086u, -0x2C, 0x0040A000u);
}

void sub_0079908E(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x0079908Eu, -0x84, 0x0040A000u);
}

void sub_00799099(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x00799099u, -0x88, 0x0040A000u);
}

void sub_007990A4(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x007990A4u, -0x84, 0x0040A000u);
}

void sub_007990AF(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx - 0x84], eax += 0x8, vtable 0x00824818, tail deleting destructor */
    cd_gs_cookie2(0x007990AFu, -0x84, -0x88, 0x8, -0x8, 0x00824818u);
}

void sub_007990E0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007990E0u, -0x40, 0x0040A000u);
}

void sub_007990E8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007990E8u, -0x28, 0x0040A000u);
}

void sub_007990F0(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007990F0u, -0x88, 0x0040A000u);
}

void sub_007990FB(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007990FBu, -0x70, 0x0040A000u);
}

void sub_00799103(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00799103u, -0x58, 0x0040A000u);
}

void sub_0079910B(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079910Bu, -0xA0, 0x0040A000u);
}

void sub_00799116(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00799116u, -0xB8, 0x0040A000u);
}

void sub_00799121(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x00799121u, -0xE8, 0x0040A000u);
}

void sub_0079912C(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x0079912Cu, -0x100, 0x0040A000u);
}

void sub_00799137(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x00799137u, -0xD0, 0x0040A000u);
}

void sub_00799142(void) {
    /* ecx = ebp - 0x118; tail 0x0040A000 */
    cd_ebp_lea(0x00799142u, -0x118, 0x0040A000u);
}

void sub_0079914D(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079914Du, -0x28, 0x0040A000u);
}

void sub_00799155(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00799155u, -0x40, 0x0040A000u);
}

void sub_0079915D(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0079915Du, -0x88, 0x0040A000u);
}

void sub_00799168(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00799168u, -0x70, 0x0040A000u);
}

void sub_00799170(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00799170u, -0xB8, 0x0040A000u);
}

void sub_0079917B(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079917Bu, -0xA0, 0x0040A000u);
}

void sub_00799186(void) {
    /* GS cookies [edx - 0x124] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008248E0, tail deleting destructor */
    cd_gs_cookie2(0x00799186u, 0xC, -0x124, 0, -0x4, 0x008248E0u);
}

void sub_007991B0(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007991B0u, 0xC, 0x0040A000u);
}

void sub_007991B8(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007991B8u, 0xC, 0x0040A000u);
}

void sub_007991C0(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007991C0u, 0xC, 0x0040A000u);
}

void sub_007991C8(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007991C8u, 0xC, 0x0040A000u);
}

void sub_007991D0(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007991D0u, 0xC, 0x0040A000u);
}

void sub_007991D8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007991D8u, -0x10, 0x0040A000u);
}

void sub_007991E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007991E0u, -0x14, 0x0040A000u);
}

void sub_007991E8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00824990, tail deleting destructor */
    cd_gs_cookie(0x007991E8u, 0xC, -0xC, 0x00824990u);
}

void sub_00799210(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00799210u, -0x78, 0x0040A000u);
}

void sub_00799218(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x00799218u, -0x74, 0x0040A000u);
}

void sub_00799220(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00799220u);

L_00799220:
    eax = MEM32(ebp + (-0x74)); /* 0x00799220: mov eax, dword ptr [ebp - 0x74] */
    PUSH32(esp, eax); /* 0x00799223: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00799224: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079922A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079922B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079922C(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x0079922Cu, -0x74, 0x0040A000u);
}

void sub_00799234(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00799234u, -0x78, 0x0040A000u);
}

void sub_0079923C(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x0079923Cu, -0x74, 0x0040A000u);
}

void sub_00799244(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00799244u, -0x78, 0x0040A000u);
}

void sub_0079924C(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x0079924Cu, -0x7C, 0x0040A000u);
}

void sub_00799254(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00799254u, -0x40, 0x0040A000u);
}

void sub_0079925C(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079925Cu, -0x58, 0x0040A000u);
}

void sub_00799264(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00799264u, -0x70, 0x0040A000u);
}

void sub_0079926C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079926Cu, -0x28, 0x0040A000u);
}

void sub_00799274(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799274u, -0x7C, 0x0040A000u);
}

void sub_0079927C(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x0079927Cu, -0x74, 0x0040A000u);
}

void sub_00799284(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00799284u, -0x78, 0x0040A000u);
}

void sub_0079928C(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008249F0, tail deleting destructor */
    cd_gs_cookie2(0x0079928Cu, 0xC, -0x7C, 0, -0x4, 0x008249F0u);
}

void sub_007992C0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007992C0u, -0x10, 0x0040A000u);
}

void sub_007992C8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00824AB0, tail deleting destructor */
    cd_gs_cookie(0x007992C8u, 0xC, -0xC, 0x00824AB0u);
}

void sub_007992F0(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007992F0u, -0x78, 0x0040A000u);
}

void sub_007992F8(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007992F8u, -0x7C, 0x0040A000u);
}

void sub_00799300(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799300u, -0x7C, 0x0040A000u);
}

void sub_00799308(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00799308u, -0x78, 0x0040A000u);
}

void sub_00799310(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799310u, -0x7C, 0x0040A000u);
}

void sub_00799318(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00799318u, -0x78, 0x0040A000u);
}

void sub_00799320(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799320u, -0x7C, 0x0040A000u);
}

void sub_00799328(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799328u, -0x7C, 0x0040A000u);
}

void sub_00799330(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799330u, -0x7C, 0x0040A000u);
}

void sub_00799338(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799338u, -0x7C, 0x0040A000u);
}

void sub_00799340(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799340u, -0x7C, 0x0040A000u);
}

void sub_00799348(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00799348u, -0x7C, 0x0040A000u);
}

void sub_00799350(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00799350u, -0x74, 0x0040A000u);
}

void sub_00799358(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00799358u, -0x5C, 0x0040A000u);
}

void sub_00799360(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00799360u, -0x2C, 0x0040A000u);
}

void sub_00799368(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00799368u, -0x44, 0x0040A000u);
}

void sub_00799370(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00799370u, -0x74, 0x0040A000u);
}

void sub_00799378(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00799378u, -0x2C, 0x0040A000u);
}

void sub_00799380(void) {
    /* GS cookies [edx - 0x80] and [edx - 0x8] from [edx - 0x7C], eax += 0xC, vtable 0x00824B00, tail deleting destructor */
    cd_gs_cookie2(0x00799380u, -0x7C, -0x80, 0xC, -0x8, 0x00824B00u);
}

void sub_007993B0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007993B0u, -0x40, 0x0040A000u);
}

void sub_007993B8(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007993B8u, -0x148, 0x0040A000u);
}

void sub_007993C3(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007993C3u, -0xA0, 0x0040A000u);
}

void sub_007993CE(void) {
    /* ecx = ebp - 0x1A8; tail 0x0040A000 */
    cd_ebp_lea(0x007993CEu, -0x1A8, 0x0040A000u);
}

void sub_007993D9(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x007993D9u, -0x160, 0x0040A000u);
}

void sub_007993E4(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007993E4u, -0xD0, 0x0040A000u);
}

void sub_007993EF(void) {
    /* ecx = ebp - 0x1F0; tail 0x0040A000 */
    cd_ebp_lea(0x007993EFu, -0x1F0, 0x0040A000u);
}

void sub_007993FA(void) {
    /* ecx = ebp - 0x190; tail 0x0040A000 */
    cd_ebp_lea(0x007993FAu, -0x190, 0x0040A000u);
}

void sub_00799405(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x00799405u, -0x100, 0x0040A000u);
}

void sub_00799410(void) {
    /* ecx = ebp - 0x1C0; tail 0x0040A000 */
    cd_ebp_lea(0x00799410u, -0x1C0, 0x0040A000u);
}

void sub_0079941B(void) {
    /* ecx = ebp - 0x178; tail 0x0040A000 */
    cd_ebp_lea(0x0079941Bu, -0x178, 0x0040A000u);
}

void sub_00799426(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x00799426u, -0x130, 0x0040A000u);
}

void sub_00799431(void) {
    /* ecx = ebp - 0x1D8; tail 0x0040A000 */
    cd_ebp_lea(0x00799431u, -0x1D8, 0x0040A000u);
}
