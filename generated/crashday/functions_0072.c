#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00781CC0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040B660 */
    cd_ebp_load(0x00781CC0u, 0x8, 0x0040B660u);
}

void sub_00781CC8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080F028, tail deleting destructor */
    cd_gs_cookie(0x00781CC8u, 0xC, -0xC, 0x0080F028u);
}

void sub_00781CF0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00781CF0u, 0x8, 0x0040A000u);
}

void sub_00781CF8(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00781CF8u, 0x8, 0x0040A000u);
}

void sub_00781D00(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00781D00u, 0x8, 0x0040A000u);
}

void sub_00781D08(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00781D08u, -0x10, 0x0040A000u);
}

void sub_00781D10(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00781D10u, 0x8, 0x0040A000u);
}

void sub_00781D18(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00781D18u, -0x10, 0x0040A000u);
}

void sub_00781D20(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080F054, tail deleting destructor */
    cd_gs_cookie(0x00781D20u, 0xC, -0x10, 0x0080F054u);
}

void sub_00781D40(void) {
    /* ecx = 0x00864A60; tail 0x0040A000 */
    cd_ecx_set(0x00781D40u, 0x00864A60u, 0x0040A000u);
}

void sub_00781D4A(void) {
    /* ecx = 0x00864A78; tail 0x0040A000 */
    cd_ecx_set(0x00781D4Au, 0x00864A78u, 0x0040A000u);
}

void sub_00781D54(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080F0A8, tail deleting destructor */
    cd_gs_cookie(0x00781D54u, 0xC, -0x4, 0x0080F0A8u);
}

void sub_00781D70(void) {
    /* ecx = *(ebp - 0x4C); tail 0x004E3920 */
    cd_ebp_load(0x00781D70u, -0x4C, 0x004E3920u);
}

void sub_00781D78(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040B330 */
    cd_ebp_load(0x00781D78u, -0x48, 0x0040B330u);
}

void sub_00781D80(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781D80u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00781D80: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x984Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x984Cu; /* 0x00781D83: add ecx, 0x984c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_00781D8E(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040B330 */
    cd_ebp_load(0x00781D8Eu, -0x48, 0x0040B330u);
}

void sub_00781D96(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781D96u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00781D96: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x9854u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x9854u; /* 0x00781D99: add ecx, 0x9854 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_00781DA4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781DA4u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00781DA4: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x0003ADDCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x0003ADDCu; /* 0x00781DA7: add ecx, 0x3addc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00781DB2(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00781DB2u, -0x48, 0x0040A000u);
}

void sub_00781DBA(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00781DBAu, -0x44, 0x0040A000u);
}

void sub_00781DC2(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00781DC2u, -0x44, 0x0040A000u);
}

void sub_00781DCA(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00781DCAu, -0x48, 0x0040A000u);
}

void sub_00781DD2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781DD2u);

L_00781DD2:
    eax = MEM32(ebp + (-0x44)); /* 0x00781DD2: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x00781DD5: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00781DD6: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00781DDC: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00781DDD: ret  */
    RECOMP_REGS_OUT();
}

void sub_00781DDE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781DDEu);

L_00781DDE:
    eax = MEM32(ebp + (-0x44)); /* 0x00781DDE: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x00781DE1: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00781DE2: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00781DE8: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00781DE9: ret  */
    RECOMP_REGS_OUT();
}

void sub_00781DEA(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00781DEAu, -0x44, 0x0040A000u);
}

void sub_00781DF2(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00781DF2u, -0x48, 0x0040A000u);
}

void sub_00781DFA(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00781DFAu, -0x40, 0x0040A000u);
}

void sub_00781E02(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00781E02u, -0x28, 0x0040A000u);
}

void sub_00781E0A(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0080F0E0, tail deleting destructor */
    cd_gs_cookie2(0x00781E0Au, 0xC, -0x4C, 0, -0x4, 0x0080F0E0u);
}

void sub_00781E30(void) {
    /* ecx = *(ebp - 0x10); tail 0x004E3920 */
    cd_ebp_load(0x00781E30u, -0x10, 0x004E3920u);
}

void sub_00781E38(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781E38u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00781E38: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x984Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x984Cu; /* 0x00781E3B: add ecx, 0x984c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_00781E46(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781E46u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00781E46: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x9854u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x9854u; /* 0x00781E49: add ecx, 0x9854 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_00781E54(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781E54u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00781E54: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x0003ADDCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x0003ADDCu; /* 0x00781E57: add ecx, 0x3addc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00781E62(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x00781E62u, -0x14, 0x0040B330u);
}

void sub_00781E6A(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x00781E6Au, -0x14, 0x0040B330u);
}

void sub_00781E72(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0080F188, tail deleting destructor */
    cd_gs_cookie(0x00781E72u, 0xC, -0x14, 0x0080F188u);
}

void sub_00781E90(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00781E90u, 0x8, 0x0040A000u);
}

void sub_00781E98(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00781E98u, -0x10, 0x0040A000u);
}

void sub_00781EA0(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0080F1DC, tail deleting destructor */
    cd_gs_cookie(0x00781EA0u, 0xC, -0x2C, 0x0080F1DCu);
}

void sub_00781EC0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00781EC0u, -0x18, 0x0040A000u);
}

void sub_00781EC8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00781EC8u, -0x14, 0x0040A000u);
}

void sub_00781ED0(void) {
    /* GS cookie [edx - 0x70] from [edx + 0xC], vtable 0x0080F210, tail deleting destructor */
    cd_gs_cookie(0x00781ED0u, 0xC, -0x70, 0x0080F210u);
}

void sub_00781EF0(void) {
    /* ecx = 0x0087CD40; tail 0x0040B340 */
    cd_ecx_set(0x00781EF0u, 0x0087CD40u, 0x0040B340u);
}

void sub_00781EFA(void) {
    /* ecx = 0x0087CD40; tail 0x0040B2E0 */
    cd_ecx_set(0x00781EFAu, 0x0087CD40u, 0x0040B2E0u);
}

void sub_00781F04(void) {
    /* ecx = 0x0087CD40; tail 0x0040B290 */
    cd_ecx_set(0x00781F04u, 0x0087CD40u, 0x0040B290u);
}

void sub_00781F0E(void) {
    /* ecx = 0x0087CD40; tail 0x0040B220 */
    cd_ecx_set(0x00781F0Eu, 0x0087CD40u, 0x0040B220u);
}

void sub_00781F18(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0, vtable 0x0080F244, tail deleting destructor */
    cd_gs_cookie2(0x00781F18u, -0x34, -0x38, 0, -0x8, 0x0080F244u);
}

void sub_00781F40(void) {
    /* ecx = 0x0087CD40; tail 0x0040B220 */
    cd_ecx_set(0x00781F40u, 0x0087CD40u, 0x0040B220u);
}

void sub_00781F4A(void) {
    /* ecx = 0x0087CD40; tail 0x0040B290 */
    cd_ecx_set(0x00781F4Au, 0x0087CD40u, 0x0040B290u);
}

void sub_00781F54(void) {
    /* ecx = 0x0087CD40; tail 0x0040B2E0 */
    cd_ecx_set(0x00781F54u, 0x0087CD40u, 0x0040B2E0u);
}

void sub_00781F5E(void) {
    /* ecx = 0x0087CD40; tail 0x0040B340 */
    cd_ecx_set(0x00781F5Eu, 0x0087CD40u, 0x0040B340u);
}

void sub_00781F68(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080F288, tail deleting destructor */
    cd_gs_cookie(0x00781F68u, 0xC, -0x10, 0x0080F288u);
}

void sub_00781F90(void) {
    /* ecx = ebp - 0x20; tail 0x00419790 */
    cd_ebp_lea(0x00781F90u, -0x20, 0x00419790u);
}

void sub_00781F98(void) {
    /* GS cookie [edx - 0x58] from [edx + 0xC], vtable 0x0080F2CC, tail deleting destructor */
    cd_gs_cookie(0x00781F98u, 0xC, -0x58, 0x0080F2CCu);
}

void sub_00781FC0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00781FC0u, 0x8, 0x0040A000u);
}

void sub_00781FC8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00781FC8u, -0x10, 0x0040A000u);
}

void sub_00781FD0(void) {
    /* ecx = ebp + 0x8; tail 0x0040B140 */
    cd_ebp_lea(0x00781FD0u, 0x8, 0x0040B140u);
}

void sub_00781FD8(void) {
    /* ecx = ebp + 0x8; tail 0x0040B330 */
    cd_ebp_lea(0x00781FD8u, 0x8, 0x0040B330u);
}

void sub_00781FE0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0080F2F8, tail deleting destructor */
    cd_gs_cookie(0x00781FE0u, 0xC, -0x18, 0x0080F2F8u);
}

void sub_00782000(void) {
    /* ecx = ebp - 0x34; tail 0x00419790 */
    cd_ebp_lea(0x00782000u, -0x34, 0x00419790u);
}

void sub_00782008(void) {
    /* GS cookie [edx - 0x64] from [edx + 0xC], vtable 0x0080F33C, tail deleting destructor */
    cd_gs_cookie(0x00782008u, 0xC, -0x64, 0x0080F33Cu);
}

void sub_00782030(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00782030u, -0x4C, 0x0040A000u);
}

void sub_00782038(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00782038u, -0x68, 0x0040A000u);
}

void sub_00782040(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00782040u, -0x4C, 0x0040A000u);
}

void sub_00782048(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00782048u, -0x68, 0x0040A000u);
}

void sub_00782050(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00782050u, -0x68, 0x0040A000u);
}

void sub_00782058(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x00782058u, -0x3C, 0x0040A000u);
}

void sub_00782060(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00782060u, -0x68, 0x0040A000u);
}

void sub_00782068(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x00782068u, -0x3C, 0x0040A000u);
}

void sub_00782070(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00782070u, -0x68, 0x0040A000u);
}

void sub_00782078(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x00782078u, -0x3C, 0x0040A000u);
}

void sub_00782080(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx - 0x84], eax += 0xC, vtable 0x0080F368, tail deleting destructor */
    cd_gs_cookie2(0x00782080u, -0x84, -0x88, 0xC, -0x8, 0x0080F368u);
}

void sub_007820B0(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007820B0u, -0x10, 0x0040B330u);
}

void sub_007820B8(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007820B8u, -0x10, 0x0040B140u);
}

void sub_007820C0(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007820C0u, -0x10, 0x0040B330u);
}

void sub_007820C8(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007820C8u, -0x10, 0x0040B330u);
}

void sub_007820D0(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007820D0u, -0x10, 0x0040B140u);
}

void sub_007820D8(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007820D8u, -0x10, 0x0040B330u);
}

void sub_007820E0(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080F3E0, tail deleting destructor */
    cd_gs_cookie(0x007820E0u, 0xC, -0x10, 0x0080F3E0u);
}

void sub_00782100(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x00782100u, -0x10, 0x0040B330u);
}

void sub_00782108(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x00782108u, -0x10, 0x0040B140u);
}

void sub_00782110(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x00782110u, -0x10, 0x0040B330u);
}

void sub_00782118(void) {
    /* ecx = ebp - 0x14; tail 0x0040B330 */
    cd_ebp_lea(0x00782118u, -0x14, 0x0040B330u);
}

void sub_00782120(void) {
    /* ecx = ebp - 0x14; tail 0x0040B140 */
    cd_ebp_lea(0x00782120u, -0x14, 0x0040B140u);
}

void sub_00782128(void) {
    /* ecx = ebp - 0x14; tail 0x0040B330 */
    cd_ebp_lea(0x00782128u, -0x14, 0x0040B330u);
}

void sub_00782130(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0080F434, tail deleting destructor */
    cd_gs_cookie(0x00782130u, 0xC, -0x18, 0x0080F434u);
}

void sub_00782150(void) {
    /* ecx = ebp - 0x1AC; tail 0x0040A000 */
    cd_ebp_lea(0x00782150u, -0x1AC, 0x0040A000u);
}

void sub_0078215B(void) {
    /* ecx = ebp - 0x1DC; tail 0x0040A000 */
    cd_ebp_lea(0x0078215Bu, -0x1DC, 0x0040A000u);
}

void sub_00782166(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x00782166u, -0x1C4, 0x0040A000u);
}

void sub_00782171(void) {
    /* ecx = ebp - 0x1DC; tail 0x0040A000 */
    cd_ebp_lea(0x00782171u, -0x1DC, 0x0040A000u);
}

void sub_0078217C(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x0078217Cu, -0x1C4, 0x0040A000u);
}

void sub_00782187(void) {
    /* ecx = ebp - 0x1DC; tail 0x0040A000 */
    cd_ebp_lea(0x00782187u, -0x1DC, 0x0040A000u);
}

void sub_00782192(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x00782192u, -0x1C4, 0x0040A000u);
}

void sub_0078219D(void) {
    /* ecx = ebp - 0x1DC; tail 0x0040A000 */
    cd_ebp_lea(0x0078219Du, -0x1DC, 0x0040A000u);
}

void sub_007821A8(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x007821A8u, -0x1C4, 0x0040A000u);
}

void sub_007821B3(void) {
    /* ecx = ebp - 0x1DC; tail 0x0040A000 */
    cd_ebp_lea(0x007821B3u, -0x1DC, 0x0040A000u);
}

void sub_007821BE(void) {
    /* ecx = *(ebp - 0x1E8); tail 0x0040A000 */
    cd_ebp_load(0x007821BEu, -0x1E8, 0x0040A000u);
}

void sub_007821C9(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x0040A000 */
    cd_ebp_load(0x007821C9u, -0x1EC, 0x0040A000u);
}

void sub_007821D4(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007821D4u, -0x1E0, 0x0040A000u);
}

void sub_007821DF(void) {
    /* ecx = *(ebp - 0x1E4); tail 0x0040A000 */
    cd_ebp_load(0x007821DFu, -0x1E4, 0x0040A000u);
}
