#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00790CAC(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00790CACu, -0x14, 0x0040A000u);
}

void sub_00790CB4(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081C308, tail deleting destructor */
    cd_gs_cookie(0x00790CB4u, 0xC, -0x14, 0x0081C308u);
}

void sub_00790CD0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790CD0u, -0x28, 0x0040A000u);
}

void sub_00790CD8(void) {
    /* GS cookies [edx - 0x2C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081C34C, tail deleting destructor */
    cd_gs_cookie2(0x00790CD8u, 0xC, -0x2C, 0, -0x4, 0x0081C34Cu);
}

void sub_00790D00(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790D00u, -0x28, 0x0040A000u);
}

void sub_00790D08(void) {
    /* ecx = ebp - 0xB0; tail 0x00429F40 */
    cd_ebp_lea(0x00790D08u, -0xB0, 0x00429F40u);
}

void sub_00790D13(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790D13u, -0x40, 0x0040A000u);
}

void sub_00790D1B(void) {
    /* ecx = ebp - 0xBC; tail 0x00429F40 */
    cd_ebp_lea(0x00790D1Bu, -0xBC, 0x00429F40u);
}

void sub_00790D26(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790D26u, -0x28, 0x0040A000u);
}

void sub_00790D2E(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00790D2Eu, -0x58, 0x0040A000u);
}

void sub_00790D36(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790D36u, -0x28, 0x0040A000u);
}

void sub_00790D3E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790D3Eu, -0x40, 0x0040A000u);
}

void sub_00790D46(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x00790D46u, -0xA4, 0x0040A000u);
}

void sub_00790D51(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790D51u, -0x88, 0x0040A000u);
}

void sub_00790D5C(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00790D5Cu, -0x70, 0x0040A000u);
}

void sub_00790D64(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790D64u, -0x88, 0x0040A000u);
}

void sub_00790D6F(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790D6Fu, -0x40, 0x0040A000u);
}

void sub_00790D77(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x00790D77u, -0xA4, 0x0040A000u);
}

void sub_00790D82(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790D82u, -0x28, 0x0040A000u);
}

void sub_00790D8A(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00790D8Au);

L_00790D8A:
    eax = MEM32(ebp + (-0xA4)); /* 0x00790D8A: mov eax, dword ptr [ebp - 0xa4] */
    PUSH32(esp, eax); /* 0x00790D90: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00790D91: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00790D97: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00790D98: ret  */
    RECOMP_REGS_OUT();
}

void sub_00790D99(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00790D99u);
    ecx = MEM32(ebp + (-0xA4)); /* 0x00790D99: mov ecx, dword ptr [ebp - 0xa4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00790D9F: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429F40u); { RECOMP_REGS_OUT(); return; }
}

void sub_00790DA7(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790DA7u, -0x28, 0x0040A000u);
}

void sub_00790DAF(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790DAFu, -0x28, 0x0040A000u);
}

void sub_00790DB7(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790DB7u, -0x28, 0x0040A000u);
}

void sub_00790DBF(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x00790DBFu, -0xA4, 0x0040A000u);
}

void sub_00790DCA(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x00790DCAu, -0x8C, 0x0040A000u);
}

void sub_00790DD5(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790DD5u, -0x40, 0x0040A000u);
}

void sub_00790DDD(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790DDDu, -0x28, 0x0040A000u);
}

void sub_00790DE5(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790DE5u, -0x88, 0x0040A000u);
}

void sub_00790DF0(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x00790DF0u, -0xA4, 0x0040A000u);
}

void sub_00790DFB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790DFBu, -0x40, 0x0040A000u);
}

void sub_00790E03(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790E03u, -0x28, 0x0040A000u);
}

void sub_00790E0B(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790E0Bu, -0x88, 0x0040A000u);
}

void sub_00790E16(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x00790E16u, -0xA4, 0x0040A000u);
}

void sub_00790E21(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790E21u, -0x40, 0x0040A000u);
}

void sub_00790E29(void) {
    /* GS cookies [edx - 0xC4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081C380, tail deleting destructor */
    cd_gs_cookie2(0x00790E29u, 0xC, -0xC4, 0, -0x4, 0x0081C380u);
}

void sub_00790E60(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00790E60u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00790E60: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00790E63: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429F40u); { RECOMP_REGS_OUT(); return; }
}

void sub_00790E6B(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0081C4B0, tail deleting destructor */
    cd_gs_cookie(0x00790E6Bu, 0xC, -0x10, 0x0081C4B0u);
}

void sub_00790E90(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790E90u, -0x40, 0x0040A000u);
}

void sub_00790E98(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790E98u, -0x28, 0x0040A000u);
}

void sub_00790EA0(void) {
    /* ecx = ebp - 0xC0; tail 0x00429F40 */
    cd_ebp_lea(0x00790EA0u, -0xC0, 0x00429F40u);
}

void sub_00790EAB(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00790EABu, -0xA8, 0x0040A000u);
}

void sub_00790EB6(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x00790EB6u, -0xA4, 0x0040A000u);
}

void sub_00790EC1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790EC1u, -0x40, 0x0040A000u);
}

void sub_00790EC9(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x00790EC9u, -0xA0, 0x0040A000u);
}

void sub_00790ED4(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790ED4u, -0x28, 0x0040A000u);
}

void sub_00790EDC(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00790EDCu, -0xB4, 0x0040A000u);
}

void sub_00790EE7(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790EE7u, -0x88, 0x0040A000u);
}

void sub_00790EF2(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790EF2u, -0x28, 0x0040A000u);
}

void sub_00790EFA(void) {
    /* ecx = ebp - 0xCC; tail 0x00429F40 */
    cd_ebp_lea(0x00790EFAu, -0xCC, 0x00429F40u);
}

void sub_00790F05(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00790F05u, -0xB4, 0x0040A000u);
}

void sub_00790F10(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00790F10u, -0xA8, 0x0040A000u);
}

void sub_00790F1B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00790F1Bu, -0x40, 0x0040A000u);
}

void sub_00790F23(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790F23u, -0x88, 0x0040A000u);
}

void sub_00790F2E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790F2Eu, -0x28, 0x0040A000u);
}

void sub_00790F36(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00790F36u, -0xB4, 0x0040A000u);
}

void sub_00790F41(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x00790F41u, -0xA0, 0x0040A000u);
}

void sub_00790F4C(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00790F4Cu, -0xB4, 0x0040A000u);
}

void sub_00790F57(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00790F57u, -0xA8, 0x0040A000u);
}

void sub_00790F62(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00790F62u);

L_00790F62:
    eax = MEM32(ebp + (-0xB4)); /* 0x00790F62: mov eax, dword ptr [ebp - 0xb4] */
    PUSH32(esp, eax); /* 0x00790F68: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x00790F69: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00790F6F: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00790F70: ret  */
    RECOMP_REGS_OUT();
}

void sub_00790F71(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790F71u, -0x28, 0x0040A000u);
}

void sub_00790F79(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790F79u, -0x28, 0x0040A000u);
}

void sub_00790F81(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00790F81u, -0x58, 0x0040A000u);
}

void sub_00790F89(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790F89u, -0x88, 0x0040A000u);
}

void sub_00790F94(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790F94u, -0x28, 0x0040A000u);
}

void sub_00790F9C(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00790F9Cu, -0xB4, 0x0040A000u);
}

void sub_00790FA7(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x00790FA7u, -0xA0, 0x0040A000u);
}

void sub_00790FB2(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00790FB2u, -0x28, 0x0040A000u);
}

void sub_00790FBA(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00790FBAu, -0x70, 0x0040A000u);
}

void sub_00790FC2(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00790FC2u, -0x88, 0x0040A000u);
}

void sub_00790FCD(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00790FCDu, -0xB4, 0x0040A000u);
}

void sub_00790FD8(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x00790FD8u, -0xA0, 0x0040A000u);
}

void sub_00790FE3(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081C4E0, tail deleting destructor */
    cd_gs_cookie2(0x00790FE3u, 0xC, -0xD4, 0, -0x4, 0x0081C4E0u);
}

void sub_00791010(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x00791010u, -0x60, 0x0040A000u);
}

void sub_00791018(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x00791018u, -0x64, 0x0040A000u);
}

void sub_00791020(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x00791020u, -0x64, 0x0040A000u);
}

void sub_00791028(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x00791028u, -0x60, 0x0040A000u);
}

void sub_00791030(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00791030u, -0x44, 0x0040A000u);
}

void sub_00791038(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00791038u, -0x2C, 0x0040A000u);
}

void sub_00791040(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00791040u, -0x5C, 0x0040A000u);
}

void sub_00791048(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081C628, tail deleting destructor */
    cd_gs_cookie2(0x00791048u, 0xC, -0x68, 0, -0x8, 0x0081C628u);
}

void sub_00791070(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00791070u, -0x7C, 0x0040A000u);
}

void sub_00791078(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00791078u, -0x78, 0x0040A000u);
}

void sub_00791080(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00791080u, -0x2C, 0x0040A000u);
}

void sub_00791088(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00791088u, -0x44, 0x0040A000u);
}

void sub_00791090(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00791090u, -0x78, 0x0040A000u);
}

void sub_00791098(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00791098u, -0x7C, 0x0040A000u);
}

void sub_007910A0(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007910A0u, -0x5C, 0x0040A000u);
}

void sub_007910A8(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007910A8u, -0x74, 0x0040A000u);
}

void sub_007910B0(void) {
    /* GS cookies [edx - 0x80] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081C688, tail deleting destructor */
    cd_gs_cookie2(0x007910B0u, 0xC, -0x80, 0, -0x8, 0x0081C688u);
}

void sub_007910E0(void) {
    /* ecx = ebp - 0xE0; tail 0x004296F0 */
    cd_ebp_lea(0x007910E0u, -0xE0, 0x004296F0u);
}

void sub_007910EB(void) {
    /* ecx = ebp - 0xE0; tail 0x00429680 */
    cd_ebp_lea(0x007910EBu, -0xE0, 0x00429680u);
}

void sub_007910F6(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007910F6u, -0xF0, 0x0040A000u);
}

void sub_00791101(void) {
    /* ecx = ebp - 0xE0; tail 0x004296F0 */
    cd_ebp_lea(0x00791101u, -0xE0, 0x004296F0u);
}

void sub_0079110C(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x0079110Cu, -0xF0, 0x0040A000u);
}

void sub_00791117(void) {
    /* GS cookies [edx - 0x2F4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081C6F0, tail deleting destructor */
    cd_gs_cookie2(0x00791117u, 0xC, -0x2F4, 0, -0x4, 0x0081C6F0u);
}

void sub_00791140(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x00791140u, -0x130, 0x0040A000u);
}

void sub_0079114B(void) {
    /* ecx = *(ebp - 0x134); tail 0x0040A000 */
    cd_ebp_load(0x0079114Bu, -0x134, 0x0040A000u);
}

void sub_00791156(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x00791156u, -0x130, 0x0040A000u);
}

void sub_00791161(void) {
    /* ecx = *(ebp - 0x134); tail 0x0040A000 */
    cd_ebp_load(0x00791161u, -0x134, 0x0040A000u);
}
