#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BAFA8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAFA8u);
    ecx = MEM32(ebp + (-0x4FC)); /* 0x007BAFA8: mov ecx, dword ptr [ebp - 0x4fc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x007BAFAE: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BAFB6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAFB6u);
    ecx = MEM32(ebp + (-0x4FC)); /* 0x007BAFB6: mov ecx, dword ptr [ebp - 0x4fc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x007BAFBC: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BAFC4(void) {
    /* ecx = *(ebp - 0x4D8); tail 0x0040A000 */
    cd_ebp_load(0x007BAFC4u, -0x4D8, 0x0040A000u);
}

void sub_007BAFCF(void) {
    /* ecx = ebp - 0x488; tail 0x0040A000 */
    cd_ebp_lea(0x007BAFCFu, -0x488, 0x0040A000u);
}

void sub_007BAFDA(void) {
    /* ecx = ebp - 0x4BC; tail 0x0040A000 */
    cd_ebp_lea(0x007BAFDAu, -0x4BC, 0x0040A000u);
}

void sub_007BAFE5(void) {
    /* ecx = ebp - 0x4D4; tail 0x0040A000 */
    cd_ebp_lea(0x007BAFE5u, -0x4D4, 0x0040A000u);
}

void sub_007BAFF0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAFF0u);

L_007BAFF0:
    eax = MEM32(ebp + (-0x4E4)); /* 0x007BAFF0: mov eax, dword ptr [ebp - 0x4e4] */
    PUSH32(esp, eax); /* 0x007BAFF6: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BAFF7: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BAFFD: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BAFFE: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BAFFF(void) {
    /* ecx = ebp - 0x428; tail 0x0040A000 */
    cd_ebp_lea(0x007BAFFFu, -0x428, 0x0040A000u);
}

void sub_007BB00A(void) {
    /* ecx = ebp - 0x470; tail 0x0040A000 */
    cd_ebp_lea(0x007BB00Au, -0x470, 0x0040A000u);
}

void sub_007BB015(void) {
    /* ecx = ebp - 0x458; tail 0x0040A000 */
    cd_ebp_lea(0x007BB015u, -0x458, 0x0040A000u);
}

void sub_007BB020(void) {
    /* ecx = ebp - 0x428; tail 0x0040A000 */
    cd_ebp_lea(0x007BB020u, -0x428, 0x0040A000u);
}

void sub_007BB02B(void) {
    /* ecx = ebp - 0x428; tail 0x0040A000 */
    cd_ebp_lea(0x007BB02Bu, -0x428, 0x0040A000u);
}

void sub_007BB036(void) {
    /* ecx = ebp - 0x440; tail 0x0040A000 */
    cd_ebp_lea(0x007BB036u, -0x440, 0x0040A000u);
}

void sub_007BB041(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BB041u);

L_007BB041:
    eax = MEM32(ebp + (-0x4D8)); /* 0x007BB041: mov eax, dword ptr [ebp - 0x4d8] */
    PUSH32(esp, eax); /* 0x007BB047: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BB048: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BB04E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BB04F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BB050(void) {
    /* ecx = *(ebp - 0x4D8); tail 0x0040A000 */
    cd_ebp_load(0x007BB050u, -0x4D8, 0x0040A000u);
}

void sub_007BB05B(void) {
    /* ecx = *(ebp - 0x4E4); tail 0x0040A000 */
    cd_ebp_load(0x007BB05Bu, -0x4E4, 0x0040A000u);
}

void sub_007BB066(void) {
    /* ecx = *(ebp - 0x4D8); tail 0x0040A000 */
    cd_ebp_load(0x007BB066u, -0x4D8, 0x0040A000u);
}

void sub_007BB071(void) {
    /* ecx = *(ebp - 0x4E0); tail 0x0040A000 */
    cd_ebp_load(0x007BB071u, -0x4E0, 0x0040A000u);
}

void sub_007BB07C(void) {
    /* ecx = *(ebp - 0x4D8); tail 0x0040A000 */
    cd_ebp_load(0x007BB07Cu, -0x4D8, 0x0040A000u);
}

void sub_007BB087(void) {
    /* ecx = *(ebp - 0x4E0); tail 0x0040A000 */
    cd_ebp_load(0x007BB087u, -0x4E0, 0x0040A000u);
}

void sub_007BB092(void) {
    /* ecx = ebp - 0x440; tail 0x0040A000 */
    cd_ebp_lea(0x007BB092u, -0x440, 0x0040A000u);
}

void sub_007BB09D(void) {
    /* ecx = ebp - 0x428; tail 0x0040A000 */
    cd_ebp_lea(0x007BB09Du, -0x428, 0x0040A000u);
}

void sub_007BB0A8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BB0A8u);

L_007BB0A8:
    eax = MEM32(ebp + (-0x4D8)); /* 0x007BB0A8: mov eax, dword ptr [ebp - 0x4d8] */
    PUSH32(esp, eax); /* 0x007BB0AE: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BB0AF: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BB0B5: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BB0B6: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BB0B7(void) {
    /* ecx = ebp - 0x4A0; tail 0x0040A000 */
    cd_ebp_lea(0x007BB0B7u, -0x4A0, 0x0040A000u);
}

void sub_007BB0C2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BB0C2u);

L_007BB0C2:
    eax = MEM32(ebp + (-0x4D8)); /* 0x007BB0C2: mov eax, dword ptr [ebp - 0x4d8] */
    PUSH32(esp, eax); /* 0x007BB0C8: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BB0C9: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BB0CF: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BB0D0: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BB0D1(void) {
    /* ecx = ebp - 0x4A0; tail 0x0040A000 */
    cd_ebp_lea(0x007BB0D1u, -0x4A0, 0x0040A000u);
}

void sub_007BB0DC(void) {
    /* ecx = ebp - 0x440; tail 0x0040A000 */
    cd_ebp_lea(0x007BB0DCu, -0x440, 0x0040A000u);
}

void sub_007BB0E7(void) {
    /* ecx = *(ebp - 0x4F0); tail 0x0040A000 */
    cd_ebp_load(0x007BB0E7u, -0x4F0, 0x0040A000u);
}

void sub_007BB0F2(void) {
    /* ecx = *(ebp - 0x4F8); tail 0x0040A000 */
    cd_ebp_load(0x007BB0F2u, -0x4F8, 0x0040A000u);
}

void sub_007BB0FD(void) {
    /* ecx = *(ebp - 0x4D8); tail 0x0040A000 */
    cd_ebp_load(0x007BB0FDu, -0x4D8, 0x0040A000u);
}

void sub_007BB108(void) {
    /* ecx = *(ebp - 0x4E4); tail 0x0040A000 */
    cd_ebp_load(0x007BB108u, -0x4E4, 0x0040A000u);
}

void sub_007BB113(void) {
    /* GS cookies [edx - 0x504] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844D30, tail deleting destructor */
    cd_gs_cookie2(0x007BB113u, 0xC, -0x504, 0, -0x4, 0x00844D30u);
}

void sub_007BB140(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BB140u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BB140: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x007BB143: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BB14B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BB14Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BB14B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x007BB14E: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BB156(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00844E58, tail deleting destructor */
    cd_gs_cookie(0x007BB156u, 0xC, -0xC, 0x00844E58u);
}

void sub_007BB180(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007BB180u, 0x8, 0x0040A000u);
}

void sub_007BB188(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007BB188u, -0xC0, 0x0040A000u);
}

void sub_007BB193(void) {
    /* ecx = ebp - 0x78; tail 0x0065D620 */
    cd_ebp_lea(0x007BB193u, -0x78, 0x0065D620u);
}

void sub_007BB19B(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007BB19Bu, -0xC0, 0x0040A000u);
}

void sub_007BB1A6(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007BB1A6u, -0xB8, 0x0040A000u);
}

void sub_007BB1B1(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007BB1B1u, -0xC0, 0x0040A000u);
}

void sub_007BB1BC(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007BB1BCu, -0xB8, 0x0040A000u);
}

void sub_007BB1C7(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BB1C7u, -0xB4, 0x0040A000u);
}

void sub_007BB1D2(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007BB1D2u, -0xCC, 0x0040A000u);
}

void sub_007BB1DD(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007BB1DDu, -0xCC, 0x0040A000u);
}

void sub_007BB1E8(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BB1E8u, -0xB4, 0x0040A000u);
}

void sub_007BB1F3(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844E90, tail deleting destructor */
    cd_gs_cookie2(0x007BB1F3u, 0xC, -0xD4, 0, -0x4, 0x00844E90u);
}

void sub_007BB220(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007BB220u, -0x50, 0x0040A000u);
}

void sub_007BB228(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB228u, -0x4C, 0x0040A000u);
}

void sub_007BB230(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007BB230u, -0x50, 0x0040A000u);
}

void sub_007BB238(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB238u, -0x4C, 0x0040A000u);
}

void sub_007BB240(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB240u, -0x4C, 0x0040A000u);
}

void sub_007BB248(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BB248u, -0x6C, 0x0040A000u);
}

void sub_007BB250(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BB250u, -0x6C, 0x0040A000u);
}

void sub_007BB258(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB258u, -0x4C, 0x0040A000u);
}

void sub_007BB260(void) {
    /* GS cookies [edx - 0x70] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844F20, tail deleting destructor */
    cd_gs_cookie2(0x007BB260u, 0xC, -0x70, 0, -0x4, 0x00844F20u);
}

void sub_007BB290(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BB290u, -0x44, 0x0040A000u);
}

void sub_007BB298(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BB298u, -0x3C, 0x0040A000u);
}

void sub_007BB2A0(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844F98, tail deleting destructor */
    cd_gs_cookie2(0x007BB2A0u, 0xC, -0x54, 0, -0x4, 0x00844F98u);
}

void sub_007BB2D0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BB2D0u, -0x38, 0x0040A000u);
}

void sub_007BB2D8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BB2D8u, -0x30, 0x0040A000u);
}

void sub_007BB2E0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BB2E0u, -0x38, 0x0040A000u);
}

void sub_007BB2E8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BB2E8u, -0x30, 0x0040A000u);
}

void sub_007BB2F0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BB2F0u, -0x38, 0x0040A000u);
}

void sub_007BB2F8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BB2F8u, -0x30, 0x0040A000u);
}

void sub_007BB300(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BB300u, -0x48, 0x0040A000u);
}

void sub_007BB308(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB308u, -0x4C, 0x0040A000u);
}

void sub_007BB310(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB310u, -0x4C, 0x0040A000u);
}

void sub_007BB318(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BB318u, -0x48, 0x0040A000u);
}

void sub_007BB320(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844FD0, tail deleting destructor */
    cd_gs_cookie2(0x007BB320u, 0xC, -0x50, 0, -0x4, 0x00844FD0u);
}

void sub_007BB350(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BB350u, -0x40, 0x0040A000u);
}

void sub_007BB358(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BB358u, -0x38, 0x0040A000u);
}

void sub_007BB360(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845048, tail deleting destructor */
    cd_gs_cookie2(0x007BB360u, 0xC, -0x4C, 0, -0x4, 0x00845048u);
}

void sub_007BB390(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BB390u, -0x38, 0x0040A000u);
}

void sub_007BB398(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BB398u, -0x34, 0x0040A000u);
}

void sub_007BB3A0(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084507C, tail deleting destructor */
    cd_gs_cookie2(0x007BB3A0u, 0xC, -0x50, 0, -0x4, 0x0084507Cu);
}

void sub_007BB3D0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BB3D0u, -0x10, 0x0040A000u);
}

void sub_007BB3D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BB3D8u, -0x14, 0x0040A000u);
}

void sub_007BB3E0(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007BB3E0u, 0xC, 0x0040A000u);
}

void sub_007BB3E8(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BB3E8u, 0x8, 0x0040A000u);
}

void sub_007BB3F0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008450B0, tail deleting destructor */
    cd_gs_cookie(0x007BB3F0u, 0xC, -0x14, 0x008450B0u);
}

void sub_007BB410(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007BB410u, 0xC, 0x0040A000u);
}

void sub_007BB418(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BB418u, -0x18, 0x0040A000u);
}

void sub_007BB420(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008450F4, tail deleting destructor */
    cd_gs_cookie(0x007BB420u, 0xC, -0x20, 0x008450F4u);
}

void sub_007BB440(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007BB440u, 0x20, 0x0040A000u);
}

void sub_007BB448(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007BB448u, 0x8, 0x0040A000u);
}

void sub_007BB450(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007BB450u, -0x50, 0x0040A000u);
}

void sub_007BB458(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BB458u, -0x28, 0x0040A000u);
}

void sub_007BB460(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BB460u, -0x40, 0x0040A000u);
}

void sub_007BB468(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB468u, -0x4C, 0x0040A000u);
}

void sub_007BB470(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BB470u, -0x44, 0x0040A000u);
}

void sub_007BB478(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BB478u, -0x48, 0x0040A000u);
}

void sub_007BB480(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BB480u, -0x48, 0x0040A000u);
}

void sub_007BB488(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BB488u, -0x44, 0x0040A000u);
}

void sub_007BB490(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BB490u, -0x48, 0x0040A000u);
}

void sub_007BB498(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BB498u, -0x44, 0x0040A000u);
}

void sub_007BB4A0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BB4A0u, -0x4C, 0x0040A000u);
}

void sub_007BB4A8(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007BB4A8u, -0x50, 0x0040A000u);
}

void sub_007BB4B0(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845128, tail deleting destructor */
    cd_gs_cookie2(0x007BB4B0u, 0xC, -0x4C, 0, -0x4, 0x00845128u);
}

void sub_007BB4E0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007BB4E0u, 0x8, 0x0040A000u);
}
