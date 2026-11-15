#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C53D5(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007C53D5u, -0x10C, 0x0040A000u);
}

void sub_007C53E0(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007C53E0u, -0xB8, 0x0040A000u);
}

void sub_007C53EB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C53EBu);

L_007C53EB:
    eax = MEM32(ebp + (-0x10C)); /* 0x007C53EB: mov eax, dword ptr [ebp - 0x10c] */
    PUSH32(esp, eax); /* 0x007C53F1: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C53F2: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C53F8: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C53F9: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C53FA(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C53FAu, -0xA0, 0x0040A000u);
}

void sub_007C5405(void) {
    /* GS cookies [edx - 0x124] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084E590, tail deleting destructor */
    cd_gs_cookie2(0x007C5405u, 0xC, -0x124, 0, -0x4, 0x0084E590u);
}

void sub_007C5430(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5430u, -0x40, 0x0040A000u);
}

void sub_007C5438(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C5438u, -0x28, 0x0040A000u);
}

void sub_007C5440(void) {
    /* ecx = ebp - 0x118; tail 0x00429F40 */
    cd_ebp_lea(0x007C5440u, -0x118, 0x00429F40u);
}

void sub_007C544B(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007C544Bu, -0x10C, 0x0040A000u);
}

void sub_007C5456(void) {
    /* ecx = *(ebp - 0x128); tail 0x0040A000 */
    cd_ebp_load(0x007C5456u, -0x128, 0x0040A000u);
}

void sub_007C5461(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C5461u, -0x70, 0x0040A000u);
}

void sub_007C5469(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5469u, -0x40, 0x0040A000u);
}

void sub_007C5471(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5471u, -0xE8, 0x0040A000u);
}

void sub_007C547C(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007C547Cu, -0x100, 0x0040A000u);
}

void sub_007C5487(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5487u, -0xB8, 0x0040A000u);
}

void sub_007C5492(void) {
    /* ecx = ebp - 0x1C; tail 0x00429F40 */
    cd_ebp_lea(0x007C5492u, -0x1C, 0x00429F40u);
}

void sub_007C549A(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C549Au, -0x58, 0x0040A000u);
}

void sub_007C54A2(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C54A2u, -0xA0, 0x0040A000u);
}

void sub_007C54AD(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C54ADu, 0x00409980u);
}

void sub_007C54B2(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007C54B2u, -0xD0, 0x0040A000u);
}

void sub_007C54BD(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x007C54BDu, -0x124, 0x0040A000u);
}

void sub_007C54C8(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C54C8u, -0x88, 0x0040A000u);
}

void sub_007C54D3(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x007C54D3u, -0x124, 0x0040A000u);
}

void sub_007C54DE(void) {
    /* ecx = *(ebp - 0x11C); tail 0x0040A000 */
    cd_ebp_load(0x007C54DEu, -0x11C, 0x0040A000u);
}

void sub_007C54E9(void) {
    /* ecx = *(ebp - 0x11C); tail 0x0040A000 */
    cd_ebp_load(0x007C54E9u, -0x11C, 0x0040A000u);
}

void sub_007C54F4(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x007C54F4u, -0x124, 0x0040A000u);
}

void sub_007C54FF(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C54FFu, -0x40, 0x0040A000u);
}

void sub_007C5507(void) {
    /* ecx = ebp - 0x1C; tail 0x00429F40 */
    cd_ebp_lea(0x007C5507u, -0x1C, 0x00429F40u);
}

void sub_007C550F(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C550Fu, -0x28, 0x0040A000u);
}

void sub_007C5517(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C5517u, -0x88, 0x0040A000u);
}

void sub_007C5522(void) {
    /* ecx = *(ebp - 0x11C); tail 0x0040A000 */
    cd_ebp_load(0x007C5522u, -0x11C, 0x0040A000u);
}

void sub_007C552D(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C552Du, -0xA0, 0x0040A000u);
}

void sub_007C5538(void) {
    /* ecx = *(ebp - 0x11C); tail 0x0040A000 */
    cd_ebp_load(0x007C5538u, -0x11C, 0x0040A000u);
}

void sub_007C5543(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x007C5543u, -0x124, 0x0040A000u);
}

void sub_007C554E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C554Eu);

L_007C554E:
    eax = MEM32(ebp + (-0x11C)); /* 0x007C554E: mov eax, dword ptr [ebp - 0x11c] */
    PUSH32(esp, eax); /* 0x007C5554: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C5555: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C555B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C555C: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C555D(void) {
    /* ecx = *(ebp - 0x11C); tail 0x0040A000 */
    cd_ebp_load(0x007C555Du, -0x11C, 0x0040A000u);
}

void sub_007C5568(void) {
    /* ecx = *(ebp - 0x11C); tail 0x0040A000 */
    cd_ebp_load(0x007C5568u, -0x11C, 0x0040A000u);
}

void sub_007C5573(void) {
    /* GS cookies [edx - 0x134] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084E6C0, tail deleting destructor */
    cd_gs_cookie2(0x007C5573u, 0xC, -0x134, 0, -0x4, 0x0084E6C0u);
}

void sub_007C55A0(void) {
    /* ecx = ebp + 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C55A0u, 0x28, 0x0040A000u);
}

void sub_007C55A8(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007C55A8u, 0x10, 0x0040A000u);
}

void sub_007C55B0(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C55B0u, -0xA0, 0x0040A000u);
}

void sub_007C55BB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C55BBu, -0x28, 0x0040A000u);
}

void sub_007C55C3(void) {
    /* ecx = ebp - 0x1B8; tail 0x006C17D0 */
    cd_ebp_lea(0x007C55C3u, -0x1B8, 0x006C17D0u);
}

void sub_007C55CE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C55CEu);

L_007C55CE:
    eax = MEM32(ebp + (-0x1D0)); /* 0x007C55CE: mov eax, dword ptr [ebp - 0x1d0] */
    PUSH32(esp, eax); /* 0x007C55D4: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C55D5: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C55DB: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C55DC: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C55DD(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C55DDu, -0x58, 0x0040A000u);
}

void sub_007C55E5(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C55E5u, -0x1D0, 0x0040A000u);
}

void sub_007C55F0(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C55F0u, -0x1D4, 0x0040A000u);
}

void sub_007C55FB(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007C55FBu, -0x1E0, 0x0040A000u);
}

void sub_007C5606(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007C5606u, -0x1C4, 0x0040A000u);
}

void sub_007C5611(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5611u, -0xE8, 0x0040A000u);
}

void sub_007C561C(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007C561Cu, -0xD0, 0x0040A000u);
}

void sub_007C5627(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C5627u, -0x1D0, 0x0040A000u);
}

void sub_007C5632(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C5632u, -0x1D4, 0x0040A000u);
}

void sub_007C563D(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C563Du, -0x1D0, 0x0040A000u);
}

void sub_007C5648(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C5648u, -0x1D4, 0x0040A000u);
}

void sub_007C5653(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007C5653u, -0x1E0, 0x0040A000u);
}

void sub_007C565E(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007C565Eu, -0x1C4, 0x0040A000u);
}

void sub_007C5669(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5669u, -0x40, 0x0040A000u);
}

void sub_007C5671(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C5671u, -0x1D0, 0x0040A000u);
}

void sub_007C567C(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C567Cu, -0x1D4, 0x0040A000u);
}

void sub_007C5687(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C5687u, -0x70, 0x0040A000u);
}

void sub_007C568F(void) {
    /* ecx = ebp - 0x118; tail 0x0040A000 */
    cd_ebp_lea(0x007C568Fu, -0x118, 0x0040A000u);
}

void sub_007C569A(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C569Au, -0x1D0, 0x0040A000u);
}

void sub_007C56A5(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C56A5u, -0x1D4, 0x0040A000u);
}

void sub_007C56B0(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007C56B0u, -0x1E0, 0x0040A000u);
}

void sub_007C56BB(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007C56BBu, -0x1C4, 0x0040A000u);
}

void sub_007C56C6(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C56C6u, -0x1D0, 0x0040A000u);
}

void sub_007C56D1(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C56D1u, -0x1D4, 0x0040A000u);
}

void sub_007C56DC(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C56DCu, -0x1D0, 0x0040A000u);
}

void sub_007C56E7(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C56E7u, -0x1D4, 0x0040A000u);
}

void sub_007C56F2(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C56F2u, -0x88, 0x0040A000u);
}

void sub_007C56FD(void) {
    /* ecx = *(ebp - 0x1D0); tail 0x0040A000 */
    cd_ebp_load(0x007C56FDu, -0x1D0, 0x0040A000u);
}

void sub_007C5708(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x007C5708u, -0x1D4, 0x0040A000u);
}

void sub_007C5713(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007C5713u, -0x1E0, 0x0040A000u);
}

void sub_007C571E(void) {
    /* ecx = *(ebp - 0x1C4); tail 0x0040A000 */
    cd_ebp_load(0x007C571Eu, -0x1C4, 0x0040A000u);
}

void sub_007C5729(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5729u, -0xB8, 0x0040A000u);
}

void sub_007C5734(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007C5734u, -0x100, 0x0040A000u);
}

void sub_007C573F(void) {
    /* GS cookies [edx - 0x1FC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084E7F0, tail deleting destructor */
    cd_gs_cookie2(0x007C573Fu, 0xC, -0x1FC, 0, -0x4, 0x0084E7F0u);
}

void sub_007C5770(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C5770u, -0x10, 0x0040A000u);
}

void sub_007C5778(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5778u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C5778: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C577B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5783(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5783u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C5783: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007C5786: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C578E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C578Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C578E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x007C5791: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5799(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5799u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C5799: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x6Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x6Cu; /* 0x007C579C: add ecx, 0x6c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C57A4(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0084E950, tail deleting destructor */
    cd_gs_cookie(0x007C57A4u, 0xC, -0x8, 0x0084E950u);
}

void sub_007C57C0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C57C0u, -0x10, 0x0040A000u);
}

void sub_007C57C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C57C8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C57C8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C57CB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C57D3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C57D3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C57D3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007C57D6: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C57DE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C57DEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C57DE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x007C57E1: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C57E9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C57E9u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C57E9: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x6Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x6Cu; /* 0x007C57EC: add ecx, 0x6c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C57F4(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0084E99C, tail deleting destructor */
    cd_gs_cookie(0x007C57F4u, 0xC, -0x10, 0x0084E99Cu);
}

void sub_007C5810(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C5810u, 0x8, 0x0040A000u);
}

void sub_007C5818(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5818u, -0x18, 0x0040A000u);
}

void sub_007C5820(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084E9E8, tail deleting destructor */
    cd_gs_cookie(0x007C5820u, 0xC, -0x20, 0x0084E9E8u);
}

void sub_007C5840(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C5840u, -0x1C, 0x0040A000u);
}

void sub_007C5848(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5848u, -0x18, 0x0040A000u);
}

void sub_007C5850(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C5850u, 0x8, 0x0040A000u);
}

void sub_007C5858(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C5858u, -0x14, 0x0040A000u);
}

void sub_007C5860(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C5860u, 0x8, 0x0040A000u);
}

void sub_007C5868(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5868u, -0x18, 0x0040A000u);
}

void sub_007C5870(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084EA1C, tail deleting destructor */
    cd_gs_cookie(0x007C5870u, 0xC, -0x20, 0x0084EA1Cu);
}
