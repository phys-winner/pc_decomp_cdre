#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078CDD8(void) {
    /* ecx = ebp + 0x3C; tail 0x0040A000 */
    cd_ebp_lea(0x0078CDD8u, 0x3C, 0x0040A000u);
}

void sub_0078CDE0(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x0078CDE0u, 0x24, 0x0040A000u);
}

void sub_0078CDE8(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x0078CDE8u, 0xC, 0x0040A000u);
}

void sub_0078CDF0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078CDF0u);

L_0078CDF0:
    eax = MEM32(ebp + (-0x14)); /* 0x0078CDF0: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x0078CDF3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078CDF4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078CDFA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078CDFB: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078CDFC(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078CDFCu, -0x1C, 0x0040A000u);
}

void sub_0078CE04(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078CE04u, -0x10, 0x0040A000u);
}

void sub_0078CE0C(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078CE0Cu, -0x18, 0x0040A000u);
}

void sub_0078CE14(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078CE14u, -0x20, 0x0040A000u);
}

void sub_0078CE1C(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00817D70, tail deleting destructor */
    cd_gs_cookie(0x0078CE1Cu, 0xC, -0x20, 0x00817D70u);
}

void sub_0078CE40(void) {
    /* ecx = ebp + 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x0078CE40u, 0x6C, 0x0040A000u);
}

void sub_0078CE48(void) {
    /* ecx = ebp + 0x54; tail 0x0040A000 */
    cd_ebp_lea(0x0078CE48u, 0x54, 0x0040A000u);
}

void sub_0078CE50(void) {
    /* ecx = ebp + 0x3C; tail 0x0040A000 */
    cd_ebp_lea(0x0078CE50u, 0x3C, 0x0040A000u);
}

void sub_0078CE58(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x0078CE58u, 0x24, 0x0040A000u);
}

void sub_0078CE60(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x0078CE60u, 0xC, 0x0040A000u);
}

void sub_0078CE68(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078CE68u);

L_0078CE68:
    eax = MEM32(ebp + (-0x20)); /* 0x0078CE68: mov eax, dword ptr [ebp - 0x20] */
    PUSH32(esp, eax); /* 0x0078CE6B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078CE6C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078CE72: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078CE73: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078CE74(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078CE74u, -0x18, 0x0040A000u);
}

void sub_0078CE7C(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078CE7Cu, -0x10, 0x0040A000u);
}

void sub_0078CE84(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078CE84u, -0x14, 0x0040A000u);
}

void sub_0078CE8C(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078CE8Cu, -0x1C, 0x0040A000u);
}

void sub_0078CE94(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078CE94u, -0x24, 0x0040A000u);
}

void sub_0078CE9C(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00817DE0, tail deleting destructor */
    cd_gs_cookie(0x0078CE9Cu, 0xC, -0x28, 0x00817DE0u);
}

void sub_0078CEC0(void) {
    /* ecx = ebp + 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078CEC0u, 0x44, 0x0040A000u);
}

void sub_0078CEC8(void) {
    /* ecx = ebp + 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078CEC8u, 0x2C, 0x0040A000u);
}

void sub_0078CED0(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x0078CED0u, 0x14, 0x0040A000u);
}

void sub_0078CED8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078CED8u);

L_0078CED8:
    eax = MEM32(ebp + (-0x18)); /* 0x0078CED8: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x0078CEDB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078CEDC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078CEE2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078CEE3: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078CEE4(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078CEE4u, -0x10, 0x0040A000u);
}

void sub_0078CEEC(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078CEECu, -0x14, 0x0040A000u);
}

void sub_0078CEF4(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078CEF4u, -0x1C, 0x0040A000u);
}

void sub_0078CEFC(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00817E60, tail deleting destructor */
    cd_gs_cookie(0x0078CEFCu, 0xC, -0x20, 0x00817E60u);
}

void sub_0078CF20(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078CF20u, -0x28, 0x0040A000u);
}

void sub_0078CF28(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078CF28u, -0x40, 0x0040A000u);
}

void sub_0078CF30(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x0078CF30u, -0x94, 0x0040A000u);
}

void sub_0078CF3B(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x0078CF3Bu, -0x7C, 0x0040A000u);
}

void sub_0078CF43(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x0078CF43u, -0x94, 0x0040A000u);
}

void sub_0078CF4E(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x0078CF4Eu, -0x7C, 0x0040A000u);
}

void sub_0078CF56(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x0078CF56u, -0x8C, 0x0040A000u);
}

void sub_0078CF61(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0078CF61u, -0x90, 0x0040A000u);
}

void sub_0078CF6C(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0078CF6Cu, -0x90, 0x0040A000u);
}

void sub_0078CF77(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x0078CF77u, -0x8C, 0x0040A000u);
}

void sub_0078CF82(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0078CF82u, -0x90, 0x0040A000u);
}

void sub_0078CF8D(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x0078CF8Du, -0x8C, 0x0040A000u);
}

void sub_0078CF98(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0078CF98u, -0x90, 0x0040A000u);
}

void sub_0078CFA3(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x0078CFA3u, -0x8C, 0x0040A000u);
}

void sub_0078CFAE(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00817EC0, tail deleting destructor */
    cd_gs_cookie2(0x0078CFAEu, 0xC, -0xD4, 0, -0x4, 0x00817EC0u);
}

void sub_0078CFE0(void) {
    /* tail 0x004966C0 */
    cd_tail(0x0078CFE0u, 0x004966C0u);
}

void sub_0078CFE5(void) {
    /* tail 0x00496670 */
    cd_tail(0x0078CFE5u, 0x00496670u);
}

void sub_0078CFEA(void) {
    /* tail 0x00496620 */
    cd_tail(0x0078CFEAu, 0x00496620u);
}

void sub_0078CFEF(void) {
    /* tail 0x00496410 */
    cd_tail(0x0078CFEFu, 0x00496410u);
}

void sub_0078CFF4(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00817F88, tail deleting destructor */
    cd_gs_cookie(0x0078CFF4u, 0xC, -0x14, 0x00817F88u);
}

void sub_0078D010(void) {
    /* tail 0x00496620 */
    cd_tail(0x0078D010u, 0x00496620u);
}

void sub_0078D015(void) {
    /* tail 0x00496670 */
    cd_tail(0x0078D015u, 0x00496670u);
}

void sub_0078D01A(void) {
    /* tail 0x004966C0 */
    cd_tail(0x0078D01Au, 0x004966C0u);
}

void sub_0078D01F(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00817FCC, tail deleting destructor */
    cd_gs_cookie(0x0078D01Fu, 0xC, -0x8, 0x00817FCCu);
}

void sub_0078D040(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00818008, tail deleting destructor */
    cd_gs_cookie(0x0078D040u, 0xC, -0x18, 0x00818008u);
}

void sub_0078D060(void) {
    /* tail 0x00496670 */
    cd_tail(0x0078D060u, 0x00496670u);
}

void sub_0078D065(void) {
    /* tail 0x004966C0 */
    cd_tail(0x0078D065u, 0x004966C0u);
}

void sub_0078D06A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00818060, tail deleting destructor */
    cd_gs_cookie(0x0078D06Au, 0xC, -0x4, 0x00818060u);
}

void sub_0078D090(void) {
    /* tail 0x004966C0 */
    cd_tail(0x0078D090u, 0x004966C0u);
}

void sub_0078D095(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00818094, tail deleting destructor */
    cd_gs_cookie(0x0078D095u, 0xC, -0x4, 0x00818094u);
}

void sub_0078D0B0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D0B0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078D0B0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078D0B3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D0BB(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008180C0, tail deleting destructor */
    cd_gs_cookie(0x0078D0BBu, 0xC, -0x14, 0x008180C0u);
}

void sub_0078D0E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D0E0u);
    ecx = MEM32(ebp + 0x8); /* 0x0078D0E0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078D0E3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D0EB(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008180EC, tail deleting destructor */
    cd_gs_cookie(0x0078D0EBu, 0xC, -0x14, 0x008180ECu);
}

void sub_0078D110(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00818118, tail deleting destructor */
    cd_gs_cookie(0x0078D110u, 0xC, -0x1C, 0x00818118u);
}

void sub_0078D130(void) {
    /* ecx = *(ebp - 0x10); tail 0x00496470 */
    cd_ebp_load(0x0078D130u, -0x10, 0x00496470u);
}

void sub_0078D138(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00818170, tail deleting destructor */
    cd_gs_cookie(0x0078D138u, 0xC, -0x10, 0x00818170u);
}

void sub_0078D160(void) {
    /* ecx = *(ebp - 0x10); tail 0x004964B0 */
    cd_ebp_load(0x0078D160u, -0x10, 0x004964B0u);
}

void sub_0078D168(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0081819C, tail deleting destructor */
    cd_gs_cookie(0x0078D168u, 0xC, -0x10, 0x0081819Cu);
}

void sub_0078D190(void) {
    /* ecx = *(ebp - 0x10); tail 0x004964E0 */
    cd_ebp_load(0x0078D190u, -0x10, 0x004964E0u);
}

void sub_0078D198(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008181C8, tail deleting destructor */
    cd_gs_cookie(0x0078D198u, 0xC, -0x10, 0x008181C8u);
}

void sub_0078D1C0(void) {
    /* tail 0x00409980 */
    cd_tail(0x0078D1C0u, 0x00409980u);
}

void sub_0078D1C5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D1C5u);
    ecx = MEM32(ebp + (-0x18)); /* 0x0078D1C5: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078D1C8: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D1D0(void) {
    /* ecx = *(ebp - 0x18); tail 0x00489930 */
    cd_ebp_load(0x0078D1D0u, -0x18, 0x00489930u);
}

void sub_0078D1D8(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008181F4, tail deleting destructor */
    cd_gs_cookie(0x0078D1D8u, 0xC, -0x1C, 0x008181F4u);
}

void sub_0078D200(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00818264, tail deleting destructor */
    cd_gs_cookie(0x0078D200u, 0xC, -0x1C, 0x00818264u);
}

void sub_0078D220(void) {
    /* tail 0x00409980 */
    cd_tail(0x0078D220u, 0x00409980u);
}

void sub_0078D225(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008182BC, tail deleting destructor */
    cd_gs_cookie(0x0078D225u, 0xC, -0x20, 0x008182BCu);
}

void sub_0078D240(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D240u);
    ecx = MEM32(ebp + 0x8); /* 0x0078D240: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078D243: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D24B(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081831C, tail deleting destructor */
    cd_gs_cookie(0x0078D24Bu, 0xC, -0xC, 0x0081831Cu);
}

void sub_0078D270(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00818348, tail deleting destructor */
    cd_gs_cookie(0x0078D270u, 0xC, -0x18, 0x00818348u);
}

void sub_0078D290(void) {
    /* tail 0x00409980 */
    cd_tail(0x0078D290u, 0x00409980u);
}

void sub_0078D295(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D295u);
    ecx = MEM32(ebp + (-0x18)); /* 0x0078D295: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078D298: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D2A0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008183A0, tail deleting destructor */
    cd_gs_cookie(0x0078D2A0u, 0xC, -0x1C, 0x008183A0u);
}

void sub_0078D2C0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078D2C0u);
    ecx = MEM32(ebp + 0xC); /* 0x0078D2C0: mov ecx, dword ptr [ebp + 0xc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078D2C3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078D2CB(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00818408, tail deleting destructor */
    cd_gs_cookie(0x0078D2CBu, 0xC, -0x10, 0x00818408u);
}

void sub_0078D2F0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00818434, tail deleting destructor */
    cd_gs_cookie(0x0078D2F0u, 0xC, -0x18, 0x00818434u);
}

void sub_0078D310(void) {
    /* ecx = ebp + 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078D310u, 0x28, 0x0040A000u);
}

void sub_0078D318(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x0078D318u, 0x10, 0x0040A000u);
}

void sub_0078D320(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078D320u, -0x18, 0x0040A000u);
}

void sub_0078D328(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078D328u, -0x24, 0x0040A000u);
}

void sub_0078D330(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078D330u, -0x1C, 0x0040A000u);
}

void sub_0078D338(void) {
    /* ecx = *(ebp - 0x28); tail 0x00498A70 */
    cd_ebp_load(0x0078D338u, -0x28, 0x00498A70u);
}

void sub_0078D340(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078D340u, -0x1C, 0x0040A000u);
}

void sub_0078D348(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078D348u, -0x24, 0x0040A000u);
}

void sub_0078D350(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x00818490, tail deleting destructor */
    cd_gs_cookie(0x0078D350u, 0xC, -0x2C, 0x00818490u);
}

void sub_0078D370(void) {
    /* ecx = *(ebp - 0x24); tail 0x00498A70 */
    cd_ebp_load(0x0078D370u, -0x24, 0x00498A70u);
}

void sub_0078D378(void) {
    /* ecx = *(ebp - 0x24); tail 0x004844F0 */
    cd_ebp_load(0x0078D378u, -0x24, 0x004844F0u);
}

void sub_0078D380(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x008184F8, tail deleting destructor */
    cd_gs_cookie(0x0078D380u, 0xC, -0x2C, 0x008184F8u);
}

void sub_0078D3A0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078D3A0u, -0x14, 0x0040A000u);
}

void sub_0078D3A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078D3A8u, -0x18, 0x0040A000u);
}
