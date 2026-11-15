#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00782865(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0080FBA0, tail deleting destructor */
    cd_gs_cookie(0x00782865u, 0xC, -0x18, 0x0080FBA0u);
}

void sub_00782880(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0080FC00, tail deleting destructor */
    cd_gs_cookie(0x00782880u, 0xC, -0x1C, 0x0080FC00u);
}

void sub_007828A0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007828A0u);

L_007828A0:
    eax = MEM32(ebp + 0x8); /* 0x007828A0: mov eax, dword ptr [ebp + 8] */
    PUSH32(esp, eax); /* 0x007828A3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007828A4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007828AA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007828AB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007828AC(void) {
    /* ecx = *(ebp + 0x8); tail 0x00419B40 */
    cd_ebp_load(0x007828ACu, 0x8, 0x00419B40u);
}

void sub_007828B4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007828B4u);
    ecx = MEM32(ebp + 0x8); /* 0x007828B4: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007828B7: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007828BF(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080FC58, tail deleting destructor */
    cd_gs_cookie(0x007828BFu, 0xC, -0x10, 0x0080FC58u);
}

void sub_007828E0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007828E0u, 0x00409980u);
}

void sub_007828E5(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0080FC94, tail deleting destructor */
    cd_gs_cookie(0x007828E5u, 0xC, -0x18, 0x0080FC94u);
}

void sub_00782900(void) {
    /* ecx = 0x00864AA8; tail 0x0040A000 */
    cd_ecx_set(0x00782900u, 0x00864AA8u, 0x0040A000u);
}

void sub_0078290A(void) {
    /* ecx = 0x00864AC0; tail 0x0040A000 */
    cd_ecx_set(0x0078290Au, 0x00864AC0u, 0x0040A000u);
}

void sub_00782914(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080FCF4, tail deleting destructor */
    cd_gs_cookie(0x00782914u, 0xC, -0x4, 0x0080FCF4u);
}

void sub_00782930(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782930u, -0x10, 0x0040A000u);
}

void sub_00782938(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782938u, -0x14, 0x0040A000u);
}

void sub_00782940(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0080FD28, tail deleting destructor */
    cd_gs_cookie(0x00782940u, 0xC, -0x18, 0x0080FD28u);
}

void sub_00782960(void) {
    /* ecx = ebp - 0x20; tail 0x0040B140 */
    cd_ebp_lea(0x00782960u, -0x20, 0x0040B140u);
}

void sub_00782968(void) {
    /* ecx = ebp - 0x20; tail 0x0040B330 */
    cd_ebp_lea(0x00782968u, -0x20, 0x0040B330u);
}

void sub_00782970(void) {
    /* ecx = ebp - 0x20; tail 0x0040B140 */
    cd_ebp_lea(0x00782970u, -0x20, 0x0040B140u);
}

void sub_00782978(void) {
    /* ecx = ebp - 0x20; tail 0x0040B330 */
    cd_ebp_lea(0x00782978u, -0x20, 0x0040B330u);
}

void sub_00782980(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782980u, -0x14, 0x0040A000u);
}

void sub_00782988(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00782988u, -0x1C, 0x0040A000u);
}

void sub_00782990(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B340 */
    cd_ebp_lea(0x00782990u, -0x1C, 0x0040B340u);
}

void sub_00782998(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B2E0 */
    cd_ebp_lea(0x00782998u, -0x1C, 0x0040B2E0u);
}

void sub_007829A0(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B290 */
    cd_ebp_lea(0x007829A0u, -0x1C, 0x0040B290u);
}

void sub_007829A8(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B220 */
    cd_ebp_lea(0x007829A8u, -0x1C, 0x0040B220u);
}

void sub_007829B0(void) {
    /* ecx = ebp - 0x1C; tail 0x0040A700 */
    cd_ebp_lea(0x007829B0u, -0x1C, 0x0040A700u);
}

void sub_007829B8(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B220 */
    cd_ebp_lea(0x007829B8u, -0x1C, 0x0040B220u);
}

void sub_007829C0(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B290 */
    cd_ebp_lea(0x007829C0u, -0x1C, 0x0040B290u);
}

void sub_007829C8(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B2E0 */
    cd_ebp_lea(0x007829C8u, -0x1C, 0x0040B2E0u);
}

void sub_007829D0(void) {
    /* ecx = ebp - 0x1C; tail 0x0040B340 */
    cd_ebp_lea(0x007829D0u, -0x1C, 0x0040B340u);
}

void sub_007829D8(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x0080FD60, tail deleting destructor */
    cd_gs_cookie(0x007829D8u, -0x24, -0x28, 0x0080FD60u);
}

void sub_00782A00(void) {
    /* ecx = 0x00864AF0; tail 0x0040A000 */
    cd_ecx_set(0x00782A00u, 0x00864AF0u, 0x0040A000u);
}

void sub_00782A0A(void) {
    /* ecx = 0x00864B08; tail 0x0040A000 */
    cd_ecx_set(0x00782A0Au, 0x00864B08u, 0x0040A000u);
}

void sub_00782A14(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080FE00, tail deleting destructor */
    cd_gs_cookie(0x00782A14u, 0xC, -0x4, 0x0080FE00u);
}

void sub_00782A30(void) {
    /* ecx = ebp - 0x14; tail 0x0040B140 */
    cd_ebp_lea(0x00782A30u, -0x14, 0x0040B140u);
}

void sub_00782A38(void) {
    /* ecx = ebp - 0x14; tail 0x0040B330 */
    cd_ebp_lea(0x00782A38u, -0x14, 0x0040B330u);
}

void sub_00782A40(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x0080FE34, tail deleting destructor */
    cd_gs_cookie(0x00782A40u, 0xC, -0x28, 0x0080FE34u);
}

void sub_00782A60(void) {
    /* ecx = 0x00864B38; tail 0x0040A000 */
    cd_ecx_set(0x00782A60u, 0x00864B38u, 0x0040A000u);
}

void sub_00782A6A(void) {
    /* ecx = 0x00864B50; tail 0x0040A000 */
    cd_ecx_set(0x00782A6Au, 0x00864B50u, 0x0040A000u);
}

void sub_00782A74(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080FE68, tail deleting destructor */
    cd_gs_cookie(0x00782A74u, 0xC, -0x4, 0x0080FE68u);
}

void sub_00782A90(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x00782A90u, -0x10, 0x0040B140u);
}

void sub_00782A98(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x00782A98u, -0x10, 0x0040B330u);
}

void sub_00782AA0(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0080FE9C, tail deleting destructor */
    cd_gs_cookie(0x00782AA0u, 0xC, -0x24, 0x0080FE9Cu);
}

void sub_00782AC0(void) {
    /* ecx = 0x00864B80; tail 0x0040A000 */
    cd_ecx_set(0x00782AC0u, 0x00864B80u, 0x0040A000u);
}

void sub_00782ACA(void) {
    /* ecx = 0x00864B98; tail 0x0040A000 */
    cd_ecx_set(0x00782ACAu, 0x00864B98u, 0x0040A000u);
}

void sub_00782AD4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0080FED0, tail deleting destructor */
    cd_gs_cookie(0x00782AD4u, 0xC, -0x4, 0x0080FED0u);
}

void sub_00782AF0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040C940 */
    cd_ebp_load(0x00782AF0u, -0x10, 0x0040C940u);
}

void sub_00782AF8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00782AF8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00782AF8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x0003AE68u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x0003AE68u; /* 0x00782AFB: add ecx, 0x3ae68 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00426460u); { RECOMP_REGS_OUT(); return; }
}

void sub_00782B06(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0080FF04, tail deleting destructor */
    cd_gs_cookie(0x00782B06u, 0xC, -0x10, 0x0080FF04u);
}

void sub_00782B30(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782B30u, -0x98, 0x0040B330u);
}

void sub_00782B3B(void) {
    /* ecx = ebp - 0x98; tail 0x0040B140 */
    cd_ebp_lea(0x00782B3Bu, -0x98, 0x0040B140u);
}

void sub_00782B46(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782B46u, -0x98, 0x0040B330u);
}

void sub_00782B51(void) {
    /* ecx = ebp - 0x84; tail 0x0040B340 */
    cd_ebp_lea(0x00782B51u, -0x84, 0x0040B340u);
}

void sub_00782B5C(void) {
    /* ecx = ebp - 0x84; tail 0x0040B2E0 */
    cd_ebp_lea(0x00782B5Cu, -0x84, 0x0040B2E0u);
}

void sub_00782B67(void) {
    /* ecx = ebp - 0x84; tail 0x0040B290 */
    cd_ebp_lea(0x00782B67u, -0x84, 0x0040B290u);
}

void sub_00782B72(void) {
    /* ecx = ebp - 0x84; tail 0x0040B220 */
    cd_ebp_lea(0x00782B72u, -0x84, 0x0040B220u);
}

void sub_00782B7D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00782B7Du);

L_00782B7D:
    eax = MEM32(ebp + (-0x78)); /* 0x00782B7D: mov eax, dword ptr [ebp - 0x78] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00782B80: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00782B98; /* 0x00782B83: je 0x782b98 */
L_00782B89:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x78))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x78)) = MEM32(ebp + (-0x78)) & 0xFFFFFFFEu; /* 0x00782B89: and dword ptr [ebp - 0x78], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x84); /* 0x00782B8D: lea ecx, [ebp - 0x84] */
    goto L_0040A700; /* 0x00782B93: jmp 0x40a700 */
L_00782B98:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00782B98: ret  */
    L_0040A700: RECOMP_ITAIL(0x0040A700u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00782B99(void) {
    /* ecx = ebp - 0x84; tail 0x0040B220 */
    cd_ebp_lea(0x00782B99u, -0x84, 0x0040B220u);
}

void sub_00782BA4(void) {
    /* ecx = ebp - 0x84; tail 0x0040B290 */
    cd_ebp_lea(0x00782BA4u, -0x84, 0x0040B290u);
}

void sub_00782BAF(void) {
    /* ecx = ebp - 0x84; tail 0x0040B2E0 */
    cd_ebp_lea(0x00782BAFu, -0x84, 0x0040B2E0u);
}

void sub_00782BBA(void) {
    /* ecx = ebp - 0x84; tail 0x0040B340 */
    cd_ebp_lea(0x00782BBAu, -0x84, 0x0040B340u);
}

void sub_00782BC5(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782BC5u, -0x98, 0x0040B330u);
}

void sub_00782BD0(void) {
    /* ecx = ebp - 0x98; tail 0x0040B140 */
    cd_ebp_lea(0x00782BD0u, -0x98, 0x0040B140u);
}

void sub_00782BDB(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782BDBu, -0x98, 0x0040B330u);
}

void sub_00782BE6(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782BE6u, -0x98, 0x0040B330u);
}

void sub_00782BF1(void) {
    /* ecx = ebp - 0x98; tail 0x0040B140 */
    cd_ebp_lea(0x00782BF1u, -0x98, 0x0040B140u);
}

void sub_00782BFC(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782BFCu, -0x98, 0x0040B330u);
}

void sub_00782C07(void) {
    /* ecx = ebp - 0x98; tail 0x0040B140 */
    cd_ebp_lea(0x00782C07u, -0x98, 0x0040B140u);
}

void sub_00782C12(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782C12u, -0x98, 0x0040B330u);
}

void sub_00782C1D(void) {
    /* ecx = ebp - 0x98; tail 0x0040B140 */
    cd_ebp_lea(0x00782C1Du, -0x98, 0x0040B140u);
}

void sub_00782C28(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782C28u, -0x98, 0x0040B330u);
}

void sub_00782C33(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782C33u, -0x98, 0x0040B330u);
}

void sub_00782C3E(void) {
    /* ecx = ebp - 0x98; tail 0x0040B140 */
    cd_ebp_lea(0x00782C3Eu, -0x98, 0x0040B140u);
}

void sub_00782C49(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782C49u, -0x98, 0x0040B330u);
}

void sub_00782C54(void) {
    /* ecx = ebp - 0x98; tail 0x0040B140 */
    cd_ebp_lea(0x00782C54u, -0x98, 0x0040B140u);
}

void sub_00782C5F(void) {
    /* ecx = ebp - 0x98; tail 0x0040B330 */
    cd_ebp_lea(0x00782C5Fu, -0x98, 0x0040B330u);
}

void sub_00782C6A(void) {
    /* GS cookie [edx - 0xA0] from [edx - 0x9C], vtable 0x0080FF38, tail deleting destructor */
    cd_gs_cookie(0x00782C6Au, -0x9C, -0xA0, 0x0080FF38u);
}

void sub_00782C90(void) {
    /* ecx = 0x00864BC8; tail 0x0040A000 */
    cd_ecx_set(0x00782C90u, 0x00864BC8u, 0x0040A000u);
}

void sub_00782C9A(void) {
    /* ecx = 0x00864BE0; tail 0x0040A000 */
    cd_ecx_set(0x00782C9Au, 0x00864BE0u, 0x0040A000u);
}

void sub_00782CA4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00810038, tail deleting destructor */
    cd_gs_cookie(0x00782CA4u, 0xC, -0x4, 0x00810038u);
}

void sub_00782CC0(void) {
    /* ecx = ebp - 0x28; tail 0x0040B330 */
    cd_ebp_lea(0x00782CC0u, -0x28, 0x0040B330u);
}

void sub_00782CC8(void) {
    /* ecx = ebp - 0x28; tail 0x0040B140 */
    cd_ebp_lea(0x00782CC8u, -0x28, 0x0040B140u);
}

void sub_00782CD0(void) {
    /* ecx = ebp - 0x28; tail 0x0040B330 */
    cd_ebp_lea(0x00782CD0u, -0x28, 0x0040B330u);
}

void sub_00782CD8(void) {
    /* ecx = ebp - 0x34; tail 0x0040B340 */
    cd_ebp_lea(0x00782CD8u, -0x34, 0x0040B340u);
}

void sub_00782CE0(void) {
    /* ecx = ebp - 0x34; tail 0x0040B2E0 */
    cd_ebp_lea(0x00782CE0u, -0x34, 0x0040B2E0u);
}

void sub_00782CE8(void) {
    /* ecx = ebp - 0x34; tail 0x0040B290 */
    cd_ebp_lea(0x00782CE8u, -0x34, 0x0040B290u);
}

void sub_00782CF0(void) {
    /* ecx = ebp - 0x34; tail 0x0040B220 */
    cd_ebp_lea(0x00782CF0u, -0x34, 0x0040B220u);
}

void sub_00782CF8(void) {
    /* ecx = ebp - 0x34; tail 0x0040A700 */
    cd_ebp_lea(0x00782CF8u, -0x34, 0x0040A700u);
}

void sub_00782D00(void) {
    /* ecx = ebp - 0x34; tail 0x0040B220 */
    cd_ebp_lea(0x00782D00u, -0x34, 0x0040B220u);
}

void sub_00782D08(void) {
    /* ecx = ebp - 0x34; tail 0x0040B290 */
    cd_ebp_lea(0x00782D08u, -0x34, 0x0040B290u);
}

void sub_00782D10(void) {
    /* ecx = ebp - 0x34; tail 0x0040B2E0 */
    cd_ebp_lea(0x00782D10u, -0x34, 0x0040B2E0u);
}

void sub_00782D18(void) {
    /* ecx = ebp - 0x34; tail 0x0040B340 */
    cd_ebp_lea(0x00782D18u, -0x34, 0x0040B340u);
}

void sub_00782D20(void) {
    /* ecx = ebp - 0x28; tail 0x0040A700 */
    cd_ebp_lea(0x00782D20u, -0x28, 0x0040A700u);
}

void sub_00782D28(void) {
    /* ecx = ebp - 0x28; tail 0x0040A700 */
    cd_ebp_lea(0x00782D28u, -0x28, 0x0040A700u);
}

void sub_00782D30(void) {
    /* ecx = ebp - 0x34; tail 0x0040B140 */
    cd_ebp_lea(0x00782D30u, -0x34, 0x0040B140u);
}

void sub_00782D38(void) {
    /* ecx = ebp - 0x34; tail 0x0040B330 */
    cd_ebp_lea(0x00782D38u, -0x34, 0x0040B330u);
}

void sub_00782D40(void) {
    /* ecx = ebp - 0x28; tail 0x0040B330 */
    cd_ebp_lea(0x00782D40u, -0x28, 0x0040B330u);
}

void sub_00782D48(void) {
    /* ecx = ebp - 0x28; tail 0x0040B140 */
    cd_ebp_lea(0x00782D48u, -0x28, 0x0040B140u);
}

void sub_00782D50(void) {
    /* ecx = ebp - 0x28; tail 0x0040B330 */
    cd_ebp_lea(0x00782D50u, -0x28, 0x0040B330u);
}

void sub_00782D58(void) {
    /* ecx = ebp - 0x34; tail 0x0040B140 */
    cd_ebp_lea(0x00782D58u, -0x34, 0x0040B140u);
}

void sub_00782D60(void) {
    /* ecx = ebp - 0x34; tail 0x0040B330 */
    cd_ebp_lea(0x00782D60u, -0x34, 0x0040B330u);
}
