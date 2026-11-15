#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C1EF0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1EF0u, -0x28, 0x0040A000u);
}

void sub_007C1EF8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1EF8u);

L_007C1EF8:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1EF8: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1EFB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1EFC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F02: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F03: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1F04(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C1F04u, -0x40, 0x0040A000u);
}

void sub_007C1F0C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1F0Cu);

L_007C1F0C:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1F0C: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1F0F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1F10: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F16: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F17: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1F18(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C1F18u, -0x40, 0x0040A000u);
}

void sub_007C1F20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1F20u);

L_007C1F20:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1F20: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1F23: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1F24: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F2A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F2B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1F2C(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C1F2Cu, -0x40, 0x0040A000u);
}

void sub_007C1F34(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1F34u);

L_007C1F34:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1F34: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1F37: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1F38: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F3E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F3F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1F40(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C1F40u, -0x5C, 0x0040A000u);
}

void sub_007C1F48(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C1F48u, -0x44, 0x0040A000u);
}

void sub_007C1F50(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C1F50u, -0x5C, 0x0040A000u);
}

void sub_007C1F58(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1F58u);

L_007C1F58:
    eax = MEM32(ebp + (-0x3C)); /* 0x007C1F58: mov eax, dword ptr [ebp - 0x3c] */
    PUSH32(esp, eax); /* 0x007C1F5B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1F5C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F62: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F63: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1F64(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1F64u, -0x38, 0x0040A000u);
}

void sub_007C1F6C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1F6Cu);

L_007C1F6C:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1F6C: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1F6F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1F70: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F76: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F77: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1F78(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1F78u, -0x3C, 0x0040A000u);
}

void sub_007C1F80(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1F80u);

L_007C1F80:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1F80: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1F83: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1F84: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F8A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F8B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1F8C(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1F8Cu, -0x3C, 0x0040A000u);
}

void sub_007C1F94(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1F94u);

L_007C1F94:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1F94: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1F97: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1F98: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1F9E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1F9F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1FA0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1FA0u, -0x3C, 0x0040A000u);
}

void sub_007C1FA8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1FA8u);

L_007C1FA8:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1FA8: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1FAB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1FAC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1FB2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1FB3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1FB4(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1FB4u, -0x3C, 0x0040A000u);
}

void sub_007C1FBC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1FBCu);

L_007C1FBC:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1FBC: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1FBF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1FC0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1FC6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1FC7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1FC8(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1FC8u, -0x3C, 0x0040A000u);
}

void sub_007C1FD0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1FD0u);

L_007C1FD0:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1FD0: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1FD3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1FD4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1FDA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1FDB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1FDC(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1FDCu, -0x3C, 0x0040A000u);
}

void sub_007C1FE4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1FE4u);

L_007C1FE4:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1FE4: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1FE7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1FE8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1FEE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1FEF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1FF0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1FF0u, -0x3C, 0x0040A000u);
}

void sub_007C1FF8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1FF8u, -0x38, 0x0040A000u);
}

void sub_007C2000(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C2000u, -0x3C, 0x0040A000u);
}

void sub_007C2008(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2008u);

L_007C2008:
    eax = MEM32(ebp + (-0x38)); /* 0x007C2008: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C200B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C200C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2012: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2013: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2014(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C2014u, -0x3C, 0x0040A000u);
}

void sub_007C201C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C201Cu);

L_007C201C:
    eax = MEM32(ebp + (-0x38)); /* 0x007C201C: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C201F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2020: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2026: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2027: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2028(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C2028u, -0x3C, 0x0040A000u);
}

void sub_007C2030(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2030u);

L_007C2030:
    eax = MEM32(ebp + (-0x38)); /* 0x007C2030: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C2033: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2034: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C203A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C203B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C203C(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C203Cu, -0x3C, 0x0040A000u);
}

void sub_007C2044(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2044u);

L_007C2044:
    eax = MEM32(ebp + (-0x38)); /* 0x007C2044: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C2047: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2048: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C204E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C204F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2050(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C2050u, -0x3C, 0x0040A000u);
}

void sub_007C2058(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2058u);

L_007C2058:
    eax = MEM32(ebp + (-0x38)); /* 0x007C2058: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C205B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C205C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2062: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2063: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2064(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C2064u, -0x3C, 0x0040A000u);
}

void sub_007C206C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C206Cu);

L_007C206C:
    eax = MEM32(ebp + (-0x38)); /* 0x007C206C: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C206F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2070: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2076: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2077: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2078(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C2078u, -0x3C, 0x0040A000u);
}

void sub_007C2080(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2080u);

L_007C2080:
    eax = MEM32(ebp + (-0x38)); /* 0x007C2080: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C2083: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2084: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C208A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C208B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C208C(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C208Cu, -0x3C, 0x0040A000u);
}

void sub_007C2094(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2094u);

L_007C2094:
    eax = MEM32(ebp + (-0x38)); /* 0x007C2094: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C2097: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2098: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C209E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C209F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C20A0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C20A0u, -0x3C, 0x0040A000u);
}

void sub_007C20A8(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084B688, tail deleting destructor */
    cd_gs_cookie2(0x007C20A8u, 0xC, -0x64, 0, -0x4, 0x0084B688u);
}

void sub_007C20D0(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007C20D0u, 0x10, 0x0040A000u);
}

void sub_007C20D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0063E070 */
    cd_ebp_load(0x007C20D8u, -0x14, 0x0063E070u);
}

void sub_007C20E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C20E0u, -0x10, 0x0040A000u);
}

void sub_007C20E8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C20E8u, -0x18, 0x0040A000u);
}

void sub_007C20F0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0084B818, tail deleting destructor */
    cd_gs_cookie(0x007C20F0u, 0xC, -0x14, 0x0084B818u);
}

void sub_007C2110(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x007C2110u, 0x14, 0x0040A000u);
}

void sub_007C2118(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C2118u, -0xEC, 0x0040A000u);
}

void sub_007C2123(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C2123u, -0xF0, 0x0040A000u);
}

void sub_007C212E(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C212Eu, -0xEC, 0x0040A000u);
}

void sub_007C2139(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C2139u, -0xF0, 0x0040A000u);
}

void sub_007C2144(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C2144u, -0xEC, 0x0040A000u);
}

void sub_007C214F(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C214Fu, -0xF0, 0x0040A000u);
}

void sub_007C215A(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C215Au, -0xEC, 0x0040A000u);
}

void sub_007C2165(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C2165u, -0xF0, 0x0040A000u);
}

void sub_007C2170(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C2170u, -0xEC, 0x0040A000u);
}

void sub_007C217B(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C217Bu, -0xF0, 0x0040A000u);
}

void sub_007C2186(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C2186u, -0xEC, 0x0040A000u);
}

void sub_007C2191(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C2191u, -0xF0, 0x0040A000u);
}

void sub_007C219C(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C219Cu, -0xEC, 0x0040A000u);
}

void sub_007C21A7(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C21A7u, -0xF0, 0x0040A000u);
}

void sub_007C21B2(void) {
    /* ecx = ebp - 0x3C; tail 0x0040A000 */
    cd_ebp_lea(0x007C21B2u, -0x3C, 0x0040A000u);
}

void sub_007C21BA(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C21BAu);

L_007C21BA:
    eax = MEM32(ebp + (-0xF0)); /* 0x007C21BA: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007C21C0: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C21C1: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C21C7: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C21C8: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C21C9(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C21C9u, -0xEC, 0x0040A000u);
}

void sub_007C21D4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C21D4u);

L_007C21D4:
    eax = MEM32(ebp + (-0xF0)); /* 0x007C21D4: mov eax, dword ptr [ebp - 0xf0] */
    PUSH32(esp, eax); /* 0x007C21DA: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C21DB: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C21E1: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C21E2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C21E3(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C21E3u, -0xEC, 0x0040A000u);
}

void sub_007C21EE(void) {
    /* ecx = ebp - 0x54; tail 0x0040A000 */
    cd_ebp_lea(0x007C21EEu, -0x54, 0x0040A000u);
}

void sub_007C21F6(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C21F6u, -0xEC, 0x0040A000u);
}

void sub_007C2201(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2201u);

L_007C2201:
    eax = MEM32(ebp + (-0xFC)); /* 0x007C2201: mov eax, dword ptr [ebp - 0xfc] */
    PUSH32(esp, eax); /* 0x007C2207: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2208: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C220E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C220F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2210(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2210u);

L_007C2210:
    eax = MEM32(ebp + (-0xF8)); /* 0x007C2210: mov eax, dword ptr [ebp - 0xf8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C2216: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C222E; /* 0x007C2219: je 0x7c222e */
L_007C221F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF8))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xF8)) = MEM32(ebp + (-0xF8)) & 0xFFFFFFFEu; /* 0x007C221F: and dword ptr [ebp - 0xf8], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x6C); /* 0x007C2226: lea ecx, [ebp - 0x6c] */
    goto L_0040A000; /* 0x007C2229: jmp 0x40a000 */
L_007C222E:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C222E: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C222F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C222Fu);

L_007C222F:
    eax = MEM32(ebp + (-0xFC)); /* 0x007C222F: mov eax, dword ptr [ebp - 0xfc] */
    PUSH32(esp, eax); /* 0x007C2235: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2236: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C223C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C223D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C223E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C223Eu);

L_007C223E:
    eax = MEM32(ebp + (-0xF8)); /* 0x007C223E: mov eax, dword ptr [ebp - 0xf8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007C2244: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C225F; /* 0x007C2247: je 0x7c225f */
L_007C224D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF8))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0xF8)) = MEM32(ebp + (-0xF8)) & 0xFFFFFFFDu; /* 0x007C224D: and dword ptr [ebp - 0xf8], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x84); /* 0x007C2254: lea ecx, [ebp - 0x84] */
    goto L_0040A000; /* 0x007C225A: jmp 0x40a000 */
L_007C225F:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C225F: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C2260(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2260u);

L_007C2260:
    eax = MEM32(ebp + (-0xFC)); /* 0x007C2260: mov eax, dword ptr [ebp - 0xfc] */
    PUSH32(esp, eax); /* 0x007C2266: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2267: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C226D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C226E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C226F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C226Fu);

L_007C226F:
    eax = MEM32(ebp + (-0xF8)); /* 0x007C226F: mov eax, dword ptr [ebp - 0xf8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007C2275: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C2290; /* 0x007C2278: je 0x7c2290 */
L_007C227E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF8))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0xF8)) = MEM32(ebp + (-0xF8)) & 0xFFFFFFFBu; /* 0x007C227E: and dword ptr [ebp - 0xf8], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xB4); /* 0x007C2285: lea ecx, [ebp - 0xb4] */
    goto L_0040A000; /* 0x007C228B: jmp 0x40a000 */
L_007C2290:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2290: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C2291(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2291u);

L_007C2291:
    eax = MEM32(ebp + (-0xFC)); /* 0x007C2291: mov eax, dword ptr [ebp - 0xfc] */
    PUSH32(esp, eax); /* 0x007C2297: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2298: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C229E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C229F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C22A0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C22A0u);

L_007C22A0:
    eax = MEM32(ebp + (-0xF8)); /* 0x007C22A0: mov eax, dword ptr [ebp - 0xf8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007C22A6: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C22C1; /* 0x007C22A9: je 0x7c22c1 */
L_007C22AF:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF8))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0xF8)) = MEM32(ebp + (-0xF8)) & 0xFFFFFFF7u; /* 0x007C22AF: and dword ptr [ebp - 0xf8], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x9C); /* 0x007C22B6: lea ecx, [ebp - 0x9c] */
    goto L_0040A000; /* 0x007C22BC: jmp 0x40a000 */
L_007C22C1:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C22C1: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C22C2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C22C2u);

L_007C22C2:
    eax = MEM32(ebp + (-0xFC)); /* 0x007C22C2: mov eax, dword ptr [ebp - 0xfc] */
    PUSH32(esp, eax); /* 0x007C22C8: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C22C9: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C22CF: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C22D0: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C22D1(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C22D1u);

L_007C22D1:
    eax = MEM32(ebp + (-0xF8)); /* 0x007C22D1: mov eax, dword ptr [ebp - 0xf8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    eax = eax & 0x10u; /* 0x007C22D7: and eax, 0x10 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C22F2; /* 0x007C22DA: je 0x7c22f2 */
L_007C22E0:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xF8))); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(ebp + (-0xF8)) = MEM32(ebp + (-0xF8)) & 0xFFFFFFEFu; /* 0x007C22E0: and dword ptr [ebp - 0xf8], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xCC); /* 0x007C22E7: lea ecx, [ebp - 0xcc] */
    goto L_0040A000; /* 0x007C22ED: jmp 0x40a000 */
L_007C22F2:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C22F2: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C22F3(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007C22F3u, -0xFC, 0x0040A000u);
}

void sub_007C22FE(void) {
    /* ecx = ebp - 0xE4; tail 0x0040A000 */
    cd_ebp_lea(0x007C22FEu, -0xE4, 0x0040A000u);
}

void sub_007C2309(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C2309u, -0xEC, 0x0040A000u);
}

void sub_007C2314(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2314u);

L_007C2314:
    eax = MEM32(ebp + (-0xFC)); /* 0x007C2314: mov eax, dword ptr [ebp - 0xfc] */
    PUSH32(esp, eax); /* 0x007C231A: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C231B: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2321: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2322: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2323(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007C2323u, -0xEC, 0x0040A000u);
}

void sub_007C232E(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x007C232Eu, -0x108, 0x0040A000u);
}

void sub_007C2339(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x007C2339u, -0x108, 0x0040A000u);
}

void sub_007C2344(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007C2344u, -0xFC, 0x0040A000u);
}

void sub_007C234F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C234Fu);

L_007C234F:
    eax = MEM32(ebp + (-0x108)); /* 0x007C234F: mov eax, dword ptr [ebp - 0x108] */
    PUSH32(esp, eax); /* 0x007C2355: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2356: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C235C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C235D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C235E(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007C235Eu, -0xFC, 0x0040A000u);
}

void sub_007C2369(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2369u);

L_007C2369:
    eax = MEM32(ebp + (-0x108)); /* 0x007C2369: mov eax, dword ptr [ebp - 0x108] */
    PUSH32(esp, eax); /* 0x007C236F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2370: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2376: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2377: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2378(void) {
    /* GS cookies [edx - 0x110] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084B860, tail deleting destructor */
    cd_gs_cookie2(0x007C2378u, 0xC, -0x110, 0, -0x8, 0x0084B860u);
}

void sub_007C23A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C23A0u, -0x10, 0x0040A000u);
}

void sub_007C23A8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C23A8u, -0x14, 0x0040A000u);
}

void sub_007C23B0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C23B0u, -0x14, 0x0040A000u);
}

void sub_007C23B8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C23B8u, -0x10, 0x0040A000u);
}

void sub_007C23C0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084BA20, tail deleting destructor */
    cd_gs_cookie(0x007C23C0u, 0xC, -0x1C, 0x0084BA20u);
}
