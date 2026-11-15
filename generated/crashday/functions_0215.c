#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007ADBC1(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083766C, tail deleting destructor */
    cd_gs_cookie(0x007ADBC1u, 0xC, -0x14, 0x0083766Cu);
}

void sub_007ADBE0(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADBE0u, -0x28, 0x00558880u);
}

void sub_007ADBE8(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADBE8u, -0x28, 0x00558880u);
}

void sub_007ADBF0(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADBF0u, -0x28, 0x00558880u);
}

void sub_007ADBF8(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADBF8u, -0x28, 0x00558880u);
}

void sub_007ADC00(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADC00u, -0x28, 0x00558880u);
}

void sub_007ADC08(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADC08u, -0x28, 0x00558880u);
}

void sub_007ADC10(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008376A8, tail deleting destructor */
    cd_gs_cookie2(0x007ADC10u, 0xC, -0x34, 0, -0x4, 0x008376A8u);
}

void sub_007ADC40(void) {
    /* ecx = ebp - 0x70; tail 0x005C7920 */
    cd_ebp_lea(0x007ADC40u, -0x70, 0x005C7920u);
}

void sub_007ADC48(void) {
    /* ecx = ebp - 0xA0; tail 0x00558880 */
    cd_ebp_lea(0x007ADC48u, -0xA0, 0x00558880u);
}

void sub_007ADC53(void) {
    /* ecx = ebp - 0x88; tail 0x00558880 */
    cd_ebp_lea(0x007ADC53u, -0x88, 0x00558880u);
}

void sub_007ADC5E(void) {
    /* ecx = ebp - 0xB8; tail 0x00558880 */
    cd_ebp_lea(0x007ADC5Eu, -0xB8, 0x00558880u);
}

void sub_007ADC69(void) {
    /* GS cookies [edx - 0xC8] and [edx - 0x8] from [edx - 0xC4], eax += 0xC, vtable 0x008376FC, tail deleting destructor */
    cd_gs_cookie2(0x007ADC69u, -0xC4, -0xC8, 0xC, -0x8, 0x008376FCu);
}

void sub_007ADCA0(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADCA0u, -0x28, 0x00558880u);
}

void sub_007ADCA8(void) {
    /* ecx = ebp - 0x40; tail 0x00558880 */
    cd_ebp_lea(0x007ADCA8u, -0x40, 0x00558880u);
}

void sub_007ADCB0(void) {
    /* ecx = ebp - 0x40; tail 0x00558880 */
    cd_ebp_lea(0x007ADCB0u, -0x40, 0x00558880u);
}

void sub_007ADCB8(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00837740, tail deleting destructor */
    cd_gs_cookie2(0x007ADCB8u, 0xC, -0xD4, 0, -0x4, 0x00837740u);
}

void sub_007ADCE0(void) {
    /* ecx = ebp - 0x22C; tail 0x00558880 */
    cd_ebp_lea(0x007ADCE0u, -0x22C, 0x00558880u);
}

void sub_007ADCEB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADCEBu);

L_007ADCEB:
    eax = MEM32(ebp + (-0x230)); /* 0x007ADCEB: mov eax, dword ptr [ebp - 0x230] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007ADCF1: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007ADD0C; /* 0x007ADCF4: je 0x7add0c */
L_007ADCFA:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x230))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x230)) = MEM32(ebp + (-0x230)) & 0xFFFFFFFEu; /* 0x007ADCFA: and dword ptr [ebp - 0x230], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x234)); /* 0x007ADD01: mov ecx, dword ptr [ebp - 0x234] */
    goto L_00558880; /* 0x007ADD07: jmp 0x558880 */
L_007ADD0C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007ADD0C: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007ADD0D(void) {
    /* GS cookies [edx - 0x270] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083777C, tail deleting destructor */
    cd_gs_cookie2(0x007ADD0Du, 0xC, -0x270, 0, -0x8, 0x0083777Cu);
}

void sub_007ADD40(void) {
    /* ecx = ebp - 0x58; tail 0x00558880 */
    cd_ebp_lea(0x007ADD40u, -0x58, 0x00558880u);
}

void sub_007ADD48(void) {
    /* ecx = ebp - 0xD0; tail 0x00558880 */
    cd_ebp_lea(0x007ADD48u, -0xD0, 0x00558880u);
}

void sub_007ADD53(void) {
    /* ecx = ebp - 0xA0; tail 0x00558880 */
    cd_ebp_lea(0x007ADD53u, -0xA0, 0x00558880u);
}

void sub_007ADD5E(void) {
    /* ecx = ebp - 0x70; tail 0x00558880 */
    cd_ebp_lea(0x007ADD5Eu, -0x70, 0x00558880u);
}

void sub_007ADD66(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADD66u, -0x28, 0x00558880u);
}

void sub_007ADD6E(void) {
    /* ecx = ebp - 0x40; tail 0x00558880 */
    cd_ebp_lea(0x007ADD6Eu, -0x40, 0x00558880u);
}

void sub_007ADD76(void) {
    /* ecx = ebp - 0x88; tail 0x00558880 */
    cd_ebp_lea(0x007ADD76u, -0x88, 0x00558880u);
}

void sub_007ADD81(void) {
    /* ecx = ebp - 0xB8; tail 0x00558880 */
    cd_ebp_lea(0x007ADD81u, -0xB8, 0x00558880u);
}

void sub_007ADD8C(void) {
    /* GS cookies [edx - 0x11C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008377B0, tail deleting destructor */
    cd_gs_cookie2(0x007ADD8Cu, 0xC, -0x11C, 0, -0x4, 0x008377B0u);
}

void sub_007ADDC0(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007ADDC0u, -0x28, 0x00558880u);
}

void sub_007ADDC8(void) {
    /* ecx = ebp - 0x88; tail 0x00558880 */
    cd_ebp_lea(0x007ADDC8u, -0x88, 0x00558880u);
}

void sub_007ADDD3(void) {
    /* ecx = ebp - 0xA0; tail 0x00558880 */
    cd_ebp_lea(0x007ADDD3u, -0xA0, 0x00558880u);
}

void sub_007ADDDE(void) {
    /* ecx = ebp - 0xB8; tail 0x00558880 */
    cd_ebp_lea(0x007ADDDEu, -0xB8, 0x00558880u);
}

void sub_007ADDE9(void) {
    /* ecx = ebp - 0x58; tail 0x00558880 */
    cd_ebp_lea(0x007ADDE9u, -0x58, 0x00558880u);
}

void sub_007ADDF1(void) {
    /* ecx = ebp - 0x40; tail 0x00558880 */
    cd_ebp_lea(0x007ADDF1u, -0x40, 0x00558880u);
}

void sub_007ADDF9(void) {
    /* ecx = ebp - 0x70; tail 0x00558880 */
    cd_ebp_lea(0x007ADDF9u, -0x70, 0x00558880u);
}

void sub_007ADE01(void) {
    /* GS cookies [edx - 0x104] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00837818, tail deleting destructor */
    cd_gs_cookie2(0x007ADE01u, 0xC, -0x104, 0, -0x4, 0x00837818u);
}

void sub_007ADE30(void) {
    /* ecx = ebp - 0x50; tail 0x00429F40 */
    cd_ebp_lea(0x007ADE30u, -0x50, 0x00429F40u);
}

void sub_007ADE38(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007ADE38u, -0x44, 0x00558880u);
}

void sub_007ADE40(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007ADE40u, -0x2C, 0x0040A000u);
}

void sub_007ADE48(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00837874, tail deleting destructor */
    cd_gs_cookie2(0x007ADE48u, 0xC, -0x58, 0, -0x8, 0x00837874u);
}

void sub_007ADE70(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007ADE70u, -0x44, 0x00558880u);
}

void sub_007ADE78(void) {
    /* ecx = ebp - 0x1A8; tail 0x0040A000 */
    cd_ebp_lea(0x007ADE78u, -0x1A8, 0x0040A000u);
}

void sub_007ADE83(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007ADE83u, -0x5C, 0x0040A000u);
}

void sub_007ADE8B(void) {
    /* ecx = ebp - 0x2C; tail 0x00558880 */
    cd_ebp_lea(0x007ADE8Bu, -0x2C, 0x00558880u);
}

void sub_007ADE93(void) {
    /* ecx = ebp - 0x1A8; tail 0x0040A000 */
    cd_ebp_lea(0x007ADE93u, -0x1A8, 0x0040A000u);
}

void sub_007ADE9E(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x007ADE9Eu, -0x104, 0x0040A000u);
}

void sub_007ADEA9(void) {
    /* ecx = ebp - 0x258; tail 0x0043D6D0 */
    cd_ebp_lea(0x007ADEA9u, -0x258, 0x0043D6D0u);
}

void sub_007ADEB4(void) {
    /* ecx = ebp - 0xD4; tail 0x00558880 */
    cd_ebp_lea(0x007ADEB4u, -0xD4, 0x00558880u);
}

void sub_007ADEBF(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x007ADEBFu, -0x134, 0x0040A000u);
}

void sub_007ADECA(void) {
    /* ecx = ebp - 0x8C; tail 0x00558880 */
    cd_ebp_lea(0x007ADECAu, -0x8C, 0x00558880u);
}

void sub_007ADED5(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007ADED5u, -0xBC, 0x0040A000u);
}

void sub_007ADEE0(void) {
    /* ecx = ebp - 0xEC; tail 0x00558880 */
    cd_ebp_lea(0x007ADEE0u, -0xEC, 0x00558880u);
}

void sub_007ADEEB(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007ADEEBu, -0x11C, 0x0040A000u);
}

void sub_007ADEF6(void) {
    /* ecx = ebp - 0xA4; tail 0x00558880 */
    cd_ebp_lea(0x007ADEF6u, -0xA4, 0x00558880u);
}

void sub_007ADF01(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007ADF01u, -0x74, 0x0040A000u);
}

void sub_007ADF09(void) {
    /* ecx = ebp - 0x190; tail 0x005C7920 */
    cd_ebp_lea(0x007ADF09u, -0x190, 0x005C7920u);
}

void sub_007ADF14(void) {
    /* GS cookies [edx - 0x270] and [edx - 0x8] from [edx - 0x26C], eax += 0xC, vtable 0x008378B0, tail deleting destructor */
    cd_gs_cookie2(0x007ADF14u, -0x26C, -0x270, 0xC, -0x8, 0x008378B0u);
}

void sub_007ADF50(void) {
    /* ecx = *(ebp - 0x10); tail 0x005CD940 */
    cd_ebp_load(0x007ADF50u, -0x10, 0x005CD940u);
}

void sub_007ADF58(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00837998, tail deleting destructor */
    cd_gs_cookie(0x007ADF58u, 0xC, -0x10, 0x00837998u);
}

void sub_007ADF80(void) {
    /* ecx = *(ebp - 0x10); tail 0x005CD940 */
    cd_ebp_load(0x007ADF80u, -0x10, 0x005CD940u);
}

void sub_007ADF88(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008379C4, tail deleting destructor */
    cd_gs_cookie(0x007ADF88u, 0xC, -0xC, 0x008379C4u);
}

void sub_007ADFB0(void) {
    /* ecx = ebp - 0x30; tail 0x005CD8D0 */
    cd_ebp_lea(0x007ADFB0u, -0x30, 0x005CD8D0u);
}

void sub_007ADFB8(void) {
    /* ecx = ebp - 0x30; tail 0x005CD940 */
    cd_ebp_lea(0x007ADFB8u, -0x30, 0x005CD940u);
}

void sub_007ADFC0(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x008379F0, tail deleting destructor */
    cd_gs_cookie(0x007ADFC0u, 0xC, -0x34, 0x008379F0u);
}

void sub_007ADFF0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADFF0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007ADFF0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007ADFF3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005CEA40u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ADFFB(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00837A58, tail deleting destructor */
    cd_gs_cookie(0x007ADFFBu, 0xC, -0xC, 0x00837A58u);
}

void sub_007AE020(void) {
    /* ecx = ebp - 0x440; tail 0x0040A000 */
    cd_ebp_lea(0x007AE020u, -0x440, 0x0040A000u);
}

void sub_007AE02B(void) {
    /* ecx = ebp - 0x428; tail 0x00558880 */
    cd_ebp_lea(0x007AE02Bu, -0x428, 0x00558880u);
}

void sub_007AE036(void) {
    /* ecx = ebp - 0x428; tail 0x00558880 */
    cd_ebp_lea(0x007AE036u, -0x428, 0x00558880u);
}

void sub_007AE041(void) {
    /* ecx = ebp - 0x458; tail 0x00558880 */
    cd_ebp_lea(0x007AE041u, -0x458, 0x00558880u);
}

void sub_007AE04C(void) {
    /* ecx = ebp - 0x440; tail 0x00558880 */
    cd_ebp_lea(0x007AE04Cu, -0x440, 0x00558880u);
}

void sub_007AE057(void) {
    /* ecx = ebp - 0x4AC; tail 0x005CEA40 */
    cd_ebp_lea(0x007AE057u, -0x4AC, 0x005CEA40u);
}

void sub_007AE062(void) {
    /* ecx = ebp - 0x488; tail 0x00558880 */
    cd_ebp_lea(0x007AE062u, -0x488, 0x00558880u);
}

void sub_007AE06D(void) {
    /* ecx = ebp - 0x470; tail 0x00558880 */
    cd_ebp_lea(0x007AE06Du, -0x470, 0x00558880u);
}

void sub_007AE078(void) {
    /* ecx = ebp - 0x4A0; tail 0x00558880 */
    cd_ebp_lea(0x007AE078u, -0x4A0, 0x00558880u);
}

void sub_007AE083(void) {
    /* GS cookies [edx - 0x4BC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00837A88, tail deleting destructor */
    cd_gs_cookie2(0x007AE083u, 0xC, -0x4BC, 0, -0x4, 0x00837A88u);
}

void sub_007AE0B0(void) {
    /* ecx = *(ebp - 0x424); tail 0x0040A000 */
    cd_ebp_load(0x007AE0B0u, -0x424, 0x0040A000u);
}

void sub_007AE0BB(void) {
    /* ecx = *(ebp - 0x41C); tail 0x0040A000 */
    cd_ebp_load(0x007AE0BBu, -0x41C, 0x0040A000u);
}

void sub_007AE0C6(void) {
    /* ecx = *(ebp - 0x420); tail 0x0040A000 */
    cd_ebp_load(0x007AE0C6u, -0x420, 0x0040A000u);
}

void sub_007AE0D1(void) {
    /* GS cookies [edx - 0x428] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00837B00, tail deleting destructor */
    cd_gs_cookie2(0x007AE0D1u, 0xC, -0x428, 0, -0x8, 0x00837B00u);
}

void sub_007AE100(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007AE100u, -0x5C, 0x0040A000u);
}

void sub_007AE108(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007AE108u, -0x44, 0x00558880u);
}

void sub_007AE110(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007AE110u, -0x8C, 0x0040A000u);
}

void sub_007AE11B(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007AE11Bu, -0x74, 0x0040A000u);
}

void sub_007AE123(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AE123u, -0x2C, 0x0040A000u);
}

void sub_007AE12B(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007AE12Bu, -0x44, 0x0040A000u);
}

void sub_007AE133(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007AE133u, -0x44, 0x0040A000u);
}

void sub_007AE13B(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AE13Bu, -0x2C, 0x0040A000u);
}

void sub_007AE143(void) {
    /* GS cookies [edx - 0x90] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00837B40, tail deleting destructor */
    cd_gs_cookie2(0x007AE143u, 0xC, -0x90, 0, -0x8, 0x00837B40u);
}

void sub_007AE170(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE170u);

L_007AE170:
    eax = MEM32(ebp + (-0x10)); /* 0x007AE170: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007AE173: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007AE188; /* 0x007AE176: je 0x7ae188 */
L_007AE17C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007AE17C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x007AE180: mov ecx, dword ptr [ebp + 8] */
    goto L_00558880; /* 0x007AE183: jmp 0x558880 */
L_007AE188:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE188: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007AE189(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00837BA8, tail deleting destructor */
    cd_gs_cookie(0x007AE189u, 0xC, -0xC, 0x00837BA8u);
}

void sub_007AE1B0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00837BD4, tail deleting destructor */
    cd_gs_cookie(0x007AE1B0u, 0xC, -0x18, 0x00837BD4u);
}

void sub_007AE1D0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00837C2C, tail deleting destructor */
    cd_gs_cookie(0x007AE1D0u, 0xC, -0x1C, 0x00837C2Cu);
}

void sub_007AE1F0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AE1F0u, -0x2C, 0x0040A000u);
}

void sub_007AE1F8(void) {
    /* GS cookies [edx - 0x28] and [edx - 0x8] from [edx - 0x24], eax += 0x4, vtable 0x00837C84, tail deleting destructor */
    cd_gs_cookie2(0x007AE1F8u, -0x24, -0x28, 0x4, -0x8, 0x00837C84u);
}

void sub_007AE220(void) {
    /* ecx = ebp - 0xB0; tail 0x0040A000 */
    cd_ebp_lea(0x007AE220u, -0xB0, 0x0040A000u);
}

void sub_007AE22B(void) {
    /* GS cookies [edx - 0xD0] and [edx - 0x8] from [edx - 0xCC], eax += 0xC, vtable 0x00837CC0, tail deleting destructor */
    cd_gs_cookie2(0x007AE22Bu, -0xCC, -0xD0, 0xC, -0x8, 0x00837CC0u);
}

void sub_007AE260(void) {
    /* ecx = ebp - 0x488; tail 0x0040A000 */
    cd_ebp_lea(0x007AE260u, -0x488, 0x0040A000u);
}

void sub_007AE26B(void) {
    /* ecx = ebp - 0x488; tail 0x0040A000 */
    cd_ebp_lea(0x007AE26Bu, -0x488, 0x0040A000u);
}
