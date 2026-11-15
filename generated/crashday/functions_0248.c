#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B9637(void) {
    /* ecx = ebp - 0x174; tail 0x0040A000 */
    cd_ebp_lea(0x007B9637u, -0x174, 0x0040A000u);
}

void sub_007B9642(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x007B9642u, -0x12C, 0x0040A000u);
}

void sub_007B964D(void) {
    /* ecx = ebp - 0x144; tail 0x0040A000 */
    cd_ebp_lea(0x007B964Du, -0x144, 0x0040A000u);
}

void sub_007B9658(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B9658u, -0x38C, 0x0040A000u);
}

void sub_007B9663(void) {
    /* ecx = *(ebp - 0x398); tail 0x0040A000 */
    cd_ebp_load(0x007B9663u, -0x398, 0x0040A000u);
}

void sub_007B966E(void) {
    /* ecx = *(ebp - 0x3A8); tail 0x0040A000 */
    cd_ebp_load(0x007B966Eu, -0x3A8, 0x0040A000u);
}

void sub_007B9679(void) {
    /* ecx = *(ebp - 0x3A4); tail 0x0040A000 */
    cd_ebp_load(0x007B9679u, -0x3A4, 0x0040A000u);
}

void sub_007B9684(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9684u);

L_007B9684:
    eax = MEM32(ebp + (-0x38C)); /* 0x007B9684: mov eax, dword ptr [ebp - 0x38c] */
    PUSH32(esp, eax); /* 0x007B968A: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B968B: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9691: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9692: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9693(void) {
    /* ecx = ebp - 0x144; tail 0x0040A000 */
    cd_ebp_lea(0x007B9693u, -0x144, 0x0040A000u);
}

void sub_007B969E(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B969Eu, -0x38C, 0x0040A000u);
}

void sub_007B96A9(void) {
    /* ecx = *(ebp - 0x398); tail 0x0040A000 */
    cd_ebp_load(0x007B96A9u, -0x398, 0x0040A000u);
}

void sub_007B96B4(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B96B4u, -0x390, 0x0040A000u);
}

void sub_007B96BF(void) {
    /* ecx = *(ebp - 0x3A8); tail 0x0040A000 */
    cd_ebp_load(0x007B96BFu, -0x3A8, 0x0040A000u);
}

void sub_007B96CA(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B96CAu, -0x38C, 0x0040A000u);
}

void sub_007B96D5(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B96D5u, -0x390, 0x0040A000u);
}

void sub_007B96E0(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B96E0u, -0x38C, 0x0040A000u);
}

void sub_007B96EB(void) {
    /* ecx = *(ebp - 0x394); tail 0x0040A000 */
    cd_ebp_load(0x007B96EBu, -0x394, 0x0040A000u);
}

void sub_007B96F6(void) {
    /* ecx = ebp - 0x144; tail 0x0040A000 */
    cd_ebp_lea(0x007B96F6u, -0x144, 0x0040A000u);
}

void sub_007B9701(void) {
    /* ecx = ebp - 0x1BC; tail 0x0040A000 */
    cd_ebp_lea(0x007B9701u, -0x1BC, 0x0040A000u);
}

void sub_007B970C(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x007B970Cu, -0x12C, 0x0040A000u);
}

void sub_007B9717(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9717u);

L_007B9717:
    eax = MEM32(ebp + (-0x390)); /* 0x007B9717: mov eax, dword ptr [ebp - 0x390] */
    PUSH32(esp, eax); /* 0x007B971D: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007B971E: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9724: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9725: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9726(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x007B9726u, -0x12C, 0x0040A000u);
}

void sub_007B9731(void) {
    /* ecx = ebp - 0x1BC; tail 0x0040A000 */
    cd_ebp_lea(0x007B9731u, -0x1BC, 0x0040A000u);
}

void sub_007B973C(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B973Cu, -0x38C, 0x0040A000u);
}

void sub_007B9747(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B9747u, -0x390, 0x0040A000u);
}

void sub_007B9752(void) {
    /* ecx = *(ebp - 0x398); tail 0x0040A000 */
    cd_ebp_load(0x007B9752u, -0x398, 0x0040A000u);
}

void sub_007B975D(void) {
    /* ecx = *(ebp - 0x3A4); tail 0x0040A000 */
    cd_ebp_load(0x007B975Du, -0x3A4, 0x0040A000u);
}

void sub_007B9768(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9768u);

L_007B9768:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B9768: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B976E: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9789; /* 0x007B9771: je 0x7b9789 */
L_007B9777:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFFFEu; /* 0x007B9777: and dword ptr [ebp - 0x39c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x294); /* 0x007B977E: lea ecx, [ebp - 0x294] */
    goto L_0040A000; /* 0x007B9784: jmp 0x40a000 */
L_007B9789:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9789: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B978A(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B978Au);

L_007B978A:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B978A: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007B9790: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B97AB; /* 0x007B9793: je 0x7b97ab */
L_007B9799:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFFFDu; /* 0x007B9799: and dword ptr [ebp - 0x39c], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x144); /* 0x007B97A0: lea ecx, [ebp - 0x144] */
    goto L_0040A000; /* 0x007B97A6: jmp 0x40a000 */
L_007B97AB:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B97AB: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B97AC(void) {
    /* ecx = ebp - 0x204; tail 0x0040A000 */
    cd_ebp_lea(0x007B97ACu, -0x204, 0x0040A000u);
}

void sub_007B97B7(void) {
    /* ecx = ebp - 0x1EC; tail 0x0040A000 */
    cd_ebp_lea(0x007B97B7u, -0x1EC, 0x0040A000u);
}

void sub_007B97C2(void) {
    /* ecx = ebp - 0x354; tail 0x0040A000 */
    cd_ebp_lea(0x007B97C2u, -0x354, 0x0040A000u);
}

void sub_007B97CD(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B97CDu);

L_007B97CD:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B97CD: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007B97D3: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B97EE; /* 0x007B97D6: je 0x7b97ee */
L_007B97DC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFFFBu; /* 0x007B97DC: and dword ptr [ebp - 0x39c], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x21C); /* 0x007B97E3: lea ecx, [ebp - 0x21c] */
    goto L_0040A000; /* 0x007B97E9: jmp 0x40a000 */
L_007B97EE:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B97EE: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B97EF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B97EFu);

L_007B97EF:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B97EF: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007B97F5: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9810; /* 0x007B97F8: je 0x7b9810 */
L_007B97FE:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFFF7u; /* 0x007B97FE: and dword ptr [ebp - 0x39c], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C4); /* 0x007B9805: lea ecx, [ebp - 0x2c4] */
    goto L_0040A000; /* 0x007B980B: jmp 0x40a000 */
L_007B9810:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9810: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9811(void) {
    /* ecx = ebp - 0x324; tail 0x0040A000 */
    cd_ebp_lea(0x007B9811u, -0x324, 0x0040A000u);
}

void sub_007B981C(void) {
    /* ecx = ebp - 0x24C; tail 0x0040A000 */
    cd_ebp_lea(0x007B981Cu, -0x24C, 0x0040A000u);
}

void sub_007B9827(void) {
    /* ecx = ebp - 0x234; tail 0x0040A000 */
    cd_ebp_lea(0x007B9827u, -0x234, 0x0040A000u);
}

void sub_007B9832(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9832u);

L_007B9832:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B9832: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    eax = eax & 0x10u; /* 0x007B9838: and eax, 0x10 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9853; /* 0x007B983B: je 0x7b9853 */
L_007B9841:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFFEFu; /* 0x007B9841: and dword ptr [ebp - 0x39c], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x27C); /* 0x007B9848: lea ecx, [ebp - 0x27c] */
    goto L_0040A000; /* 0x007B984E: jmp 0x40a000 */
L_007B9853:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9853: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9854(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9854u);

L_007B9854:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B9854: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20u);
    eax = eax & 0x20u; /* 0x007B985A: and eax, 0x20 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9875; /* 0x007B985D: je 0x7b9875 */
L_007B9863:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFFDFu);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFFDFu; /* 0x007B9863: and dword ptr [ebp - 0x39c], 0xffffffdf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x264); /* 0x007B986A: lea ecx, [ebp - 0x264] */
    goto L_0040A000; /* 0x007B9870: jmp 0x40a000 */
L_007B9875:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9875: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9876(void) {
    /* ecx = ebp - 0x30C; tail 0x0040A000 */
    cd_ebp_lea(0x007B9876u, -0x30C, 0x0040A000u);
}

void sub_007B9881(void) {
    /* ecx = ebp - 0x2DC; tail 0x0040A000 */
    cd_ebp_lea(0x007B9881u, -0x2DC, 0x0040A000u);
}

void sub_007B988C(void) {
    /* ecx = ebp - 0x2AC; tail 0x0040A000 */
    cd_ebp_lea(0x007B988Cu, -0x2AC, 0x0040A000u);
}

void sub_007B9897(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9897u);

L_007B9897:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B9897: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40u);
    eax = eax & 0x40u; /* 0x007B989D: and eax, 0x40 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B98B8; /* 0x007B98A0: je 0x7b98b8 */
L_007B98A6:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFFBFu);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFFBFu; /* 0x007B98A6: and dword ptr [ebp - 0x39c], 0xffffffbf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x36C); /* 0x007B98AD: lea ecx, [ebp - 0x36c] */
    goto L_0040A000; /* 0x007B98B3: jmp 0x40a000 */
L_007B98B8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B98B8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B98B9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B98B9u);

L_007B98B9:
    eax = MEM32(ebp + (-0x39C)); /* 0x007B98B9: mov eax, dword ptr [ebp - 0x39c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x80u);
    eax = eax & 0x80u; /* 0x007B98BF: and eax, 0x80 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B98DF; /* 0x007B98C4: je 0x7b98df */
L_007B98CA:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x39C))); _flag_b = (uint32_t)(0xFFFFFF7Fu);
    MEM32(ebp + (-0x39C)) = MEM32(ebp + (-0x39C)) & 0xFFFFFF7Fu; /* 0x007B98CA: and dword ptr [ebp - 0x39c], 0xffffff7f */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x33C); /* 0x007B98D4: lea ecx, [ebp - 0x33c] */
    goto L_0040A000; /* 0x007B98DA: jmp 0x40a000 */
L_007B98DF:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B98DF: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B98E0(void) {
    /* ecx = ebp - 0x384; tail 0x0040A000 */
    cd_ebp_lea(0x007B98E0u, -0x384, 0x0040A000u);
}

void sub_007B98EB(void) {
    /* ecx = ebp - 0x1D4; tail 0x0040A000 */
    cd_ebp_lea(0x007B98EBu, -0x1D4, 0x0040A000u);
}

void sub_007B98F6(void) {
    /* ecx = ebp - 0x2F4; tail 0x0040A000 */
    cd_ebp_lea(0x007B98F6u, -0x2F4, 0x0040A000u);
}

void sub_007B9901(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B9901u, -0x38C, 0x0040A000u);
}

void sub_007B990C(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B990Cu, -0x390, 0x0040A000u);
}

void sub_007B9917(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B9917u, -0x38C, 0x0040A000u);
}

void sub_007B9922(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B9922u, -0x390, 0x0040A000u);
}

void sub_007B992D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B992Du);

L_007B992D:
    eax = MEM32(ebp + (-0x38C)); /* 0x007B992D: mov eax, dword ptr [ebp - 0x38c] */
    PUSH32(esp, eax); /* 0x007B9933: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007B9934: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B993A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B993B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B993C(void) {
    /* ecx = *(ebp - 0x390); tail 0x0063D370 */
    cd_ebp_load(0x007B993Cu, -0x390, 0x0063D370u);
}

void sub_007B9947(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B9947u, -0x390, 0x0040A000u);
}

void sub_007B9952(void) {
    /* ecx = *(ebp - 0x394); tail 0x0040A000 */
    cd_ebp_load(0x007B9952u, -0x394, 0x0040A000u);
}

void sub_007B995D(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B995Du, -0x390, 0x0040A000u);
}

void sub_007B9968(void) {
    /* ecx = *(ebp - 0x394); tail 0x0040A000 */
    cd_ebp_load(0x007B9968u, -0x394, 0x0040A000u);
}

void sub_007B9973(void) {
    /* ecx = *(ebp - 0x394); tail 0x0063D370 */
    cd_ebp_load(0x007B9973u, -0x394, 0x0063D370u);
}

void sub_007B997E(void) {
    /* ecx = *(ebp - 0x394); tail 0x0040A000 */
    cd_ebp_load(0x007B997Eu, -0x394, 0x0040A000u);
}

void sub_007B9989(void) {
    /* ecx = *(ebp - 0x3C0); tail 0x0040A000 */
    cd_ebp_load(0x007B9989u, -0x3C0, 0x0040A000u);
}

void sub_007B9994(void) {
    /* ecx = *(ebp - 0x3C0); tail 0x0040A000 */
    cd_ebp_load(0x007B9994u, -0x3C0, 0x0040A000u);
}

void sub_007B999F(void) {
    /* ecx = *(ebp - 0x394); tail 0x0040A000 */
    cd_ebp_load(0x007B999Fu, -0x394, 0x0040A000u);
}

void sub_007B99AA(void) {
    /* ecx = *(ebp - 0x3C0); tail 0x0040A000 */
    cd_ebp_load(0x007B99AAu, -0x3C0, 0x0040A000u);
}

void sub_007B99B5(void) {
    /* ecx = *(ebp - 0x394); tail 0x0040A000 */
    cd_ebp_load(0x007B99B5u, -0x394, 0x0040A000u);
}

void sub_007B99C0(void) {
    /* ecx = ebp - 0x1D4; tail 0x0040A000 */
    cd_ebp_lea(0x007B99C0u, -0x1D4, 0x0040A000u);
}

void sub_007B99CB(void) {
    /* ecx = *(ebp - 0x3C0); tail 0x0040A000 */
    cd_ebp_load(0x007B99CBu, -0x3C0, 0x0040A000u);
}

void sub_007B99D6(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B99D6u, -0x38C, 0x0040A000u);
}

void sub_007B99E1(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B99E1u, -0x390, 0x0040A000u);
}

void sub_007B99EC(void) {
    /* ecx = *(ebp - 0x398); tail 0x0040A000 */
    cd_ebp_load(0x007B99ECu, -0x398, 0x0040A000u);
}

void sub_007B99F7(void) {
    /* ecx = ebp - 0x144; tail 0x0040A000 */
    cd_ebp_lea(0x007B99F7u, -0x144, 0x0040A000u);
}

void sub_007B9A02(void) {
    /* ecx = *(ebp - 0x3C0); tail 0x0040A000 */
    cd_ebp_load(0x007B9A02u, -0x3C0, 0x0040A000u);
}

void sub_007B9A0D(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B9A0Du, -0x38C, 0x0040A000u);
}

void sub_007B9A18(void) {
    /* ecx = *(ebp - 0x390); tail 0x0040A000 */
    cd_ebp_load(0x007B9A18u, -0x390, 0x0040A000u);
}

void sub_007B9A23(void) {
    /* ecx = *(ebp - 0x398); tail 0x0040A000 */
    cd_ebp_load(0x007B9A23u, -0x398, 0x0040A000u);
}

void sub_007B9A2E(void) {
    /* GS cookies [edx - 0x3C8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00843758, tail deleting destructor */
    cd_gs_cookie2(0x007B9A2Eu, 0xC, -0x3C8, 0, -0x8, 0x00843758u);
}

void sub_007B9A60(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007B9A60u, 0x10, 0x0040A000u);
}

void sub_007B9A68(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B9A68u, -0x58, 0x0040A000u);
}

void sub_007B9A70(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B9A70u, -0x40, 0x0040A000u);
}

void sub_007B9A78(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9A78u, -0x28, 0x0040A000u);
}

void sub_007B9A80(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9A80u, -0x28, 0x0040A000u);
}

void sub_007B9A88(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9A88u);

L_007B9A88:
    eax = MEM32(ebp + (-0x1F8)); /* 0x007B9A88: mov eax, dword ptr [ebp - 0x1f8] */
    PUSH32(esp, eax); /* 0x007B9A8E: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007B9A8F: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9A95: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9A96: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9A97(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9A97u, -0x28, 0x0040A000u);
}

void sub_007B9A9F(void) {
    /* ecx = ebp - 0x1C0; tail 0x0040A000 */
    cd_ebp_lea(0x007B9A9Fu, -0x1C0, 0x0040A000u);
}

void sub_007B9AAA(void) {
    /* ecx = *(ebp - 0x1F8); tail 0x0040A000 */
    cd_ebp_load(0x007B9AAAu, -0x1F8, 0x0040A000u);
}

void sub_007B9AB5(void) {
    /* ecx = *(ebp - 0x1E0); tail 0x0040A000 */
    cd_ebp_load(0x007B9AB5u, -0x1E0, 0x0040A000u);
}

void sub_007B9AC0(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x0040A000 */
    cd_ebp_load(0x007B9AC0u, -0x1EC, 0x0040A000u);
}

void sub_007B9ACB(void) {
    /* ecx = *(ebp - 0x1F4); tail 0x0040A000 */
    cd_ebp_load(0x007B9ACBu, -0x1F4, 0x0040A000u);
}

void sub_007B9AD6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9AD6u);

L_007B9AD6:
    eax = MEM32(ebp + (-0x1E4)); /* 0x007B9AD6: mov eax, dword ptr [ebp - 0x1e4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B9ADC: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9AF7; /* 0x007B9ADF: je 0x7b9af7 */
L_007B9AE5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1E4))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x1E4)) = MEM32(ebp + (-0x1E4)) & 0xFFFFFFFEu; /* 0x007B9AE5: and dword ptr [ebp - 0x1e4], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x118); /* 0x007B9AEC: lea ecx, [ebp - 0x118] */
    goto L_0040A000; /* 0x007B9AF2: jmp 0x40a000 */
L_007B9AF7:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9AF7: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9AF8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9AF8u);

L_007B9AF8:
    eax = MEM32(ebp + (-0x1E4)); /* 0x007B9AF8: mov eax, dword ptr [ebp - 0x1e4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007B9AFE: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9B16; /* 0x007B9B01: je 0x7b9b16 */
L_007B9B07:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1E4))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x1E4)) = MEM32(ebp + (-0x1E4)) & 0xFFFFFFFDu; /* 0x007B9B07: and dword ptr [ebp - 0x1e4], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x70); /* 0x007B9B0E: lea ecx, [ebp - 0x70] */
    goto L_0040A000; /* 0x007B9B11: jmp 0x40a000 */
L_007B9B16:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9B16: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9B17(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007B9B17u, -0xB8, 0x0040A000u);
}

void sub_007B9B22(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007B9B22u, -0xA0, 0x0040A000u);
}

void sub_007B9B2D(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007B9B2Du, -0x88, 0x0040A000u);
}

void sub_007B9B38(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B9B38u, 0x00409980u);
}

void sub_007B9B3D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9B3Du);

L_007B9B3D:
    eax = MEM32(ebp + (-0x1E4)); /* 0x007B9B3D: mov eax, dword ptr [ebp - 0x1e4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007B9B43: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9B5E; /* 0x007B9B46: je 0x7b9b5e */
L_007B9B4C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1E4))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x1E4)) = MEM32(ebp + (-0x1E4)) & 0xFFFFFFFBu; /* 0x007B9B4C: and dword ptr [ebp - 0x1e4], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xD0); /* 0x007B9B53: lea ecx, [ebp - 0xd0] */
    goto L_0040A000; /* 0x007B9B59: jmp 0x40a000 */
L_007B9B5E:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9B5E: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9B5F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9B5Fu);

L_007B9B5F:
    eax = MEM32(ebp + (-0x1E4)); /* 0x007B9B5F: mov eax, dword ptr [ebp - 0x1e4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007B9B65: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9B80; /* 0x007B9B68: je 0x7b9b80 */
L_007B9B6E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1E4))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x1E4)) = MEM32(ebp + (-0x1E4)) & 0xFFFFFFF7u; /* 0x007B9B6E: and dword ptr [ebp - 0x1e4], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x160); /* 0x007B9B75: lea ecx, [ebp - 0x160] */
    goto L_0040A000; /* 0x007B9B7B: jmp 0x40a000 */
L_007B9B80:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9B80: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9B81(void) {
    /* ecx = ebp - 0x178; tail 0x0040A000 */
    cd_ebp_lea(0x007B9B81u, -0x178, 0x0040A000u);
}

void sub_007B9B8C(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007B9B8Cu, -0x148, 0x0040A000u);
}

void sub_007B9B97(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007B9B97u, -0x100, 0x0040A000u);
}

void sub_007B9BA2(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B9BA2u, 0x00409980u);
}

void sub_007B9BA7(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9BA7u);

L_007B9BA7:
    eax = MEM32(ebp + (-0x1E4)); /* 0x007B9BA7: mov eax, dword ptr [ebp - 0x1e4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    eax = eax & 0x10u; /* 0x007B9BAD: and eax, 0x10 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9BC8; /* 0x007B9BB0: je 0x7b9bc8 */
L_007B9BB6:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1E4))); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(ebp + (-0x1E4)) = MEM32(ebp + (-0x1E4)) & 0xFFFFFFEFu; /* 0x007B9BB6: and dword ptr [ebp - 0x1e4], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1D8); /* 0x007B9BBD: lea ecx, [ebp - 0x1d8] */
    goto L_0040A000; /* 0x007B9BC3: jmp 0x40a000 */
L_007B9BC8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9BC8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}
