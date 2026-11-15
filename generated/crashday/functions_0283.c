#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C48E8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C48E8u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007C48E8: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C48EB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C48F3(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0084DC08, tail deleting destructor */
    cd_gs_cookie(0x007C48F3u, 0xC, -0x14, 0x0084DC08u);
}

void sub_007C4910(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007C4910u, -0x10, 0x0040B140u);
}

void sub_007C4918(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007C4918u, -0x10, 0x0040B330u);
}

void sub_007C4920(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084DC3C, tail deleting destructor */
    cd_gs_cookie(0x007C4920u, 0xC, -0x18, 0x0084DC3Cu);
}

void sub_007C4940(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007C4940u, -0x10, 0x0040B140u);
}

void sub_007C4948(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007C4948u, -0x10, 0x0040B330u);
}

void sub_007C4950(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0084DC70, tail deleting destructor */
    cd_gs_cookie(0x007C4950u, 0xC, -0x10, 0x0084DC70u);
}

void sub_007C4970(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084DCA4, tail deleting destructor */
    cd_gs_cookie(0x007C4970u, 0xC, -0x18, 0x0084DCA4u);
}

void sub_007C4990(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C4990u, 0x00409980u);
}

void sub_007C4995(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4995u, -0x18, 0x0040A000u);
}

void sub_007C499D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C499Du);
    ecx = MEM32(ebp + (-0x18)); /* 0x007C499D: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C49A0: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C49A8(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084DCFC, tail deleting destructor */
    cd_gs_cookie(0x007C49A8u, 0xC, -0x1C, 0x0084DCFCu);
}

void sub_007C49D0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C49D0u, 0x00409980u);
}

void sub_007C49D5(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C49D5u, -0x18, 0x0040A000u);
}

void sub_007C49DD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C49DDu);
    ecx = MEM32(ebp + (-0x18)); /* 0x007C49DD: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C49E0: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C49E8(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084DD6C, tail deleting destructor */
    cd_gs_cookie(0x007C49E8u, 0xC, -0x1C, 0x0084DD6Cu);
}

void sub_007C4A10(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4A10u, -0x18, 0x0040A000u);
}

void sub_007C4A18(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4A18u);

L_007C4A18:
    PUSH32(esp, 0x006BA0D0u); /* 0x007C4A18: push 0x6ba0d0 */
    PUSH32(esp, 7); /* 0x007C4A1D: push 7 */
    PUSH32(esp, 0x120u); /* 0x007C4A1F: push 0x120 */
    eax = MEM32(ebp + (-0x18)); /* 0x007C4A24: mov eax, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x1Cu; /* 0x007C4A27: add eax, 0x1c */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007C4A2A: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C4A2B: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C4A30: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C4A31(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084DDDC, tail deleting destructor */
    cd_gs_cookie(0x007C4A31u, 0xC, -0x1C, 0x0084DDDCu);
}

void sub_007C4A50(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4A50u);

L_007C4A50:
    PUSH32(esp, 0x0040A000u); /* 0x007C4A50: push 0x40a000 */
    PUSH32(esp, 0xAu); /* 0x007C4A55: push 0xa */
    PUSH32(esp, 0x18u); /* 0x007C4A57: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x007C4A59: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x28u; /* 0x007C4A5C: add eax, 0x28 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007C4A5F: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C4A60: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C4A65: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C4A66(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084DE10, tail deleting destructor */
    cd_gs_cookie(0x007C4A66u, 0xC, -0xC, 0x0084DE10u);
}

void sub_007C4A90(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4A90u);

L_007C4A90:
    PUSH32(esp, 0x0040A000u); /* 0x007C4A90: push 0x40a000 */
    PUSH32(esp, 0xAu); /* 0x007C4A95: push 0xa */
    PUSH32(esp, 0x18u); /* 0x007C4A97: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x007C4A99: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x28u; /* 0x007C4A9C: add eax, 0x28 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007C4A9F: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C4AA0: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C4AA5: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C4AA6(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0084DE3C, tail deleting destructor */
    cd_gs_cookie(0x007C4AA6u, 0xC, -0x8, 0x0084DE3Cu);
}

void sub_007C4AD0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C4AD0u, -0x10, 0x0040A000u);
}

void sub_007C4AD8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4AD8u);

L_007C4AD8:
    PUSH32(esp, 0x006BA0D0u); /* 0x007C4AD8: push 0x6ba0d0 */
    PUSH32(esp, 7); /* 0x007C4ADD: push 7 */
    PUSH32(esp, 0x120u); /* 0x007C4ADF: push 0x120 */
    eax = MEM32(ebp + (-0x10)); /* 0x007C4AE4: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x1Cu; /* 0x007C4AE7: add eax, 0x1c */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007C4AEA: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C4AEB: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C4AF0: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C4AF1(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084DE68, tail deleting destructor */
    cd_gs_cookie(0x007C4AF1u, 0xC, -0xC, 0x0084DE68u);
}

void sub_007C4B10(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B10u, 0xC, 0x0040A000u);
}

void sub_007C4B18(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B18u, -0x5C, 0x0040A000u);
}

void sub_007C4B20(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B20u, -0x2C, 0x0040A000u);
}

void sub_007C4B28(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B28u, -0x44, 0x0040A000u);
}

void sub_007C4B30(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B30u, -0x44, 0x0040A000u);
}

void sub_007C4B38(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B38u, -0x2C, 0x0040A000u);
}

void sub_007C4B40(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C4B40u, -0x64, 0x0040A000u);
}

void sub_007C4B48(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C4B48u, -0x60, 0x0040A000u);
}

void sub_007C4B50(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B50u, -0x2C, 0x0040A000u);
}

void sub_007C4B58(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084DEA0, tail deleting destructor */
    cd_gs_cookie2(0x007C4B58u, 0xC, -0x78, 0, -0x8, 0x0084DEA0u);
}

void sub_007C4B80(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x007C4B80u, -0x88, 0x0040A000u);
}

void sub_007C4B8B(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x007C4B8Bu, -0x84, 0x0040A000u);
}

void sub_007C4B96(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B96u, -0x2C, 0x0040A000u);
}

void sub_007C4B9E(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C4B9Eu, -0x44, 0x0040A000u);
}

void sub_007C4BA6(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4BA6u, -0x5C, 0x0040A000u);
}

void sub_007C4BAE(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4BAEu, -0x5C, 0x0040A000u);
}

void sub_007C4BB6(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C4BB6u, -0x44, 0x0040A000u);
}

void sub_007C4BBE(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007C4BBEu, -0x74, 0x0040A000u);
}

void sub_007C4BC6(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007C4BC6u, -0x80, 0x0040A000u);
}

void sub_007C4BCE(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007C4BCEu, -0x7C, 0x0040A000u);
}

void sub_007C4BD6(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C4BD6u, -0x44, 0x0040A000u);
}

void sub_007C4BDE(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C4BDEu, 0x00409980u);
}

void sub_007C4BE3(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4BE3u, -0x5C, 0x0040A000u);
}

void sub_007C4BEB(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C4BEBu, 0x00409980u);
}

void sub_007C4BF0(void) {
    /* GS cookies [edx - 0x90] and [edx - 0x8] from [edx - 0x8C], eax += 0xC, vtable 0x0084DF10, tail deleting destructor */
    cd_gs_cookie2(0x007C4BF0u, -0x8C, -0x90, 0xC, -0x8, 0x0084DF10u);
}

void sub_007C4C20(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C4C20u, 0x8, 0x0040A000u);
}

void sub_007C4C28(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C4C28u, -0x14, 0x0040A000u);
}

void sub_007C4C30(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4C30u, -0x18, 0x0040A000u);
}

void sub_007C4C38(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4C38u, -0x18, 0x0040A000u);
}

void sub_007C4C40(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C4C40u, -0x14, 0x0040A000u);
}

void sub_007C4C48(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084DFA8, tail deleting destructor */
    cd_gs_cookie(0x007C4C48u, 0xC, -0x1C, 0x0084DFA8u);
}

void sub_007C4C70(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C4C70u, -0x14, 0x0040A000u);
}

void sub_007C4C78(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4C78u, -0x18, 0x0040A000u);
}

void sub_007C4C80(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007C4C80u, 0xC, 0x0040A000u);
}

void sub_007C4C88(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4C88u, -0x18, 0x0040A000u);
}

void sub_007C4C90(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4C90u);

L_007C4C90:
    eax = MEM32(ebp + (-0x10)); /* 0x007C4C90: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C4C93: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C4CA8; /* 0x007C4C96: je 0x7c4ca8 */
L_007C4C9C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007C4C9C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x007C4CA0: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x007C4CA3: jmp 0x40a000 */
L_007C4CA8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C4CA8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C4CA9(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007C4CA9u, 0xC, 0x0040A000u);
}

void sub_007C4CB1(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4CB1u, -0x18, 0x0040A000u);
}

void sub_007C4CB9(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084DFF4, tail deleting destructor */
    cd_gs_cookie(0x007C4CB9u, 0xC, -0x1C, 0x0084DFF4u);
}

void sub_007C4CE0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C4CE0u, -0x14, 0x0040A000u);
}

void sub_007C4CE8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4CE8u, -0x18, 0x0040A000u);
}

void sub_007C4CF0(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007C4CF0u, 0xC, 0x0040A000u);
}

void sub_007C4CF8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C4CF8u, -0x18, 0x0040A000u);
}

void sub_007C4D00(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4D00u);

L_007C4D00:
    eax = MEM32(ebp + (-0x10)); /* 0x007C4D00: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C4D03: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C4D18; /* 0x007C4D06: je 0x7c4d18 */
L_007C4D0C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007C4D0C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x007C4D10: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x007C4D13: jmp 0x40a000 */
L_007C4D18:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C4D18: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C4D19(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084E050, tail deleting destructor */
    cd_gs_cookie(0x007C4D19u, 0xC, -0x1C, 0x0084E050u);
}

void sub_007C4D40(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C4D40u, -0x28, 0x0040A000u);
}

void sub_007C4D48(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C4D48u, -0x58, 0x0040A000u);
}

void sub_007C4D50(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4D50u);

L_007C4D50:
    eax = MEM32(ebp + (-0xF4)); /* 0x007C4D50: mov eax, dword ptr [ebp - 0xf4] */
    PUSH32(esp, eax); /* 0x007C4D56: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C4D57: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C4D5D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C4D5E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C4D5F(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C4D5Fu, -0x28, 0x0040A000u);
}

void sub_007C4D67(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C4D67u, -0x70, 0x0040A000u);
}

void sub_007C4D6F(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C4D6Fu, -0x40, 0x0040A000u);
}

void sub_007C4D77(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007C4D77u, -0x100, 0x0040A000u);
}

void sub_007C4D82(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C4D82u, -0x28, 0x0040A000u);
}

void sub_007C4D8A(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x007C4D8Au, -0xC4, 0x0040A000u);
}

void sub_007C4D95(void) {
    /* ecx = ebp - 0xC4; tail 0x004296F0 */
    cd_ebp_lea(0x007C4D95u, -0xC4, 0x004296F0u);
}

void sub_007C4DA0(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x007C4DA0u, -0xC4, 0x0040A000u);
}

void sub_007C4DAB(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C4DABu, -0xE0, 0x0040A000u);
}

void sub_007C4DB6(void) {
    /* ecx = ebp - 0xE0; tail 0x004296F0 */
    cd_ebp_lea(0x007C4DB6u, -0xE0, 0x004296F0u);
}

void sub_007C4DC1(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C4DC1u, -0xE0, 0x0040A000u);
}

void sub_007C4DCC(void) {
    /* ecx = ebp - 0xA8; tail 0x0040A000 */
    cd_ebp_lea(0x007C4DCCu, -0xA8, 0x0040A000u);
}

void sub_007C4DD7(void) {
    /* ecx = ebp - 0xA8; tail 0x004296F0 */
    cd_ebp_lea(0x007C4DD7u, -0xA8, 0x004296F0u);
}

void sub_007C4DE2(void) {
    /* ecx = ebp - 0xA8; tail 0x0040A000 */
    cd_ebp_lea(0x007C4DE2u, -0xA8, 0x0040A000u);
}

void sub_007C4DED(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4DEDu, -0x8C, 0x0040A000u);
}

void sub_007C4DF8(void) {
    /* ecx = ebp - 0x8C; tail 0x004296F0 */
    cd_ebp_lea(0x007C4DF8u, -0x8C, 0x004296F0u);
}

void sub_007C4E03(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4E03u, -0x8C, 0x0040A000u);
}

void sub_007C4E0E(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007C4E0Eu, -0x100, 0x0040A000u);
}

void sub_007C4E19(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x007C4E19u, -0x108, 0x0040A000u);
}

void sub_007C4E24(void) {
    /* ecx = *(ebp - 0x104); tail 0x0040A000 */
    cd_ebp_load(0x007C4E24u, -0x104, 0x0040A000u);
}

void sub_007C4E2F(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007C4E2Fu, -0x10C, 0x0040A000u);
}

void sub_007C4E3A(void) {
    /* GS cookies [edx - 0x114] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084E0A0, tail deleting destructor */
    cd_gs_cookie2(0x007C4E3Au, 0xC, -0x114, 0, -0x4, 0x0084E0A0u);
}

void sub_007C4E70(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C4E70u, -0x44, 0x0040A000u);
}

void sub_007C4E78(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C4E78u, -0x2C, 0x0040A000u);
}

void sub_007C4E80(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084E188, tail deleting destructor */
    cd_gs_cookie2(0x007C4E80u, 0xC, -0x60, 0, -0x8, 0x0084E188u);
}
