#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079E730(void) {
    /* ecx = *(ebp - 0x10); tail 0x004A74F0 */
    cd_ebp_load(0x0079E730u, -0x10, 0x004A74F0u);
}

void sub_0079E738(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079E738u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079E738: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x0079E73B: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079E743(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0082986C, tail deleting destructor */
    cd_gs_cookie(0x0079E743u, 0xC, -0xC, 0x0082986Cu);
}

void sub_0079E760(void) {
    /* ecx = 0x00865458; tail 0x0046D430 */
    cd_ecx_set(0x0079E760u, 0x00865458u, 0x0046D430u);
}

void sub_0079E76A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008298A0, tail deleting destructor */
    cd_gs_cookie(0x0079E76Au, 0xC, -0x4, 0x008298A0u);
}

void sub_0079E790(void) {
    /* ecx = *(ebp - 0x10); tail 0x0046D430 */
    cd_ebp_load(0x0079E790u, -0x10, 0x0046D430u);
}

void sub_0079E798(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008298CC, tail deleting destructor */
    cd_gs_cookie(0x0079E798u, 0xC, -0xC, 0x008298CCu);
}

void sub_0079E7C0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E7C0u, -0x2C, 0x0040A000u);
}

void sub_0079E7C8(void) {
    /* GS cookies [edx - 0x28] and [edx - 0x8] from [edx - 0x24], eax += 0x4, vtable 0x008298F8, tail deleting destructor */
    cd_gs_cookie2(0x0079E7C8u, -0x24, -0x28, 0x4, -0x8, 0x008298F8u);
}

void sub_0079E7F0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E7F0u, -0x44, 0x0040A000u);
}

void sub_0079E7F8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E7F8u, -0x44, 0x0040A000u);
}

void sub_0079E800(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E800u, -0x2C, 0x0040A000u);
}

void sub_0079E808(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0079E808u, -0x48, 0x0040A000u);
}

void sub_0079E810(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E810u, -0x2C, 0x0040A000u);
}

void sub_0079E818(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E818u, -0x44, 0x0040A000u);
}

void sub_0079E820(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0079E820u, -0x48, 0x0040A000u);
}

void sub_0079E828(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx - 0x44], eax += 0x8, vtable 0x00829938, tail deleting destructor */
    cd_gs_cookie2(0x0079E828u, -0x44, -0x48, 0x8, -0x8, 0x00829938u);
}

void sub_0079E850(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079E850u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079E850: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079E853: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079E85B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079E85Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079E85B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0079E85E: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079E866(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079E866u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079E866: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x38u; /* 0x0079E869: add ecx, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079E871(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079E871u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079E871: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x50u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x50u; /* 0x0079E874: add ecx, 0x50 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079E87C(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008299D8, tail deleting destructor */
    cd_gs_cookie(0x0079E87Cu, 0xC, -0x10, 0x008299D8u);
}

void sub_0079E8A0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E8A0u, -0x44, 0x0040A000u);
}

void sub_0079E8A8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E8A8u, -0x44, 0x0040A000u);
}

void sub_0079E8B0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E8B0u, -0x2C, 0x0040A000u);
}

void sub_0079E8B8(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x0079E8B8u, -0x54, 0x0040A000u);
}

void sub_0079E8C0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E8C0u, -0x2C, 0x0040A000u);
}

void sub_0079E8C8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E8C8u, -0x44, 0x0040A000u);
}

void sub_0079E8D0(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x0079E8D0u, -0x54, 0x0040A000u);
}

void sub_0079E8D8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E8D8u, -0x2C, 0x0040A000u);
}

void sub_0079E8E0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E8E0u, -0x44, 0x0040A000u);
}

void sub_0079E8E8(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x0079E8E8u, -0x54, 0x0040A000u);
}

void sub_0079E8F0(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx - 0x54], eax += 0x8, vtable 0x00829A20, tail deleting destructor */
    cd_gs_cookie2(0x0079E8F0u, -0x54, -0x58, 0x8, -0x8, 0x00829A20u);
}

void sub_0079E920(void) {
    /* ecx = ebp - 0xC4; tail 0x004A74F0 */
    cd_ebp_lea(0x0079E920u, -0xC4, 0x004A74F0u);
}

void sub_0079E92B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079E92Bu);

L_0079E92B:
    eax = MEM32(ebp + (-0xCC)); /* 0x0079E92B: mov eax, dword ptr [ebp - 0xcc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079E931: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079E94C; /* 0x0079E934: je 0x79e94c */
L_0079E93A:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xCC))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xCC)) = MEM32(ebp + (-0xCC)) & 0xFFFFFFFEu; /* 0x0079E93A: and dword ptr [ebp - 0xcc], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0xE0)); /* 0x0079E941: mov ecx, dword ptr [ebp - 0xe0] */
    goto L_004A74F0; /* 0x0079E947: jmp 0x4a74f0 */
L_0079E94C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079E94C: ret  */
    L_004A74F0: RECOMP_ITAIL(0x004A74F0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079E94D(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E94Du, -0x5C, 0x0040A000u);
}

void sub_0079E955(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079E955u, -0x2C, 0x0040A000u);
}

void sub_0079E95D(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079E95Du, -0x44, 0x0040A000u);
}

void sub_0079E965(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079E965u, -0x74, 0x0040A000u);
}

void sub_0079E96D(void) {
    /* GS cookies [edx - 0xF0] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00829AD8, tail deleting destructor */
    cd_gs_cookie2(0x0079E96Du, 0xC, -0xF0, 0, -0x8, 0x00829AD8u);
}

void sub_0079E9A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079E9A0u, -0x28, 0x0040A000u);
}

void sub_0079E9A8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079E9A8u, -0x40, 0x0040A000u);
}

void sub_0079E9B0(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00829B40, tail deleting destructor */
    cd_gs_cookie2(0x0079E9B0u, 0xC, -0x5C, 0, -0x4, 0x00829B40u);
}

void sub_0079E9E0(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x0079E9E0u, -0xB8, 0x0040A000u);
}

void sub_0079E9EB(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079E9EBu, -0xA0, 0x0040A000u);
}

void sub_0079E9F6(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0079E9F6u, -0x88, 0x0040A000u);
}

void sub_0079EA01(void) {
    /* ecx = ebp - 0xB8; tail 0x004A74F0 */
    cd_ebp_lea(0x0079EA01u, -0xB8, 0x004A74F0u);
}

void sub_0079EA0C(void) {
    /* ecx = ebp - 0x68; tail 0x004A74F0 */
    cd_ebp_lea(0x0079EA0Cu, -0x68, 0x004A74F0u);
}

void sub_0079EA14(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x0079EA14u, -0xD0, 0x0040A000u);
}

void sub_0079EA1F(void) {
    /* GS cookies [edx - 0xD8] and [edx - 0x8] from [edx - 0xD4], eax += 0xC, vtable 0x00829B74, tail deleting destructor */
    cd_gs_cookie2(0x0079EA1Fu, -0xD4, -0xD8, 0xC, -0x8, 0x00829B74u);
}

void sub_0079EA50(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x0079EA50u, -0xD0, 0x0040A000u);
}

void sub_0079EA5B(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x0079EA5Bu, -0xB8, 0x0040A000u);
}

void sub_0079EA66(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079EA66u, -0xA0, 0x0040A000u);
}

void sub_0079EA71(void) {
    /* ecx = ebp - 0xD0; tail 0x004A74F0 */
    cd_ebp_lea(0x0079EA71u, -0xD0, 0x004A74F0u);
}

void sub_0079EA7C(void) {
    /* ecx = ebp - 0x68; tail 0x004A74F0 */
    cd_ebp_lea(0x0079EA7Cu, -0x68, 0x004A74F0u);
}

void sub_0079EA84(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x0079EA84u, -0xE8, 0x0040A000u);
}

void sub_0079EA8F(void) {
    /* ecx = ebp - 0x80; tail 0x0040A000 */
    cd_ebp_lea(0x0079EA8Fu, -0x80, 0x0040A000u);
}

void sub_0079EA97(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x0079EA97u, -0x100, 0x0040A000u);
}

void sub_0079EAA2(void) {
    /* GS cookies [edx - 0x100] and [edx - 0x8] from [edx - 0xFC], eax += 0x4, vtable 0x00829BC8, tail deleting destructor */
    cd_gs_cookie2(0x0079EAA2u, -0xFC, -0x100, 0x4, -0x8, 0x00829BC8u);
}

void sub_0079EAD0(void) {
    /* ecx = ebp - 0x164; tail 0x0040A000 */
    cd_ebp_lea(0x0079EAD0u, -0x164, 0x0040A000u);
}

void sub_0079EADB(void) {
    /* ecx = ebp - 0x17C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EADBu, -0x17C, 0x0040A000u);
}

void sub_0079EAE6(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x0079EAE6u, -0x194, 0x0040A000u);
}

void sub_0079EAF1(void) {
    /* ecx = ebp - 0x14C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EAF1u, -0x14C, 0x0040A000u);
}

void sub_0079EAFC(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EAFCu, -0x11C, 0x0040A000u);
}

void sub_0079EB07(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB07u, -0x2C, 0x0040A000u);
}

void sub_0079EB0F(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB0Fu, -0xD4, 0x0040A000u);
}

void sub_0079EB1A(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB1Au, -0x134, 0x0040A000u);
}

void sub_0079EB25(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB25u, -0xA4, 0x0040A000u);
}

void sub_0079EB30(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB30u, -0x44, 0x0040A000u);
}

void sub_0079EB38(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0040A000 */
    cd_ebp_load(0x0079EB38u, -0x1D4, 0x0040A000u);
}

void sub_0079EB43(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB43u, -0x74, 0x0040A000u);
}

void sub_0079EB4B(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB4Bu, -0xBC, 0x0040A000u);
}

void sub_0079EB56(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB56u, -0x8C, 0x0040A000u);
}

void sub_0079EB61(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB61u, -0x104, 0x0040A000u);
}

void sub_0079EB6C(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB6Cu, -0x5C, 0x0040A000u);
}

void sub_0079EB74(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079EB74u, 0x00409980u);
}

void sub_0079EB79(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB79u, -0x194, 0x0040A000u);
}

void sub_0079EB84(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB84u, -0xEC, 0x0040A000u);
}

void sub_0079EB8F(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB8Fu, -0x194, 0x0040A000u);
}

void sub_0079EB9A(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x0079EB9Au, -0xEC, 0x0040A000u);
}

void sub_0079EBA5(void) {
    /* GS cookies [edx - 0x1E8] and [edx - 0x8] from [edx - 0x1E4], eax += 0xC, vtable 0x00829C30, tail deleting destructor */
    cd_gs_cookie2(0x0079EBA5u, -0x1E4, -0x1E8, 0xC, -0x8, 0x00829C30u);
}

void sub_0079EBE0(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EBE0u, -0x8C, 0x0040A000u);
}

void sub_0079EBEB(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EBEBu, -0x5C, 0x0040A000u);
}

void sub_0079EBF3(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x0079EBF3u, -0x98, 0x0040A000u);
}

void sub_0079EBFE(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EBFEu, -0x8C, 0x0040A000u);
}

void sub_0079EC09(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x0079EC09u, -0x98, 0x0040A000u);
}

void sub_0079EC14(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC14u, -0x8C, 0x0040A000u);
}

void sub_0079EC1F(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC1Fu, -0x74, 0x0040A000u);
}

void sub_0079EC27(void) {
    /* GS cookies [edx - 0xB8] and [edx - 0x38] from [edx - 0xB4], eax += 0xC, vtable 0x00829D00, tail deleting destructor */
    cd_gs_cookie2(0x0079EC27u, -0xB4, -0xB8, 0xC, -0x38, 0x00829D00u);
}

void sub_0079EC60(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC60u, -0x40, 0x0040A000u);
}

void sub_0079EC68(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC68u, -0x28, 0x0040A000u);
}

void sub_0079EC70(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC70u, -0x58, 0x0040A000u);
}

void sub_0079EC78(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC78u, -0x28, 0x0040A000u);
}

void sub_0079EC80(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC80u, -0x40, 0x0040A000u);
}

void sub_0079EC88(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC88u, -0x58, 0x0040A000u);
}

void sub_0079EC90(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC90u, -0x28, 0x0040A000u);
}

void sub_0079EC98(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079EC98u, -0x40, 0x0040A000u);
}

void sub_0079ECA0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079ECA0u, -0x58, 0x0040A000u);
}

void sub_0079ECA8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079ECA8u, -0x28, 0x0040A000u);
}

void sub_0079ECB0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079ECB0u, -0x40, 0x0040A000u);
}
