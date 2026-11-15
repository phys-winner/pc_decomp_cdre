#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00795920(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795920u);

L_00795920:
    eax = MEM32(ebp + (-0x5C)); /* 0x00795920: mov eax, dword ptr [ebp - 0x5c] */
    PUSH32(esp, eax); /* 0x00795923: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00795924: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079592A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079592B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079592C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079592Cu, -0x28, 0x0040A000u);
}

void sub_00795934(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795934u, -0x40, 0x0040A000u);
}

void sub_0079593C(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x0079593Cu, -0x5C, 0x0040A000u);
}

void sub_00795944(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00820E48, tail deleting destructor */
    cd_gs_cookie2(0x00795944u, 0xC, -0x64, 0, -0x4, 0x00820E48u);
}

void sub_00795970(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795970u);

L_00795970:
    PUSH32(esp, 0x005025D0u); /* 0x00795970: push 0x5025d0 */
    PUSH32(esp, 0x80u); /* 0x00795975: push 0x80 */
    PUSH32(esp, 0xA4u); /* 0x0079597A: push 0xa4 */
    PUSH32(esp, 0x008F3334u); /* 0x0079597F: push 0x8f3334 */
    RECOMP_CALL(sub_0077F628); /* 0x00795984: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00795989: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079598A(void) {
    /* ecx = 0x008F8544; tail 0x005026F0 */
    cd_ecx_set(0x0079598Au, 0x008F8544u, 0x005026F0u);
}

void sub_00795994(void) {
    /* ecx = 0x008F8C30; tail 0x00502790 */
    cd_ecx_set(0x00795994u, 0x008F8C30u, 0x00502790u);
}

void sub_0079599E(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00820EB0, tail deleting destructor */
    cd_gs_cookie(0x0079599Eu, 0xC, -0x4, 0x00820EB0u);
}

void sub_007959C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007959C0u);

L_007959C0:
    PUSH32(esp, 0x005025D0u); /* 0x007959C0: push 0x5025d0 */
    PUSH32(esp, 0x80u); /* 0x007959C5: push 0x80 */
    PUSH32(esp, 0xA4u); /* 0x007959CA: push 0xa4 */
    eax = MEM32(ebp + (-0x10)); /* 0x007959CF: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 4; /* 0x007959D2: add eax, 4 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007959D5: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007959D6: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007959DB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007959DC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007959DCu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007959DC: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5214u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5214u; /* 0x007959DF: add ecx, 0x5214 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005026F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007959EA(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007959EAu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007959EA: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007959ED: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007959F5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007959F5u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007959F5: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007959F8: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795A00(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795A00u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00795A00: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x38u; /* 0x00795A03: add ecx, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795A0B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795A0Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795A0B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5900u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5900u; /* 0x00795A0E: add ecx, 0x5900 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00502790u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795A19(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00820EEC, tail deleting destructor */
    cd_gs_cookie(0x00795A19u, 0xC, -0xC, 0x00820EECu);
}

void sub_00795A40(void) {
    /* ecx = *(ebp - 0x10); tail 0x00502900 */
    cd_ebp_load(0x00795A40u, -0x10, 0x00502900u);
}

void sub_00795A48(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795A48u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795A48: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x88u; /* 0x00795A4B: add ecx, 0x88 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795A56(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00820F40, tail deleting destructor */
    cd_gs_cookie(0x00795A56u, 0xC, -0xC, 0x00820F40u);
}

void sub_00795A80(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00795A80u, -0x10, 0x0040A000u);
}

void sub_00795A88(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795A88u);

L_00795A88:
    PUSH32(esp, 0x0040A000u); /* 0x00795A88: push 0x40a000 */
    PUSH32(esp, 8); /* 0x00795A8D: push 8 */
    PUSH32(esp, 0x18u); /* 0x00795A8F: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x00795A91: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x1Cu; /* 0x00795A94: add eax, 0x1c */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x00795A97: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x00795A98: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00795A9D: ret  */
    RECOMP_REGS_OUT();
}

void sub_00795A9E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795A9Eu);

L_00795A9E:
    PUSH32(esp, 0x00502AB0u); /* 0x00795A9E: push 0x502ab0 */
    PUSH32(esp, 0xEu); /* 0x00795AA3: push 0xe */
    PUSH32(esp, 0x6Cu); /* 0x00795AA5: push 0x6c */
    eax = MEM32(ebp + (-0x10)); /* 0x00795AA7: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x104u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x104u; /* 0x00795AAA: add eax, 0x104 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x00795AAF: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x00795AB0: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00795AB5: ret  */
    RECOMP_REGS_OUT();
}

void sub_00795AB6(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00820F74, tail deleting destructor */
    cd_gs_cookie(0x00795AB6u, 0xC, -0xC, 0x00820F74u);
}

void sub_00795AE0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795AE0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795AE0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x00795AE3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795AEB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795AEBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795AEB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x00795AEE: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795AF6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795AF6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795AF6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x38u; /* 0x00795AF9: add ecx, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B01(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00820FB0, tail deleting destructor */
    cd_gs_cookie(0x00795B01u, 0xC, -0x10, 0x00820FB0u);
}

void sub_00795B20(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B20u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B20: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00795B23: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B2B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B2Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B2B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x00795B2E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B36(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B36u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B36: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x00795B39: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B41(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B41u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B41: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x00795B44: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B4C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B4Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B4C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x6Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x6Cu; /* 0x00795B4F: add ecx, 0x6c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B57(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00820FEC, tail deleting destructor */
    cd_gs_cookie(0x00795B57u, 0xC, -0x8, 0x00820FECu);
}

void sub_00795B80(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B80u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B80: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00795B83: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B8B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B8Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B8B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x00795B8E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795B96(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795B96u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795B96: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x00795B99: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795BA1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795BA1u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795BA1: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x00795BA4: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795BAC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795BACu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795BAC: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x6Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x6Cu; /* 0x00795BAF: add ecx, 0x6c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795BB7(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00821038, tail deleting destructor */
    cd_gs_cookie(0x00795BB7u, 0xC, -0x10, 0x00821038u);
}

void sub_00795BE0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795BE0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795BE0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00795BE3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795BEB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795BEBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795BEB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x00795BEE: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795BF6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795BF6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795BF6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x38u; /* 0x00795BF9: add ecx, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795C01(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795C01u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795C01: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x50u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x50u; /* 0x00795C04: add ecx, 0x50 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795C0C(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00821084, tail deleting destructor */
    cd_gs_cookie(0x00795C0Cu, 0xC, -0x8, 0x00821084u);
}

void sub_00795C30(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795C30u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795C30: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00795C33: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795C3B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795C3Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795C3B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x00795C3E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795C46(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795C46u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795C46: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x38u; /* 0x00795C49: add ecx, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795C51(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00795C51u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00795C51: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x50u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x50u; /* 0x00795C54: add ecx, 0x50 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00795C5C(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008210C8, tail deleting destructor */
    cd_gs_cookie(0x00795C5Cu, 0xC, -0x10, 0x008210C8u);
}

void sub_00795C80(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00795C80u, -0x20, 0x0040A000u);
}

void sub_00795C88(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00795C88u, -0x24, 0x0040A000u);
}

void sub_00795C90(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00821110, tail deleting destructor */
    cd_gs_cookie(0x00795C90u, 0xC, -0x24, 0x00821110u);
}

void sub_00795CB0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795CB0u, -0x28, 0x0040A000u);
}

void sub_00795CB8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795CB8u, -0x58, 0x0040A000u);
}

void sub_00795CC0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795CC0u, -0x40, 0x0040A000u);
}

void sub_00795CC8(void) {
    /* tail 0x00409980 */
    cd_tail(0x00795CC8u, 0x00409980u);
}

void sub_00795CCD(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795CCDu, -0x58, 0x0040A000u);
}

void sub_00795CD5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795CD5u, -0x28, 0x0040A000u);
}

void sub_00795CDD(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795CDDu, -0x40, 0x0040A000u);
}

void sub_00795CE5(void) {
    /* tail 0x00409980 */
    cd_tail(0x00795CE5u, 0x00409980u);
}

void sub_00795CEA(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795CEAu, -0x40, 0x0040A000u);
}

void sub_00795CF2(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795CF2u, -0x28, 0x0040A000u);
}

void sub_00795CFA(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795CFAu, -0x58, 0x0040A000u);
}

void sub_00795D02(void) {
    /* tail 0x00409980 */
    cd_tail(0x00795D02u, 0x00409980u);
}

void sub_00795D07(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795D07u, -0x28, 0x0040A000u);
}

void sub_00795D0F(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795D0Fu, -0x40, 0x0040A000u);
}

void sub_00795D17(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795D17u, -0x58, 0x0040A000u);
}

void sub_00795D1F(void) {
    /* tail 0x00409980 */
    cd_tail(0x00795D1Fu, 0x00409980u);
}

void sub_00795D24(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795D24u, -0x58, 0x0040A000u);
}

void sub_00795D2C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795D2Cu, -0x40, 0x0040A000u);
}

void sub_00795D34(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795D34u, -0x28, 0x0040A000u);
}

void sub_00795D3C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795D3Cu, -0x28, 0x0040A000u);
}

void sub_00795D44(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795D44u, -0x40, 0x0040A000u);
}

void sub_00795D4C(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795D4Cu, -0x58, 0x0040A000u);
}

void sub_00795D54(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795D54u, -0x40, 0x0040A000u);
}

void sub_00795D5C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795D5Cu, -0x28, 0x0040A000u);
}

void sub_00795D64(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795D64u, -0x58, 0x0040A000u);
}

void sub_00795D6C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795D6Cu, -0x28, 0x0040A000u);
}

void sub_00795D74(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795D74u, -0x40, 0x0040A000u);
}

void sub_00795D7C(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795D7Cu, -0x58, 0x0040A000u);
}

void sub_00795D84(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795D84u, -0x28, 0x0040A000u);
}

void sub_00795D8C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795D8Cu, -0x40, 0x0040A000u);
}

void sub_00795D94(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795D94u, -0x58, 0x0040A000u);
}

void sub_00795D9C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795D9Cu, -0x28, 0x0040A000u);
}

void sub_00795DA4(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795DA4u, -0x40, 0x0040A000u);
}

void sub_00795DAC(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795DACu, -0x58, 0x0040A000u);
}

void sub_00795DB4(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795DB4u, -0x28, 0x0040A000u);
}

void sub_00795DBC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00795DBCu, -0x40, 0x0040A000u);
}

void sub_00795DC4(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00795DC4u, -0x58, 0x0040A000u);
}

void sub_00795DCC(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00821198, tail deleting destructor */
    cd_gs_cookie2(0x00795DCCu, 0xC, -0x64, 0, -0x4, 0x00821198u);
}

void sub_00795E00(void) {
    /* ecx = *(ebp - 0x188); tail 0x0040A000 */
    cd_ebp_load(0x00795E00u, -0x188, 0x0040A000u);
}

void sub_00795E0B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795E0Bu, -0x28, 0x0040A000u);
}

void sub_00795E13(void) {
    /* ecx = *(ebp - 0x188); tail 0x0040A000 */
    cd_ebp_load(0x00795E13u, -0x188, 0x0040A000u);
}

void sub_00795E1E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795E1Eu, -0x28, 0x0040A000u);
}

void sub_00795E26(void) {
    /* ecx = *(ebp - 0x188); tail 0x0040A000 */
    cd_ebp_load(0x00795E26u, -0x188, 0x0040A000u);
}

void sub_00795E31(void) {
    /* ecx = *(ebp - 0x188); tail 0x0040A000 */
    cd_ebp_load(0x00795E31u, -0x188, 0x0040A000u);
}

void sub_00795E3C(void) {
    /* ecx = *(ebp - 0x188); tail 0x0040A000 */
    cd_ebp_load(0x00795E3Cu, -0x188, 0x0040A000u);
}

void sub_00795E47(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00795E47u, -0x28, 0x0040A000u);
}

void sub_00795E4F(void) {
    /* ecx = *(ebp - 0x188); tail 0x0040A000 */
    cd_ebp_load(0x00795E4Fu, -0x188, 0x0040A000u);
}

void sub_00795E5A(void) {
    /* ecx = *(ebp - 0x1A8); tail 0x0040A000 */
    cd_ebp_load(0x00795E5Au, -0x1A8, 0x0040A000u);
}
