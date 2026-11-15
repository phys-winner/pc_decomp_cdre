#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C0C78(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0C78u, -0xCC, 0x0040A000u);
}

void sub_007C0C83(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0C83u, -0xC8, 0x0040A000u);
}

void sub_007C0C8E(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0C8Eu, -0xC0, 0x0040A000u);
}

void sub_007C0C99(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C0C99u, -0xC4, 0x0040A000u);
}

void sub_007C0CA4(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0CA4u, -0xCC, 0x0040A000u);
}

void sub_007C0CAF(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0CAFu, -0xC8, 0x0040A000u);
}

void sub_007C0CBA(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0CBAu, -0xC0, 0x0040A000u);
}

void sub_007C0CC5(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C0CC5u, -0xC4, 0x0040A000u);
}

void sub_007C0CD0(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0CD0u, -0xCC, 0x0040A000u);
}

void sub_007C0CDB(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0CDBu, -0xC8, 0x0040A000u);
}

void sub_007C0CE6(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00849FE8, tail deleting destructor */
    cd_gs_cookie2(0x007C0CE6u, 0xC, -0xD4, 0, -0x4, 0x00849FE8u);
}

void sub_007C0D10(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007C0D10u, -0xA8, 0x0040A000u);
}

void sub_007C0D1B(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007C0D1Bu, -0x98, 0x0040A000u);
}

void sub_007C0D26(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C0D26u);

L_007C0D26:
    eax = MEM32(ebp + (-0xA8)); /* 0x007C0D26: mov eax, dword ptr [ebp - 0xa8] */
    PUSH32(esp, eax); /* 0x007C0D2C: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C0D2D: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C0D33: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C0D34: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C0D35(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007C0D35u, -0xA8, 0x0040A000u);
}

void sub_007C0D40(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007C0D40u, -0x98, 0x0040A000u);
}

void sub_007C0D4B(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D4Bu, -0x88, 0x0040A000u);
}

void sub_007C0D56(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D56u, -0x58, 0x0040A000u);
}

void sub_007C0D5E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D5Eu, -0x28, 0x0040A000u);
}

void sub_007C0D66(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D66u, -0x70, 0x0040A000u);
}

void sub_007C0D6E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D6Eu, -0x40, 0x0040A000u);
}

void sub_007C0D76(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D76u, -0x28, 0x0040A000u);
}

void sub_007C0D7E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D7Eu, -0x28, 0x0040A000u);
}

void sub_007C0D86(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D86u, -0x28, 0x0040A000u);
}

void sub_007C0D8E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D8Eu, -0x28, 0x0040A000u);
}

void sub_007C0D96(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0D96u, -0x28, 0x0040A000u);
}

void sub_007C0D9E(void) {
    /* GS cookies [edx - 0xE4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084A558, tail deleting destructor */
    cd_gs_cookie2(0x007C0D9Eu, 0xC, -0xE4, 0, -0x4, 0x0084A558u);
}

void sub_007C0DD0(void) {
    /* ecx = ebp - 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007C0DD0u, -0x20, 0x00419790u);
}

void sub_007C0DD8(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0084A608, tail deleting destructor */
    cd_gs_cookie(0x007C0DD8u, 0xC, -0x24, 0x0084A608u);
}

void sub_007C0E00(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C0E00u, -0xEC, 0x0040A000u);
}

void sub_007C0E0B(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007C0E0Bu, -0xF8, 0x0040A000u);
}

void sub_007C0E16(void) {
    /* ecx = ebp - 0x98; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E16u, -0x98, 0x0040A000u);
}

void sub_007C0E21(void) {
    /* ecx = ebp - 0xB0; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E21u, -0xB0, 0x0040A000u);
}

void sub_007C0E2C(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E2Cu, -0xC8, 0x0040A000u);
}

void sub_007C0E37(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E37u, -0xE0, 0x0040A000u);
}

void sub_007C0E42(void) {
    /* ecx = ebp - 0x98; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E42u, -0x98, 0x0040A000u);
}

void sub_007C0E4D(void) {
    /* ecx = ebp - 0x80; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E4Du, -0x80, 0x0040A000u);
}

void sub_007C0E55(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E55u, -0xC8, 0x0040A000u);
}

void sub_007C0E60(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E60u, -0xE0, 0x0040A000u);
}

void sub_007C0E6B(void) {
    /* ecx = ebp - 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E6Bu, -0x34, 0x0040A000u);
}

void sub_007C0E73(void) {
    /* ecx = ebp - 0x68; tail 0x004E2470 */
    cd_ebp_lea(0x007C0E73u, -0x68, 0x004E2470u);
}

void sub_007C0E7B(void) {
    /* ecx = ebp - 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x007C0E7Bu, -0x34, 0x0040A000u);
}

void sub_007C0E83(void) {
    /* GS cookies [edx - 0x100] and [edx - 0x8] from [edx - 0xFC], eax += 0xC, vtable 0x0084A638, tail deleting destructor */
    cd_gs_cookie2(0x007C0E83u, -0xFC, -0x100, 0xC, -0x8, 0x0084A638u);
}

void sub_007C0EC0(void) {
    /* ecx = ebp - 0x18; tail 0x005DBAA0 */
    cd_ebp_lea(0x007C0EC0u, -0x18, 0x005DBAA0u);
}

void sub_007C0EC8(void) {
    /* ecx = ebp - 0x1C; tail 0x005D6DF0 */
    cd_ebp_lea(0x007C0EC8u, -0x1C, 0x005D6DF0u);
}

void sub_007C0ED0(void) {
    /* ecx = ebp - 0x18; tail 0x005DBAA0 */
    cd_ebp_lea(0x007C0ED0u, -0x18, 0x005DBAA0u);
}

void sub_007C0ED8(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0084A6E0, tail deleting destructor */
    cd_gs_cookie(0x007C0ED8u, 0xC, -0x24, 0x0084A6E0u);
}

void sub_007C0F00(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C0F00u, -0x10, 0x0040A000u);
}

void sub_007C0F08(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0F08u, -0x14, 0x0040A000u);
}

void sub_007C0F10(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x0084A71C, tail deleting destructor */
    cd_gs_cookie(0x007C0F10u, 0xC, -0x34, 0x0084A71Cu);
}

void sub_007C0F30(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C0F30u, -0x1C, 0x0040A000u);
}

void sub_007C0F38(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C0F38u, -0x18, 0x0040A000u);
}

void sub_007C0F40(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C0F40u, -0x1C, 0x0040A000u);
}

void sub_007C0F48(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C0F48u, -0x18, 0x0040A000u);
}

void sub_007C0F50(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0084A750, tail deleting destructor */
    cd_gs_cookie(0x007C0F50u, 0xC, -0x2C, 0x0084A750u);
}

void sub_007C0F70(void) {
    /* ecx = *(ebp - 0x21C); tail 0x0040A000 */
    cd_ebp_load(0x007C0F70u, -0x21C, 0x0040A000u);
}

void sub_007C0F7B(void) {
    /* ecx = *(ebp - 0x218); tail 0x0040A000 */
    cd_ebp_load(0x007C0F7Bu, -0x218, 0x0040A000u);
}

void sub_007C0F86(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007C0F86u, -0xA4, 0x0040A000u);
}

void sub_007C0F91(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007C0F91u, -0xD4, 0x0040A000u);
}

void sub_007C0F9C(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007C0F9Cu, -0x8C, 0x0040A000u);
}

void sub_007C0FA7(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FA7u, -0x134, 0x0040A000u);
}

void sub_007C0FB2(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FB2u, -0xEC, 0x0040A000u);
}

void sub_007C0FBD(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FBDu, -0x5C, 0x0040A000u);
}

void sub_007C0FC5(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FC5u, -0x104, 0x0040A000u);
}

void sub_007C0FD0(void) {
    /* ecx = ebp - 0x164; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FD0u, -0x164, 0x0040A000u);
}

void sub_007C0FDB(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FDBu, -0x2C, 0x0040A000u);
}

void sub_007C0FE3(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FE3u, -0x11C, 0x0040A000u);
}

void sub_007C0FEE(void) {
    /* ecx = ebp - 0x1AC; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FEEu, -0x1AC, 0x0040A000u);
}

void sub_007C0FF9(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C0FF9u, -0x44, 0x0040A000u);
}

void sub_007C1001(void) {
    /* ecx = ebp - 0x14C; tail 0x0040A000 */
    cd_ebp_lea(0x007C1001u, -0x14C, 0x0040A000u);
}

void sub_007C100C(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007C100Cu, -0xBC, 0x0040A000u);
}

void sub_007C1017(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007C1017u, -0x74, 0x0040A000u);
}

void sub_007C101F(void) {
    /* ecx = ebp - 0x17C; tail 0x0040A000 */
    cd_ebp_lea(0x007C101Fu, -0x17C, 0x0040A000u);
}

void sub_007C102A(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x007C102Au, -0x194, 0x0040A000u);
}

void sub_007C1035(void) {
    /* ecx = ebp - 0x20C; tail 0x0040A000 */
    cd_ebp_lea(0x007C1035u, -0x20C, 0x0040A000u);
}

void sub_007C1040(void) {
    /* GS cookies [edx - 0x228] and [edx - 0x8] from [edx - 0x224], eax += 0x8, vtable 0x0084A798, tail deleting destructor */
    cd_gs_cookie2(0x007C1040u, -0x224, -0x228, 0x8, -0x8, 0x0084A798u);
}

void sub_007C1070(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C1070u, -0x80, 0x0040A000u);
}

void sub_007C1078(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x007C1078u, -0x84, 0x0040A000u);
}

void sub_007C1083(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C1083u, -0x80, 0x0040A000u);
}

void sub_007C108B(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x007C108Bu, -0x84, 0x0040A000u);
}

void sub_007C1096(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1096u);

L_007C1096:
    eax = MEM32(ebp + (-0x8C)); /* 0x007C1096: mov eax, dword ptr [ebp - 0x8c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C109C: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C10B4; /* 0x007C109F: je 0x7c10b4 */
L_007C10A5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x8C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x8C)) = MEM32(ebp + (-0x8C)) & 0xFFFFFFFEu; /* 0x007C10A5: and dword ptr [ebp - 0x8c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x58); /* 0x007C10AC: lea ecx, [ebp - 0x58] */
    goto L_0040A000; /* 0x007C10AF: jmp 0x40a000 */
L_007C10B4:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C10B4: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C10B5(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C10B5u, -0x80, 0x0040A000u);
}

void sub_007C10BD(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C10BDu, -0x80, 0x0040A000u);
}

void sub_007C10C5(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x007C10C5u, -0x84, 0x0040A000u);
}

void sub_007C10D0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C10D0u, -0x28, 0x0040A000u);
}

void sub_007C10D8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C10D8u, -0x40, 0x0040A000u);
}

void sub_007C10E0(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C10E0u, -0x80, 0x0040A000u);
}

void sub_007C10E8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C10E8u, -0x40, 0x0040A000u);
}

void sub_007C10F0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C10F0u, -0x28, 0x0040A000u);
}

void sub_007C10F8(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C10F8u, -0x80, 0x0040A000u);
}

void sub_007C1100(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1100u, -0x40, 0x0040A000u);
}

void sub_007C1108(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1108u, -0x28, 0x0040A000u);
}

void sub_007C1110(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C1110u, -0x80, 0x0040A000u);
}

void sub_007C1118(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C1118u, -0x58, 0x0040A000u);
}

void sub_007C1120(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C1120u, -0x70, 0x0040A000u);
}

void sub_007C1128(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C1128u, -0x80, 0x0040A000u);
}

void sub_007C1130(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1130u, -0x40, 0x0040A000u);
}

void sub_007C1138(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1138u, -0x28, 0x0040A000u);
}

void sub_007C1140(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C1140u, -0x80, 0x0040A000u);
}

void sub_007C1148(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1148u, -0x40, 0x0040A000u);
}
