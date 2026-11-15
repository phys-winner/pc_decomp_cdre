#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00784303(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x00784303u, -0xA4, 0x0040A000u);
}

void sub_0078430E(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x0078430Eu, -0xCC, 0x0040A000u);
}

void sub_00784319(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00784319u, -0xC8, 0x0040A000u);
}

void sub_00784324(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00784324u, -0xC8, 0x0040A000u);
}

void sub_0078432F(void) {
    /* ecx = *(ebp - 0xE0); tail 0x0040A000 */
    cd_ebp_load(0x0078432Fu, -0xE0, 0x0040A000u);
}

void sub_0078433A(void) {
    /* ecx = *(ebp - 0xE0); tail 0x0040A000 */
    cd_ebp_load(0x0078433Au, -0xE0, 0x0040A000u);
}

void sub_00784345(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00784345u, -0xC8, 0x0040A000u);
}

void sub_00784350(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784350u);

L_00784350:
    eax = MEM32(ebp + (-0xE0)); /* 0x00784350: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784356: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784357: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078435D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078435E: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078435F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078435Fu);

L_0078435F:
    eax = MEM32(ebp + (-0xE0)); /* 0x0078435F: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784365: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784366: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078436C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078436D: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078436E(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x0078436Eu, -0xC8, 0x0040A000u);
}

void sub_00784379(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784379u);

L_00784379:
    eax = MEM32(ebp + (-0xE0)); /* 0x00784379: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x0078437F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784380: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00784386: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00784387: ret  */
    RECOMP_REGS_OUT();
}

void sub_00784388(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00784388u, -0xC8, 0x0040A000u);
}

void sub_00784393(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784393u);

L_00784393:
    eax = MEM32(ebp + (-0xE0)); /* 0x00784393: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784399: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078439A: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007843A0: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007843A1: ret  */
    RECOMP_REGS_OUT();
}

void sub_007843A2(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007843A2u, -0xC8, 0x0040A000u);
}

void sub_007843AD(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007843ADu);

L_007843AD:
    eax = MEM32(ebp + (-0xE0)); /* 0x007843AD: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x007843B3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007843B4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007843BA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007843BB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007843BC(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007843BCu, -0xC8, 0x0040A000u);
}

void sub_007843C7(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007843C7u, -0xE8, 0x0040A000u);
}

void sub_007843D2(void) {
    /* ecx = *(ebp - 0xE0); tail 0x0040A000 */
    cd_ebp_load(0x007843D2u, -0xE0, 0x0040A000u);
}

void sub_007843DD(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007843DDu, -0xBC, 0x0040A000u);
}

void sub_007843E8(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007843E8u, -0x8C, 0x0040A000u);
}

void sub_007843F3(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007843F3u, -0xBC, 0x0040A000u);
}

void sub_007843FE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007843FEu);

L_007843FE:
    eax = MEM32(ebp + (-0xE0)); /* 0x007843FE: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784404: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784405: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078440B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078440C: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078440D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078440Du);

L_0078440D:
    eax = MEM32(ebp + (-0xE0)); /* 0x0078440D: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784413: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784414: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078441A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078441B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078441C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078441Cu);

L_0078441C:
    eax = MEM32(ebp + (-0xDC)); /* 0x0078441C: mov eax, dword ptr [ebp - 0xdc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x00784422: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078443A; /* 0x00784425: je 0x78443a */
L_0078442B:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xDC))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0xDC)) = MEM32(ebp + (-0xDC)) & 0xFFFFFFF7u; /* 0x0078442B: and dword ptr [ebp - 0xdc], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x5C); /* 0x00784432: lea ecx, [ebp - 0x5c] */
    goto L_0040A000; /* 0x00784435: jmp 0x40a000 */
L_0078443A:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078443A: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078443B(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0078443Bu, -0xBC, 0x0040A000u);
}

void sub_00784446(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x00784446u, -0xBC, 0x0040A000u);
}

void sub_00784451(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784451u);

L_00784451:
    eax = MEM32(ebp + (-0xE0)); /* 0x00784451: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784457: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784458: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078445E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078445F: ret  */
    RECOMP_REGS_OUT();
}

void sub_00784460(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784460u);

L_00784460:
    eax = MEM32(ebp + (-0xE0)); /* 0x00784460: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784466: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784467: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078446D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078446E: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078446F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078446Fu);

L_0078446F:
    eax = MEM32(ebp + (-0xE0)); /* 0x0078446F: mov eax, dword ptr [ebp - 0xe0] */
    PUSH32(esp, eax); /* 0x00784475: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00784476: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078447C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078447D: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078447E(void) {
    /* GS cookies [edx - 0xF0] and [edx - 0x8] from [edx - 0xEC], eax += 0xC, vtable 0x008115C0, tail deleting destructor */
    cd_gs_cookie2(0x0078447Eu, -0xEC, -0xF0, 0xC, -0x8, 0x008115C0u);
}

void sub_007844B0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007844B0u, -0x44, 0x0040A000u);
}

void sub_007844B8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007844B8u, -0x44, 0x0040A000u);
}

void sub_007844C0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007844C0u, -0x2C, 0x0040A000u);
}

void sub_007844C8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007844C8u, -0x2C, 0x0040A000u);
}

void sub_007844D0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007844D0u, -0x44, 0x0040A000u);
}

void sub_007844D8(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0xC, vtable 0x008117F8, tail deleting destructor */
    cd_gs_cookie2(0x007844D8u, -0x4C, -0x50, 0xC, -0x8, 0x008117F8u);
}

void sub_00784500(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00784500u, -0x10, 0x0040A000u);
}

void sub_00784508(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784508u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784508: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0078450B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784513(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00811854, tail deleting destructor */
    cd_gs_cookie(0x00784513u, 0xC, -0xC, 0x00811854u);
}

void sub_00784530(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00784530u, -0x28, 0x0040A000u);
}

void sub_00784538(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00784538u, -0x40, 0x0040A000u);
}

void sub_00784540(void) {
    /* ecx = ebp - 0x27C; tail 0x00429F40 */
    cd_ebp_lea(0x00784540u, -0x27C, 0x00429F40u);
}

void sub_0078454B(void) {
    /* ecx = ebp - 0x290; tail 0x00429F40 */
    cd_ebp_lea(0x0078454Bu, -0x290, 0x00429F40u);
}

void sub_00784556(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00784556u, -0xB8, 0x0040A000u);
}

void sub_00784561(void) {
    /* ecx = ebp - 0x220; tail 0x0040A000 */
    cd_ebp_lea(0x00784561u, -0x220, 0x0040A000u);
}

void sub_0078456C(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x0078456Cu, -0x130, 0x0040A000u);
}

void sub_00784577(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00784577u, -0x58, 0x0040A000u);
}

void sub_0078457F(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x0078457Fu, -0x160, 0x0040A000u);
}

void sub_0078458A(void) {
    /* ecx = ebp - 0x1F0; tail 0x0040A000 */
    cd_ebp_lea(0x0078458Au, -0x1F0, 0x0040A000u);
}

void sub_00784595(void) {
    /* tail 0x00409980 */
    cd_tail(0x00784595u, 0x00409980u);
}

void sub_0078459A(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x0078459Au, -0xD0, 0x0040A000u);
}

void sub_007845A5(void) {
    /* tail 0x00409980 */
    cd_tail(0x007845A5u, 0x00409980u);
}

void sub_007845AA(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007845AAu, -0x70, 0x0040A000u);
}

void sub_007845B2(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007845B2u, -0xE8, 0x0040A000u);
}

void sub_007845BD(void) {
    /* ecx = ebp - 0x190; tail 0x0040A000 */
    cd_ebp_lea(0x007845BDu, -0x190, 0x0040A000u);
}

void sub_007845C8(void) {
    /* tail 0x00409980 */
    cd_tail(0x007845C8u, 0x00409980u);
}

void sub_007845CD(void) {
    /* ecx = ebp - 0x250; tail 0x0040A000 */
    cd_ebp_lea(0x007845CDu, -0x250, 0x0040A000u);
}

void sub_007845D8(void) {
    /* tail 0x00409980 */
    cd_tail(0x007845D8u, 0x00409980u);
}

void sub_007845DD(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007845DDu, -0xA0, 0x0040A000u);
}

void sub_007845E8(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007845E8u, -0x100, 0x0040A000u);
}

void sub_007845F3(void) {
    /* ecx = ebp - 0x1A8; tail 0x0040A000 */
    cd_ebp_lea(0x007845F3u, -0x1A8, 0x0040A000u);
}

void sub_007845FE(void) {
    /* ecx = ebp - 0x178; tail 0x0040A000 */
    cd_ebp_lea(0x007845FEu, -0x178, 0x0040A000u);
}

void sub_00784609(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x00784609u, -0x148, 0x0040A000u);
}

void sub_00784614(void) {
    /* ecx = ebp - 0x118; tail 0x0040A000 */
    cd_ebp_lea(0x00784614u, -0x118, 0x0040A000u);
}

void sub_0078461F(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0078461Fu, -0x88, 0x0040A000u);
}

void sub_0078462A(void) {
    /* ecx = ebp - 0x1D8; tail 0x0040A000 */
    cd_ebp_lea(0x0078462Au, -0x1D8, 0x0040A000u);
}

void sub_00784635(void) {
    /* ecx = ebp - 0x1C0; tail 0x0040A000 */
    cd_ebp_lea(0x00784635u, -0x1C0, 0x0040A000u);
}

void sub_00784640(void) {
    /* ecx = ebp - 0x268; tail 0x0040A000 */
    cd_ebp_lea(0x00784640u, -0x268, 0x0040A000u);
}

void sub_0078464B(void) {
    /* ecx = ebp - 0x238; tail 0x0040A000 */
    cd_ebp_lea(0x0078464Bu, -0x238, 0x0040A000u);
}

void sub_00784656(void) {
    /* ecx = ebp - 0x208; tail 0x0040A000 */
    cd_ebp_lea(0x00784656u, -0x208, 0x0040A000u);
}

void sub_00784661(void) {
    /* ecx = *(ebp - 0x280); tail 0x0040A000 */
    cd_ebp_load(0x00784661u, -0x280, 0x0040A000u);
}

void sub_0078466C(void) {
    /* ecx = *(ebp - 0x280); tail 0x0040A000 */
    cd_ebp_load(0x0078466Cu, -0x280, 0x0040A000u);
}

void sub_00784677(void) {
    /* GS cookies [edx - 0x29C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00811888, tail deleting destructor */
    cd_gs_cookie2(0x00784677u, 0xC, -0x29C, 0, -0x4, 0x00811888u);
}

void sub_007846A0(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x007846A0u, -0x88, 0x0040A000u);
}

void sub_007846AB(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x007846ABu, -0x8C, 0x0040A000u);
}

void sub_007846B6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007846B6u);

L_007846B6:
    eax = MEM32(ebp + (-0x88)); /* 0x007846B6: mov eax, dword ptr [ebp - 0x88] */
    PUSH32(esp, eax); /* 0x007846BC: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007846BD: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007846C3: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007846C4: ret  */
    RECOMP_REGS_OUT();
}

void sub_007846C5(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007846C5u, -0x58, 0x0040A000u);
}

void sub_007846CD(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007846CDu, -0x70, 0x0040A000u);
}

void sub_007846D5(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007846D5u, -0x40, 0x0040A000u);
}

void sub_007846DD(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007846DDu, -0x28, 0x0040A000u);
}

void sub_007846E5(void) {
    /* GS cookies [edx - 0x94] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008119B8, tail deleting destructor */
    cd_gs_cookie2(0x007846E5u, 0xC, -0x94, 0, -0x4, 0x008119B8u);
}

void sub_00784710(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00784710u, -0x70, 0x0040A000u);
}

void sub_00784718(void) {
    /* ecx = ebp - 0x3A0; tail 0x0040A000 */
    cd_ebp_lea(0x00784718u, -0x3A0, 0x0040A000u);
}

void sub_00784723(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00784723u, -0x40, 0x0040A000u);
}

void sub_0078472B(void) {
    /* ecx = ebp - 0x1824; tail 0x00429F40 */
    cd_ebp_lea(0x0078472Bu, -0x1824, 0x00429F40u);
}

void sub_00784736(void) {
    /* ecx = ebp - 0x1834; tail 0x00429F40 */
    cd_ebp_lea(0x00784736u, -0x1834, 0x00429F40u);
}

void sub_00784741(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00784741u, -0x58, 0x0040A000u);
}

void sub_00784749(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x00784749u, -0x148, 0x0040A000u);
}

void sub_00784754(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x00784754u, -0x160, 0x0040A000u);
}

void sub_0078475F(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078475Fu, -0x58, 0x0040A000u);
}

void sub_00784767(void) {
    /* ecx = ebp - 0x118; tail 0x0040A000 */
    cd_ebp_lea(0x00784767u, -0x118, 0x0040A000u);
}

void sub_00784772(void) {
    /* ecx = *(ebp - 0x1828); tail 0x0040A000 */
    cd_ebp_load(0x00784772u, -0x1828, 0x0040A000u);
}

void sub_0078477D(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0078477Du, -0xA0, 0x0040A000u);
}

void sub_00784788(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x00784788u, -0xD0, 0x0040A000u);
}

void sub_00784793(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00784793u, -0xB8, 0x0040A000u);
}

void sub_0078479E(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0078479Eu, -0x88, 0x0040A000u);
}

void sub_007847A9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007847A9u, -0x28, 0x0040A000u);
}

void sub_007847B1(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007847B1u, -0x100, 0x0040A000u);
}

void sub_007847BC(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007847BCu, -0xE8, 0x0040A000u);
}

void sub_007847C7(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007847C7u, -0x130, 0x0040A000u);
}
