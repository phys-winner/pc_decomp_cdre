#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007837C8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007837C8u, -0x10, 0x0040A000u);
}

void sub_007837D0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00810B18, tail deleting destructor */
    cd_gs_cookie(0x007837D0u, 0xC, -0x14, 0x00810B18u);
}

void sub_007837F0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007837F0u, -0x1C, 0x0040A000u);
}

void sub_007837F8(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007837F8u, -0x20, 0x0040A000u);
}

void sub_00783800(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00810B6C, tail deleting destructor */
    cd_gs_cookie2(0x00783800u, 0xC, -0x34, 0, -0x4, 0x00810B6Cu);
}

void sub_00783830(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783830u, -0x14, 0x0040A000u);
}

void sub_00783838(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783838u, -0x18, 0x0040A000u);
}

void sub_00783840(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00810BA0, tail deleting destructor */
    cd_gs_cookie(0x00783840u, 0xC, -0x18, 0x00810BA0u);
}

void sub_00783860(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00783860u, 0x8, 0x0040A000u);
}

void sub_00783868(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783868u, -0x10, 0x0040A000u);
}

void sub_00783870(void) {
    /* GS cookie [edx - 0x40] from [edx + 0xC], vtable 0x00810BD4, tail deleting destructor */
    cd_gs_cookie(0x00783870u, 0xC, -0x40, 0x00810BD4u);
}

void sub_00783890(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00783890u, -0x74, 0x0040A000u);
}

void sub_00783898(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00783898u, -0x44, 0x0040A000u);
}

void sub_007838A0(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007838A0u, -0x5C, 0x0040A000u);
}

void sub_007838A8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007838A8u, -0x2C, 0x0040A000u);
}

void sub_007838B0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007838B0u);

L_007838B0:
    PUSH32(esp, 0x0040A000u); /* 0x007838B0: push 0x40a000 */
    PUSH32(esp, 2); /* 0x007838B5: push 2 */
    PUSH32(esp, 0x18u); /* 0x007838B7: push 0x18 */
    eax = ebp + (-0x44); /* 0x007838B9: lea eax, [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007838BC: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007838BD: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007838C2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007838C3(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007838C3u);

L_007838C3:
    eax = MEM32(ebp + (-0xD0)); /* 0x007838C3: mov eax, dword ptr [ebp - 0xd0] */
    PUSH32(esp, eax); /* 0x007838C9: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007838CA: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007838D0: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007838D1: ret  */
    RECOMP_REGS_OUT();
}

void sub_007838D2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007838D2u);

L_007838D2:
    eax = MEM32(ebp + (-0xD0)); /* 0x007838D2: mov eax, dword ptr [ebp - 0xd0] */
    PUSH32(esp, eax); /* 0x007838D8: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007838D9: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007838DF: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007838E0: ret  */
    RECOMP_REGS_OUT();
}

void sub_007838E1(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007838E1u);

L_007838E1:
    eax = MEM32(ebp + (-0xD0)); /* 0x007838E1: mov eax, dword ptr [ebp - 0xd0] */
    PUSH32(esp, eax); /* 0x007838E7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007838E8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007838EE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007838EF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007838F0(void) {
    /* GS cookies [edx - 0xD8] and [edx - 0x8] from [edx - 0xD4], eax += 0xC, vtable 0x00810C08, tail deleting destructor */
    cd_gs_cookie2(0x007838F0u, -0xD4, -0xD8, 0xC, -0x8, 0x00810C08u);
}

void sub_00783920(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00783920u, -0x5C, 0x0040A000u);
}

void sub_00783928(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783928u);

L_00783928:
    eax = MEM32(ebp + (-0x68)); /* 0x00783928: mov eax, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078392B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00783940; /* 0x0078392E: je 0x783940 */
L_00783934:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x68))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x68)) = MEM32(ebp + (-0x68)) & 0xFFFFFFFEu; /* 0x00783934: and dword ptr [ebp - 0x68], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x44); /* 0x00783938: lea ecx, [ebp - 0x44] */
    goto L_0040A000; /* 0x0078393B: jmp 0x40a000 */
L_00783940:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783940: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00783941(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783941u);

L_00783941:
    eax = MEM32(ebp + (-0x68)); /* 0x00783941: mov eax, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x00783944: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00783959; /* 0x00783947: je 0x783959 */
L_0078394D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x68))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x68)) = MEM32(ebp + (-0x68)) & 0xFFFFFFFDu; /* 0x0078394D: and dword ptr [ebp - 0x68], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x00783951: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x00783954: jmp 0x40a000 */
L_00783959:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783959: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078395A(void) {
    /* GS cookies [edx - 0x70] and [edx - 0x8] from [edx - 0x6C], eax += 0xC, vtable 0x00810C80, tail deleting destructor */
    cd_gs_cookie2(0x0078395Au, -0x6C, -0x70, 0xC, -0x8, 0x00810C80u);
}

void sub_00783990(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x00783990u, -0x50, 0x0040A000u);
}

void sub_00783998(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00783998u, -0x4C, 0x0040A000u);
}

void sub_007839A0(void) {
    /* GS cookie [edx - 0x74] from [edx + 0xC], vtable 0x00810CBC, tail deleting destructor */
    cd_gs_cookie(0x007839A0u, 0xC, -0x74, 0x00810CBCu);
}

void sub_007839C0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007839C0u, -0x14, 0x0040A000u);
}

void sub_007839C8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007839C8u, -0x18, 0x0040A000u);
}

void sub_007839D0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00810CF0, tail deleting destructor */
    cd_gs_cookie(0x007839D0u, 0xC, -0x1C, 0x00810CF0u);
}

void sub_007839F0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007839F0u, -0x2C, 0x0040A000u);
}

void sub_007839F8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007839F8u, -0x34, 0x0040A000u);
}

void sub_00783A00(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00783A00u, -0x30, 0x0040A000u);
}

void sub_00783A08(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00810D24, tail deleting destructor */
    cd_gs_cookie2(0x00783A08u, 0xC, -0x38, 0, -0x8, 0x00810D24u);
}

void sub_00783A30(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x00783A30u, -0x140, 0x0040A000u);
}

void sub_00783A3B(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x00783A3Bu, -0x150, 0x0040A000u);
}

void sub_00783A46(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00783A46u, -0x2C, 0x0040A000u);
}

void sub_00783A4E(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x00783A4Eu, -0x150, 0x0040A000u);
}

void sub_00783A59(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x00783A59u, -0x140, 0x0040A000u);
}

void sub_00783A64(void) {
    /* GS cookies [edx - 0x1A8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00810D60, tail deleting destructor */
    cd_gs_cookie2(0x00783A64u, 0xC, -0x1A8, 0, -0x8, 0x00810D60u);
}

void sub_00783A90(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00783A90u, -0x48, 0x0040A000u);
}

void sub_00783A98(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00783A98u, -0x44, 0x0040A000u);
}

void sub_00783AA0(void) {
    /* GS cookie [edx - 0x50] from [edx + 0xC], vtable 0x00810DF0, tail deleting destructor */
    cd_gs_cookie(0x00783AA0u, 0xC, -0x50, 0x00810DF0u);
}

void sub_00783AC0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x00783AC0u, -0x2C, 0x0040A000u);
}

void sub_00783AC8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x00783AC8u, -0x28, 0x0040A000u);
}

void sub_00783AD0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x00783AD0u, -0x2C, 0x0040A000u);
}

void sub_00783AD8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x00783AD8u, -0x28, 0x0040A000u);
}

void sub_00783AE0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x00783AE0u, -0x2C, 0x0040A000u);
}

void sub_00783AE8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x00783AE8u, -0x28, 0x0040A000u);
}

void sub_00783AF0(void) {
    /* GS cookie [edx - 0x30] from [edx + 0xC], vtable 0x00810E24, tail deleting destructor */
    cd_gs_cookie(0x00783AF0u, 0xC, -0x30, 0x00810E24u);
}

void sub_00783B10(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00783B10u, -0x1C, 0x0040A000u);
}

void sub_00783B18(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783B18u, -0x18, 0x0040A000u);
}

void sub_00783B20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783B20u);

L_00783B20:
    eax = MEM32(ebp + (-0x1C)); /* 0x00783B20: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x00783B23: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00783B24: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00783B2A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783B2B: ret  */
    RECOMP_REGS_OUT();
}

void sub_00783B2C(void) {
    /* ecx = *(ebp - 0x1C); tail 0x006377A0 */
    cd_ebp_load(0x00783B2Cu, -0x1C, 0x006377A0u);
}

void sub_00783B34(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783B34u);

L_00783B34:
    eax = MEM32(ebp + (-0x1C)); /* 0x00783B34: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x00783B37: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00783B38: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00783B3E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783B3F: ret  */
    RECOMP_REGS_OUT();
}

void sub_00783B40(void) {
    /* GS cookie [edx - 0x3C] from [edx + 0xC], vtable 0x00810E78, tail deleting destructor */
    cd_gs_cookie(0x00783B40u, 0xC, -0x3C, 0x00810E78u);
}

void sub_00783B60(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00783B60u, -0x24, 0x0040A000u);
}

void sub_00783B68(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00783B68u, -0x20, 0x0040A000u);
}

void sub_00783B70(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00783B70u, -0x24, 0x0040A000u);
}

void sub_00783B78(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00783B78u, -0x20, 0x0040A000u);
}

void sub_00783B80(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00783B80u, -0x24, 0x0040A000u);
}

void sub_00783B88(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00783B88u, -0x20, 0x0040A000u);
}

void sub_00783B90(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00783B90u, 0x8, 0x0040A000u);
}

void sub_00783B98(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00783B98u, -0x24, 0x0040A000u);
}

void sub_00783BA0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783BA0u);

L_00783BA0:
    eax = MEM32(ebp + (-0x24)); /* 0x00783BA0: mov eax, dword ptr [ebp - 0x24] */
    PUSH32(esp, eax); /* 0x00783BA3: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x00783BA4: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00783BAA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783BAB: ret  */
    RECOMP_REGS_OUT();
}

void sub_00783BAC(void) {
    /* ecx = *(ebp - 0x24); tail 0x0063D370 */
    cd_ebp_load(0x00783BACu, -0x24, 0x0063D370u);
}

void sub_00783BB4(void) {
    /* ecx = *(ebp - 0x24); tail 0x0063D370 */
    cd_ebp_load(0x00783BB4u, -0x24, 0x0063D370u);
}

void sub_00783BBC(void) {
    /* ecx = *(ebp - 0x24); tail 0x0063D370 */
    cd_ebp_load(0x00783BBCu, -0x24, 0x0063D370u);
}

void sub_00783BC4(void) {
    /* ecx = *(ebp - 0x24); tail 0x0063D370 */
    cd_ebp_load(0x00783BC4u, -0x24, 0x0063D370u);
}

void sub_00783BCC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783BCCu);

L_00783BCC:
    eax = MEM32(ebp + (-0x24)); /* 0x00783BCC: mov eax, dword ptr [ebp - 0x24] */
    PUSH32(esp, eax); /* 0x00783BCF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00783BD0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00783BD6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783BD7: ret  */
    RECOMP_REGS_OUT();
}

void sub_00783BD8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x00783BD8u, -0x28, 0x0040A000u);
}

void sub_00783BE0(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00810EF8, tail deleting destructor */
    cd_gs_cookie(0x00783BE0u, 0xC, -0x28, 0x00810EF8u);
}

void sub_00783C00(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00783C00u, -0x38, 0x0040A000u);
}

void sub_00783C08(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00783C08u, -0x44, 0x0040A000u);
}

void sub_00783C10(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00783C10u, -0x38, 0x0040A000u);
}

void sub_00783C18(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00783C18u, -0x44, 0x0040A000u);
}

void sub_00783C20(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00783C20u, -0x38, 0x0040A000u);
}

void sub_00783C28(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00783C28u, -0x44, 0x0040A000u);
}

void sub_00783C30(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00810F98, tail deleting destructor */
    cd_gs_cookie2(0x00783C30u, 0xC, -0x88, 0, -0x8, 0x00810F98u);
}

void sub_00783C60(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00783C60u, 0x8, 0x0040A000u);
}

void sub_00783C68(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783C68u, -0x10, 0x0040A000u);
}

void sub_00783C70(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00810FEC, tail deleting destructor */
    cd_gs_cookie(0x00783C70u, 0xC, -0x14, 0x00810FECu);
}

void sub_00783C90(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00783C90u, 0x8, 0x0040A000u);
}

void sub_00783C98(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783C98u, -0x10, 0x0040A000u);
}

void sub_00783CA0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00811020, tail deleting destructor */
    cd_gs_cookie(0x00783CA0u, 0xC, -0x14, 0x00811020u);
}

void sub_00783CC0(void) {
    /* ecx = ebp - 0xD0; tail 0x0043D6D0 */
    cd_ebp_lea(0x00783CC0u, -0xD0, 0x0043D6D0u);
}

void sub_00783CCB(void) {
    /* GS cookie [edx - 0xD4] from [edx + 0xC], vtable 0x00811208, tail deleting destructor */
    cd_gs_cookie(0x00783CCBu, 0xC, -0xD4, 0x00811208u);
}

void sub_00783CF0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783CF0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783CF0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00783CF3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783CFB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783CFBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783CFB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB8u; /* 0x00783CFE: add ecx, 0xb8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783D09(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00811234, tail deleting destructor */
    cd_gs_cookie(0x00783D09u, 0xC, -0xC, 0x00811234u);
}

void sub_00783D30(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783D30u, -0x10, 0x0040A000u);
}

void sub_00783D38(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783D38u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783D38: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x00783D3B: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783D43(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783D43u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783D43: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x00783D46: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783D4E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783D4Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783D4E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x60u; /* 0x00783D51: add ecx, 0x60 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783D59(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783D59u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783D59: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x78u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x78u; /* 0x00783D5C: add ecx, 0x78 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783D64(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783D64u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783D64: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x90u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x90u; /* 0x00783D67: add ecx, 0x90 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783D72(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00811268, tail deleting destructor */
    cd_gs_cookie(0x00783D72u, 0xC, -0x14, 0x00811268u);
}

void sub_00783D90(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00783D90u, -0x44, 0x0040A000u);
}

void sub_00783D98(void) {
    /* ecx = *(ebp - 0x4C); tail 0x004B7F40 */
    cd_ebp_load(0x00783D98u, -0x4C, 0x004B7F40u);
}

void sub_00783DA0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783DA0u, -0x28, 0x0040A000u);
}
