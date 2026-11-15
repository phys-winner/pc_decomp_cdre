#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007816C8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080E984, tail deleting destructor */
    cd_gs_cookie(0x007816C8u, 0xC, -0xC, 0x0080E984u);
}

void sub_007816F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x004099E0 */
    cd_ebp_load(0x007816F0u, -0x10, 0x004099E0u);
}

void sub_007816F8(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0080E9B0, tail deleting destructor */
    cd_gs_cookie(0x007816F8u, 0xC, -0x8, 0x0080E9B0u);
}

void sub_00781720(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781720u);

L_00781720:
    eax = MEM32(ebp + (-0x10)); /* 0x00781720: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00781723: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00781738; /* 0x00781726: je 0x781738 */
L_0078172C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0078172C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x00781730: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x00781733: jmp 0x40a000 */
L_00781738:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00781738: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00781739(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080E9DC, tail deleting destructor */
    cd_gs_cookie(0x00781739u, 0xC, -0xC, 0x0080E9DCu);
}

void sub_00781760(void) {
    /* ecx = *(ebp - 0x10); tail 0x00409BB0 */
    cd_ebp_load(0x00781760u, -0x10, 0x00409BB0u);
}

void sub_00781768(void) {
    /* ecx = *(ebp - 0x10); tail 0x004099E0 */
    cd_ebp_load(0x00781768u, -0x10, 0x004099E0u);
}

void sub_00781770(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080EA08, tail deleting destructor */
    cd_gs_cookie(0x00781770u, 0xC, -0xC, 0x0080EA08u);
}

void sub_00781790(void) {
    /* tail 0x00409980 */
    cd_tail(0x00781790u, 0x00409980u);
}

void sub_00781795(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0080EA3C, tail deleting destructor */
    cd_gs_cookie(0x00781795u, 0xC, -0x1C, 0x0080EA3Cu);
}

void sub_007817B0(void) {
    /* ecx = 0x00866090; tail 0x004099E0 */
    cd_ecx_set(0x007817B0u, 0x00866090u, 0x004099E0u);
}

void sub_007817BA(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080EAD0, tail deleting destructor */
    cd_gs_cookie(0x007817BAu, 0xC, -0x4, 0x0080EAD0u);
}

void sub_007817E0(void) {
    /* ecx = 0x00866094; tail 0x004099E0 */
    cd_ecx_set(0x007817E0u, 0x00866094u, 0x004099E0u);
}

void sub_007817EA(void) {
    /* ecx = 0x00866094; tail 0x00409BB0 */
    cd_ecx_set(0x007817EAu, 0x00866094u, 0x00409BB0u);
}

void sub_007817F4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080EAFC, tail deleting destructor */
    cd_gs_cookie(0x007817F4u, 0xC, -0x4, 0x0080EAFCu);
}

void sub_00781810(void) {
    /* ecx = 0x0086608C; tail 0x004099E0 */
    cd_ecx_set(0x00781810u, 0x0086608Cu, 0x004099E0u);
}

void sub_0078181A(void) {
    /* ecx = 0x0086608C; tail 0x00409BB0 */
    cd_ecx_set(0x0078181Au, 0x0086608Cu, 0x00409BB0u);
}

void sub_00781824(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080EB30, tail deleting destructor */
    cd_gs_cookie(0x00781824u, 0xC, -0x4, 0x0080EB30u);
}

void sub_00781840(void) {
    /* ecx = 0x0086608C; tail 0x00409BB0 */
    cd_ecx_set(0x00781840u, 0x0086608Cu, 0x00409BB0u);
}

void sub_0078184A(void) {
    /* ecx = 0x0086608C; tail 0x004099E0 */
    cd_ecx_set(0x0078184Au, 0x0086608Cu, 0x004099E0u);
}

void sub_00781854(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080EB64, tail deleting destructor */
    cd_gs_cookie(0x00781854u, 0xC, -0x4, 0x0080EB64u);
}

void sub_00781870(void) {
    /* ecx = 0x00866094; tail 0x00409BB0 */
    cd_ecx_set(0x00781870u, 0x00866094u, 0x00409BB0u);
}

void sub_0078187A(void) {
    /* ecx = 0x00866094; tail 0x004099E0 */
    cd_ecx_set(0x0078187Au, 0x00866094u, 0x004099E0u);
}

void sub_00781884(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080EB98, tail deleting destructor */
    cd_gs_cookie(0x00781884u, 0xC, -0x4, 0x0080EB98u);
}

void sub_007818A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007818A0u, -0x10, 0x0040A000u);
}

void sub_007818A8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007818A8u, -0x14, 0x0040A000u);
}

void sub_007818B0(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080EBCC, tail deleting destructor */
    cd_gs_cookie(0x007818B0u, 0xC, -0xC, 0x0080EBCCu);
}

void sub_007818D0(void) {
    /* ecx = 0x00864A18; tail 0x0040A000 */
    cd_ecx_set(0x007818D0u, 0x00864A18u, 0x0040A000u);
}

void sub_007818DA(void) {
    /* ecx = 0x00864A30; tail 0x0040A000 */
    cd_ecx_set(0x007818DAu, 0x00864A30u, 0x0040A000u);
}

void sub_007818E4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080EC00, tail deleting destructor */
    cd_gs_cookie(0x007818E4u, 0xC, -0x4, 0x0080EC00u);
}

void sub_00781900(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B220 */
    cd_ebp_load(0x00781900u, -0x10, 0x0040B220u);
}

void sub_00781908(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x00781908u, -0x10, 0x0040B290u);
}

void sub_00781910(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x00781910u, -0x10, 0x0040B2E0u);
}

void sub_00781918(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x00781918u, -0x10, 0x0040B340u);
}

void sub_00781920(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080EC34, tail deleting destructor */
    cd_gs_cookie(0x00781920u, 0xC, -0x10, 0x0080EC34u);
}

void sub_00781940(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040C940 */
    cd_ebp_load(0x00781940u, -0x10, 0x0040C940u);
}

void sub_00781948(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080EC78, tail deleting destructor */
    cd_gs_cookie(0x00781948u, 0xC, -0xC, 0x0080EC78u);
}

void sub_00781970(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x00781970u, -0x10, 0x0040B330u);
}

void sub_00781978(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x00781978u, -0x10, 0x0040B140u);
}

void sub_00781980(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x00781980u, -0x10, 0x0040B330u);
}

void sub_00781988(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0080ECA4, tail deleting destructor */
    cd_gs_cookie(0x00781988u, 0xC, -0x8, 0x0080ECA4u);
}

void sub_007819B0(void) {
    /* ecx = ebp - 0x38; tail 0x0040B340 */
    cd_ebp_lea(0x007819B0u, -0x38, 0x0040B340u);
}

void sub_007819B8(void) {
    /* ecx = ebp - 0x38; tail 0x0040B2E0 */
    cd_ebp_lea(0x007819B8u, -0x38, 0x0040B2E0u);
}

void sub_007819C0(void) {
    /* ecx = ebp - 0x38; tail 0x0040B290 */
    cd_ebp_lea(0x007819C0u, -0x38, 0x0040B290u);
}

void sub_007819C8(void) {
    /* ecx = ebp - 0x38; tail 0x0040B220 */
    cd_ebp_lea(0x007819C8u, -0x38, 0x0040B220u);
}

void sub_007819D0(void) {
    /* ecx = ebp - 0x38; tail 0x0040A700 */
    cd_ebp_lea(0x007819D0u, -0x38, 0x0040A700u);
}

void sub_007819D8(void) {
    /* ecx = ebp - 0x38; tail 0x0040B220 */
    cd_ebp_lea(0x007819D8u, -0x38, 0x0040B220u);
}

void sub_007819E0(void) {
    /* ecx = ebp - 0x38; tail 0x0040B290 */
    cd_ebp_lea(0x007819E0u, -0x38, 0x0040B290u);
}

void sub_007819E8(void) {
    /* ecx = ebp - 0x38; tail 0x0040B2E0 */
    cd_ebp_lea(0x007819E8u, -0x38, 0x0040B2E0u);
}

void sub_007819F0(void) {
    /* ecx = ebp - 0x38; tail 0x0040B340 */
    cd_ebp_lea(0x007819F0u, -0x38, 0x0040B340u);
}

void sub_007819F8(void) {
    /* GS cookie [edx - 0x48] from [edx - 0x44], vtable 0x0080ECE0, tail deleting destructor */
    cd_gs_cookie(0x007819F8u, -0x44, -0x48, 0x0080ECE0u);
}

void sub_00781A20(void) {
    /* ecx = ebp - 0x18; tail 0x0040B330 */
    cd_ebp_lea(0x00781A20u, -0x18, 0x0040B330u);
}

void sub_00781A28(void) {
    /* ecx = ebp - 0x18; tail 0x0040B140 */
    cd_ebp_lea(0x00781A28u, -0x18, 0x0040B140u);
}

void sub_00781A30(void) {
    /* ecx = ebp - 0x18; tail 0x0040B330 */
    cd_ebp_lea(0x00781A30u, -0x18, 0x0040B330u);
}

void sub_00781A38(void) {
    /* ecx = ebp - 0x14; tail 0x0040B140 */
    cd_ebp_lea(0x00781A38u, -0x14, 0x0040B140u);
}

void sub_00781A40(void) {
    /* ecx = ebp - 0x14; tail 0x0040B330 */
    cd_ebp_lea(0x00781A40u, -0x14, 0x0040B330u);
}

void sub_00781A48(void) {
    /* ecx = ebp - 0x18; tail 0x0040B330 */
    cd_ebp_lea(0x00781A48u, -0x18, 0x0040B330u);
}

void sub_00781A50(void) {
    /* ecx = ebp - 0x18; tail 0x0040B140 */
    cd_ebp_lea(0x00781A50u, -0x18, 0x0040B140u);
}

void sub_00781A58(void) {
    /* ecx = ebp - 0x18; tail 0x0040B330 */
    cd_ebp_lea(0x00781A58u, -0x18, 0x0040B330u);
}

void sub_00781A60(void) {
    /* ecx = ebp - 0x14; tail 0x0040B140 */
    cd_ebp_lea(0x00781A60u, -0x14, 0x0040B140u);
}

void sub_00781A68(void) {
    /* ecx = ebp - 0x14; tail 0x0040B330 */
    cd_ebp_lea(0x00781A68u, -0x14, 0x0040B330u);
}

void sub_00781A70(void) {
    /* ecx = ebp - 0x14; tail 0x0040B140 */
    cd_ebp_lea(0x00781A70u, -0x14, 0x0040B140u);
}

void sub_00781A78(void) {
    /* ecx = ebp - 0x14; tail 0x0040B330 */
    cd_ebp_lea(0x00781A78u, -0x14, 0x0040B330u);
}

void sub_00781A80(void) {
    /* ecx = ebp - 0x18; tail 0x0040B330 */
    cd_ebp_lea(0x00781A80u, -0x18, 0x0040B330u);
}

void sub_00781A88(void) {
    /* ecx = ebp - 0x18; tail 0x0040B140 */
    cd_ebp_lea(0x00781A88u, -0x18, 0x0040B140u);
}

void sub_00781A90(void) {
    /* ecx = ebp - 0x18; tail 0x0040B330 */
    cd_ebp_lea(0x00781A90u, -0x18, 0x0040B330u);
}

void sub_00781A98(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B330 */
    cd_ebp_lea(0x00781A98u, -0x1C, 0x0040B330u);
}

void sub_00781AA0(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B140 */
    cd_ebp_lea(0x00781AA0u, -0x1C, 0x0040B140u);
}

void sub_00781AA8(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B330 */
    cd_ebp_lea(0x00781AA8u, -0x1C, 0x0040B330u);
}

void sub_00781AB0(void) {
    /* ecx = ebp - 0x14; tail 0x0040B140 */
    cd_ebp_lea(0x00781AB0u, -0x14, 0x0040B140u);
}

void sub_00781AB8(void) {
    /* ecx = ebp - 0x14; tail 0x0040B330 */
    cd_ebp_lea(0x00781AB8u, -0x14, 0x0040B330u);
}

void sub_00781AC0(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B330 */
    cd_ebp_lea(0x00781AC0u, -0x1C, 0x0040B330u);
}

void sub_00781AC8(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B140 */
    cd_ebp_lea(0x00781AC8u, -0x1C, 0x0040B140u);
}

void sub_00781AD0(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B330 */
    cd_ebp_lea(0x00781AD0u, -0x1C, 0x0040B330u);
}

void sub_00781AD8(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0080ED50, tail deleting destructor */
    cd_gs_cookie(0x00781AD8u, 0xC, -0x2C, 0x0080ED50u);
}

void sub_00781B00(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B330 */
    cd_ebp_load(0x00781B00u, -0x10, 0x0040B330u);
}

void sub_00781B08(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0080EE30, tail deleting destructor */
    cd_gs_cookie(0x00781B08u, 0xC, -0x8, 0x0080EE30u);
}

void sub_00781B30(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x00781B30u, -0x10, 0x0040B340u);
}

void sub_00781B38(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x00781B38u, -0x10, 0x0040B2E0u);
}

void sub_00781B40(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x00781B40u, -0x10, 0x0040B290u);
}

void sub_00781B48(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B220 */
    cd_ebp_load(0x00781B48u, -0x10, 0x0040B220u);
}

void sub_00781B50(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080EE5C, tail deleting destructor */
    cd_gs_cookie(0x00781B50u, 0xC, -0xC, 0x0080EE5Cu);
}

void sub_00781B70(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x00781B70u, -0x10, 0x0040B290u);
}

void sub_00781B78(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x00781B78u, -0x10, 0x0040B2E0u);
}

void sub_00781B80(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x00781B80u, -0x10, 0x0040B340u);
}

void sub_00781B88(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080EEA0, tail deleting destructor */
    cd_gs_cookie(0x00781B88u, 0xC, -0x10, 0x0080EEA0u);
}

void sub_00781BB0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x00781BB0u, -0x10, 0x0040B2E0u);
}

void sub_00781BB8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x00781BB8u, -0x10, 0x0040B340u);
}

void sub_00781BC0(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0080EEDC, tail deleting destructor */
    cd_gs_cookie(0x00781BC0u, 0xC, -0x8, 0x0080EEDCu);
}

void sub_00781BE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x00781BE0u, -0x10, 0x0040B340u);
}

void sub_00781BE8(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0080EF10, tail deleting destructor */
    cd_gs_cookie(0x00781BE8u, 0xC, -0x8, 0x0080EF10u);
}

void sub_00781C10(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0080EF3C, tail deleting destructor */
    cd_gs_cookie(0x00781C10u, 0xC, -0x1C, 0x0080EF3Cu);
}

void sub_00781C30(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B330 */
    cd_ebp_load(0x00781C30u, -0x10, 0x0040B330u);
}

void sub_00781C38(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00781C38u);

L_00781C38:
    eax = MEM32(ebp + (-0x14)); /* 0x00781C38: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x00781C3B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00781C3C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00781C42: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00781C43: ret  */
    RECOMP_REGS_OUT();
}

void sub_00781C44(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B660 */
    cd_ebp_load(0x00781C44u, -0x14, 0x0040B660u);
}

void sub_00781C4C(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080EF94, tail deleting destructor */
    cd_gs_cookie(0x00781C4Cu, 0xC, -0x10, 0x0080EF94u);
}

void sub_00781C70(void) {
    /* tail 0x00409980 */
    cd_tail(0x00781C70u, 0x00409980u);
}

void sub_00781C75(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080EFD0, tail deleting destructor */
    cd_gs_cookie(0x00781C75u, 0xC, -0x4, 0x0080EFD0u);
}

void sub_00781C90(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B660 */
    cd_ebp_load(0x00781C90u, -0x10, 0x0040B660u);
}

void sub_00781C98(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0080EFFC, tail deleting destructor */
    cd_gs_cookie(0x00781C98u, 0xC, -0xC, 0x0080EFFCu);
}
