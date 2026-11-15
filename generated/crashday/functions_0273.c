#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C1AC8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1AC8u);

L_007C1AC8:
    eax = MEM32(ebp + (-0x14)); /* 0x007C1AC8: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007C1ACB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1ACC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1AD2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1AD3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1AD4(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C1AD4u, -0x10, 0x0040A000u);
}

void sub_007C1ADC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1ADCu);

L_007C1ADC:
    eax = MEM32(ebp + (-0x10)); /* 0x007C1ADC: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x007C1ADF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1AE0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1AE6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1AE7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1AE8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1AE8u);

L_007C1AE8:
    eax = MEM32(ebp + (-0x10)); /* 0x007C1AE8: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x007C1AEB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1AEC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1AF2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1AF3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1AF4(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C1AF4u, -0x10, 0x0040A000u);
}

void sub_007C1AFC(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C1AFCu, -0x14, 0x0040A000u);
}

void sub_007C1B04(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C1B04u, -0x18, 0x0040A000u);
}

void sub_007C1B0C(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084B2E0, tail deleting destructor */
    cd_gs_cookie(0x007C1B0Cu, 0xC, -0x20, 0x0084B2E0u);
}

void sub_007C1B30(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1B30u, -0x28, 0x0040A000u);
}

void sub_007C1B38(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1B38u);

L_007C1B38:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1B38: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1B3B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1B3C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1B42: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1B43: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1B44(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1B44u, -0x48, 0x0040A000u);
}

void sub_007C1B4C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1B4Cu);

L_007C1B4C:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1B4C: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1B4F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1B50: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1B56: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1B57: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1B58(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1B58u, -0x48, 0x0040A000u);
}

void sub_007C1B60(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1B60u);

L_007C1B60:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1B60: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1B63: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1B64: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1B6A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1B6B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1B6C(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1B6Cu, -0x48, 0x0040A000u);
}

void sub_007C1B74(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1B74u);

L_007C1B74:
    eax = MEM32(ebp + (-0x44)); /* 0x007C1B74: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C1B77: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1B78: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1B7E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1B7F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1B80(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1B80u, -0x3C, 0x0040A000u);
}

void sub_007C1B88(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C1B88u, -0x44, 0x0040A000u);
}

void sub_007C1B90(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007C1B90u, -0x54, 0x0040A000u);
}

void sub_007C1B98(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1B98u);

L_007C1B98:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1B98: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1B9B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1B9C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1BA2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1BA3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1BA4(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007C1BA4u, -0x34, 0x0040A000u);
}

void sub_007C1BAC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1BACu);

L_007C1BAC:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1BAC: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1BAF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1BB0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1BB6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1BB7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1BB8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1BB8u, -0x38, 0x0040A000u);
}

void sub_007C1BC0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1BC0u);

L_007C1BC0:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1BC0: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1BC3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1BC4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1BCA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1BCB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1BCC(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1BCCu, -0x38, 0x0040A000u);
}

void sub_007C1BD4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1BD4u);

L_007C1BD4:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1BD4: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1BD7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1BD8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1BDE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1BDF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1BE0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1BE0u, -0x38, 0x0040A000u);
}

void sub_007C1BE8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1BE8u);

L_007C1BE8:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1BE8: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1BEB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1BEC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1BF2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1BF3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1BF4(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1BF4u, -0x38, 0x0040A000u);
}

void sub_007C1BFC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1BFCu);

L_007C1BFC:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1BFC: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1BFF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C00: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1C06: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1C07: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1C08(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C08u, -0x38, 0x0040A000u);
}

void sub_007C1C10(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1C10u);

L_007C1C10:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1C10: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1C13: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C14: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1C1A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1C1B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1C1C(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C1Cu, -0x38, 0x0040A000u);
}

void sub_007C1C24(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1C24u);

L_007C1C24:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1C24: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1C27: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C28: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1C2E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1C2F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1C30(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C30u, -0x38, 0x0040A000u);
}

void sub_007C1C38(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007C1C38u, -0x34, 0x0040A000u);
}

void sub_007C1C40(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C40u, -0x38, 0x0040A000u);
}

void sub_007C1C48(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1C48u);

L_007C1C48:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1C48: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1C4B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C4C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1C52: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1C53: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1C54(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C54u, -0x38, 0x0040A000u);
}

void sub_007C1C5C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1C5Cu);

L_007C1C5C:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1C5C: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1C5F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C60: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1C66: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1C67: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1C68(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C68u, -0x38, 0x0040A000u);
}

void sub_007C1C70(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1C70u);

L_007C1C70:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1C70: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1C73: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C74: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1C7A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1C7B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1C7C(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C7Cu, -0x38, 0x0040A000u);
}

void sub_007C1C84(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1C84u);

L_007C1C84:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1C84: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1C87: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C88: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1C8E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1C8F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1C90(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1C90u, -0x38, 0x0040A000u);
}

void sub_007C1C98(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1C98u);

L_007C1C98:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1C98: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1C9B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1C9C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1CA2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1CA3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1CA4(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1CA4u, -0x38, 0x0040A000u);
}

void sub_007C1CAC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1CACu);

L_007C1CAC:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1CAC: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1CAF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1CB0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1CB6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1CB7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1CB8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1CB8u, -0x38, 0x0040A000u);
}

void sub_007C1CC0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1CC0u);

L_007C1CC0:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1CC0: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1CC3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1CC4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1CCA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1CCB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1CCC(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1CCCu, -0x38, 0x0040A000u);
}

void sub_007C1CD4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1CD4u);

L_007C1CD4:
    eax = MEM32(ebp + (-0x34)); /* 0x007C1CD4: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007C1CD7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1CD8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1CDE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1CDF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1CE0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1CE0u, -0x38, 0x0040A000u);
}

void sub_007C1CE8(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084B368, tail deleting destructor */
    cd_gs_cookie2(0x007C1CE8u, 0xC, -0x64, 0, -0x4, 0x0084B368u);
}

void sub_007C1D10(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1D10u, -0x28, 0x0040A000u);
}

void sub_007C1D18(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1D18u);

L_007C1D18:
    eax = MEM32(ebp + (-0x40)); /* 0x007C1D18: mov eax, dword ptr [ebp - 0x40] */
    PUSH32(esp, eax); /* 0x007C1D1B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1D1C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1D22: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1D23: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1D24(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C1D24u, -0x44, 0x0040A000u);
}

void sub_007C1D2C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1D2Cu);

L_007C1D2C:
    eax = MEM32(ebp + (-0x40)); /* 0x007C1D2C: mov eax, dword ptr [ebp - 0x40] */
    PUSH32(esp, eax); /* 0x007C1D2F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1D30: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1D36: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1D37: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1D38(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C1D38u, -0x44, 0x0040A000u);
}

void sub_007C1D40(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1D40u);

L_007C1D40:
    eax = MEM32(ebp + (-0x40)); /* 0x007C1D40: mov eax, dword ptr [ebp - 0x40] */
    PUSH32(esp, eax); /* 0x007C1D43: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1D44: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1D4A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1D4B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1D4C(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C1D4Cu, -0x44, 0x0040A000u);
}

void sub_007C1D54(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1D54u);

L_007C1D54:
    eax = MEM32(ebp + (-0x40)); /* 0x007C1D54: mov eax, dword ptr [ebp - 0x40] */
    PUSH32(esp, eax); /* 0x007C1D57: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1D58: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1D5E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1D5F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1D60(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C1D60u, -0x60, 0x0040A000u);
}

void sub_007C1D68(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C1D68u, -0x40, 0x0040A000u);
}

void sub_007C1D70(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C1D70u, -0x60, 0x0040A000u);
}

void sub_007C1D78(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1D78u);

L_007C1D78:
    eax = MEM32(ebp + (-0x3C)); /* 0x007C1D78: mov eax, dword ptr [ebp - 0x3c] */
    PUSH32(esp, eax); /* 0x007C1D7B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1D7C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1D82: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1D83: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1D84(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1D84u, -0x38, 0x0040A000u);
}

void sub_007C1D8C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1D8Cu);

L_007C1D8C:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1D8C: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1D8F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1D90: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1D96: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1D97: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1D98(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1D98u, -0x3C, 0x0040A000u);
}

void sub_007C1DA0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1DA0u);

L_007C1DA0:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1DA0: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1DA3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1DA4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1DAA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1DAB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1DAC(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1DACu, -0x3C, 0x0040A000u);
}

void sub_007C1DB4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1DB4u);

L_007C1DB4:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1DB4: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1DB7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1DB8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1DBE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1DBF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1DC0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1DC0u, -0x3C, 0x0040A000u);
}

void sub_007C1DC8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1DC8u);

L_007C1DC8:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1DC8: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1DCB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1DCC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1DD2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1DD3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1DD4(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1DD4u, -0x3C, 0x0040A000u);
}

void sub_007C1DDC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1DDCu);

L_007C1DDC:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1DDC: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1DDF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1DE0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1DE6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1DE7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1DE8(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1DE8u, -0x3C, 0x0040A000u);
}

void sub_007C1DF0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1DF0u);

L_007C1DF0:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1DF0: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1DF3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1DF4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1DFA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1DFB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1DFC(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1DFCu, -0x3C, 0x0040A000u);
}

void sub_007C1E04(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1E04u);

L_007C1E04:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1E04: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1E07: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1E08: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1E0E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1E0F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1E10(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E10u, -0x3C, 0x0040A000u);
}

void sub_007C1E18(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007C1E18u, -0x38, 0x0040A000u);
}

void sub_007C1E20(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E20u, -0x3C, 0x0040A000u);
}

void sub_007C1E28(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1E28u);

L_007C1E28:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1E28: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1E2B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1E2C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1E32: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1E33: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1E34(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E34u, -0x3C, 0x0040A000u);
}

void sub_007C1E3C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1E3Cu);

L_007C1E3C:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1E3C: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1E3F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1E40: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1E46: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1E47: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1E48(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E48u, -0x3C, 0x0040A000u);
}

void sub_007C1E50(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1E50u);

L_007C1E50:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1E50: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1E53: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1E54: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1E5A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1E5B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1E5C(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E5Cu, -0x3C, 0x0040A000u);
}

void sub_007C1E64(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1E64u);

L_007C1E64:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1E64: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1E67: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1E68: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1E6E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1E6F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1E70(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E70u, -0x3C, 0x0040A000u);
}

void sub_007C1E78(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1E78u);

L_007C1E78:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1E78: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1E7B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1E7C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1E82: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1E83: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1E84(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E84u, -0x3C, 0x0040A000u);
}

void sub_007C1E8C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1E8Cu);

L_007C1E8C:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1E8C: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1E8F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1E90: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1E96: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1E97: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1E98(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1E98u, -0x3C, 0x0040A000u);
}

void sub_007C1EA0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1EA0u);

L_007C1EA0:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1EA0: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1EA3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1EA4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1EAA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1EAB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1EAC(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1EACu, -0x3C, 0x0040A000u);
}

void sub_007C1EB4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1EB4u);

L_007C1EB4:
    eax = MEM32(ebp + (-0x38)); /* 0x007C1EB4: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007C1EB7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C1EB8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C1EBE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1EBF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C1EC0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007C1EC0u, -0x3C, 0x0040A000u);
}

void sub_007C1EC8(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084B4F8, tail deleting destructor */
    cd_gs_cookie2(0x007C1EC8u, 0xC, -0x64, 0, -0x4, 0x0084B4F8u);
}
