#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007872CE(void) {
    /* ecx = ebp - 0xB40; tail 0x00429F40 */
    cd_ebp_lea(0x007872CEu, -0xB40, 0x00429F40u);
}

void sub_007872D9(void) {
    /* ecx = *(ebp - 0xB10); tail 0x0040A000 */
    cd_ebp_load(0x007872D9u, -0xB10, 0x0040A000u);
}

void sub_007872E4(void) {
    /* ecx = *(ebp - 0xB08); tail 0x0040A000 */
    cd_ebp_load(0x007872E4u, -0xB08, 0x0040A000u);
}

void sub_007872EF(void) {
    /* ecx = *(ebp - 0xB18); tail 0x0040A000 */
    cd_ebp_load(0x007872EFu, -0xB18, 0x0040A000u);
}

void sub_007872FA(void) {
    /* ecx = *(ebp - 0xAFC); tail 0x0040A000 */
    cd_ebp_load(0x007872FAu, -0xAFC, 0x0040A000u);
}

void sub_00787305(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00787305u, -0x44, 0x0040A000u);
}

void sub_0078730D(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078730Du, -0x5C, 0x0040A000u);
}

void sub_00787315(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00787315u, -0x2C, 0x0040A000u);
}

void sub_0078731D(void) {
    /* ecx = ebp - 0x3A4; tail 0x0040A000 */
    cd_ebp_lea(0x0078731Du, -0x3A4, 0x0040A000u);
}

void sub_00787328(void) {
    /* ecx = ebp - 0x224; tail 0x0040A000 */
    cd_ebp_lea(0x00787328u, -0x224, 0x0040A000u);
}

void sub_00787333(void) {
    /* ecx = ebp - 0x1DC; tail 0x0040A000 */
    cd_ebp_lea(0x00787333u, -0x1DC, 0x0040A000u);
}

void sub_0078733E(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0078733Eu, -0xBC, 0x0040A000u);
}

void sub_00787349(void) {
    /* ecx = *(ebp - 0xB10); tail 0x0040A000 */
    cd_ebp_load(0x00787349u, -0xB10, 0x0040A000u);
}

void sub_00787354(void) {
    /* ecx = ebp - 0x254; tail 0x0040A000 */
    cd_ebp_lea(0x00787354u, -0x254, 0x0040A000u);
}

void sub_0078735F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078735Fu);

L_0078735F:
    eax = MEM32(ebp + (-0xB08)); /* 0x0078735F: mov eax, dword ptr [ebp - 0xb08] */
    PUSH32(esp, eax); /* 0x00787365: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00787366: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078736C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078736D: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078736E(void) {
    /* ecx = ebp - 0x374; tail 0x0040A000 */
    cd_ebp_lea(0x0078736Eu, -0x374, 0x0040A000u);
}

void sub_00787379(void) {
    /* ecx = ebp - 0x284; tail 0x0040A000 */
    cd_ebp_lea(0x00787379u, -0x284, 0x0040A000u);
}

void sub_00787384(void) {
    /* ecx = ebp - 0x314; tail 0x0040A000 */
    cd_ebp_lea(0x00787384u, -0x314, 0x0040A000u);
}

void sub_0078738F(void) {
    /* ecx = *(ebp - 0xB18); tail 0x0040A000 */
    cd_ebp_load(0x0078738Fu, -0xB18, 0x0040A000u);
}

void sub_0078739A(void) {
    /* ecx = *(ebp - 0xAFC); tail 0x0040A000 */
    cd_ebp_load(0x0078739Au, -0xAFC, 0x0040A000u);
}

void sub_007873A5(void) {
    /* ecx = *(ebp - 0xB00); tail 0x0040A000 */
    cd_ebp_load(0x007873A5u, -0xB00, 0x0040A000u);
}

void sub_007873B0(void) {
    /* ecx = *(ebp - 0xB30); tail 0x0040A000 */
    cd_ebp_load(0x007873B0u, -0xB30, 0x0040A000u);
}

void sub_007873BB(void) {
    /* ecx = *(ebp - 0xB30); tail 0x0040A000 */
    cd_ebp_load(0x007873BBu, -0xB30, 0x0040A000u);
}

void sub_007873C6(void) {
    /* ecx = ebp - 0x2B4; tail 0x0040A000 */
    cd_ebp_lea(0x007873C6u, -0x2B4, 0x0040A000u);
}

void sub_007873D1(void) {
    /* tail 0x00409980 */
    cd_tail(0x007873D1u, 0x00409980u);
}

void sub_007873D6(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007873D6u, -0x74, 0x0040A000u);
}

void sub_007873DE(void) {
    /* ecx = *(ebp - 0xB30); tail 0x0040A000 */
    cd_ebp_load(0x007873DEu, -0xB30, 0x0040A000u);
}

void sub_007873E9(void) {
    /* ecx = *(ebp - 0xAFC); tail 0x0040A000 */
    cd_ebp_load(0x007873E9u, -0xAFC, 0x0040A000u);
}

void sub_007873F4(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007873F4u, -0xA4, 0x0040A000u);
}

void sub_007873FF(void) {
    /* ecx = ebp - 0x20C; tail 0x0040A000 */
    cd_ebp_lea(0x007873FFu, -0x20C, 0x0040A000u);
}

void sub_0078740A(void) {
    /* ecx = ebp - 0x1F4; tail 0x0040A000 */
    cd_ebp_lea(0x0078740Au, -0x1F4, 0x0040A000u);
}

void sub_00787415(void) {
    /* ecx = ebp - 0x344; tail 0x0040A000 */
    cd_ebp_lea(0x00787415u, -0x344, 0x0040A000u);
}

void sub_00787420(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x00787420u, -0x8C, 0x0040A000u);
}

void sub_0078742B(void) {
    /* ecx = ebp - 0x23C; tail 0x0040A000 */
    cd_ebp_lea(0x0078742Bu, -0x23C, 0x0040A000u);
}

void sub_00787436(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00787436u);

L_00787436:
    eax = MEM32(ebp + (-0xB04)); /* 0x00787436: mov eax, dword ptr [ebp - 0xb04] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078743C: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00787457; /* 0x0078743F: je 0x787457 */
L_00787445:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB04))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xB04)) = MEM32(ebp + (-0xB04)) & 0xFFFFFFFEu; /* 0x00787445: and dword ptr [ebp - 0xb04], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xD4); /* 0x0078744C: lea ecx, [ebp - 0xd4] */
    goto L_0040A000; /* 0x00787452: jmp 0x40a000 */
L_00787457:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00787457: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00787458(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00787458u);

L_00787458:
    eax = MEM32(ebp + (-0xB04)); /* 0x00787458: mov eax, dword ptr [ebp - 0xb04] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x0078745E: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00787479; /* 0x00787461: je 0x787479 */
L_00787467:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB04))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0xB04)) = MEM32(ebp + (-0xB04)) & 0xFFFFFFFDu; /* 0x00787467: and dword ptr [ebp - 0xb04], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1AC); /* 0x0078746E: lea ecx, [ebp - 0x1ac] */
    goto L_0040A000; /* 0x00787474: jmp 0x40a000 */
L_00787479:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00787479: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078747A(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x0078747Au, -0x11C, 0x0040A000u);
}

void sub_00787485(void) {
    /* ecx = ebp - 0x14C; tail 0x0040A000 */
    cd_ebp_lea(0x00787485u, -0x14C, 0x0040A000u);
}

void sub_00787490(void) {
    /* ecx = ebp - 0x17C; tail 0x0040A000 */
    cd_ebp_lea(0x00787490u, -0x17C, 0x0040A000u);
}

void sub_0078749B(void) {
    /* ecx = ebp - 0x2CC; tail 0x0040A000 */
    cd_ebp_lea(0x0078749Bu, -0x2CC, 0x0040A000u);
}

void sub_007874A6(void) {
    /* ecx = ebp - 0x29C; tail 0x0040A000 */
    cd_ebp_lea(0x007874A6u, -0x29C, 0x0040A000u);
}

void sub_007874B1(void) {
    /* ecx = ebp - 0x26C; tail 0x0040A000 */
    cd_ebp_lea(0x007874B1u, -0x26C, 0x0040A000u);
}

void sub_007874BC(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x007874BCu, -0xEC, 0x0040A000u);
}

void sub_007874C7(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x007874C7u, -0x134, 0x0040A000u);
}

void sub_007874D2(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x007874D2u, -0x104, 0x0040A000u);
}

void sub_007874DD(void) {
    /* ecx = ebp - 0x35C; tail 0x0040A000 */
    cd_ebp_lea(0x007874DDu, -0x35C, 0x0040A000u);
}

void sub_007874E8(void) {
    /* ecx = ebp - 0x32C; tail 0x0040A000 */
    cd_ebp_lea(0x007874E8u, -0x32C, 0x0040A000u);
}

void sub_007874F3(void) {
    /* ecx = ebp - 0x2FC; tail 0x0040A000 */
    cd_ebp_lea(0x007874F3u, -0x2FC, 0x0040A000u);
}

void sub_007874FE(void) {
    /* ecx = ebp - 0x164; tail 0x0040A000 */
    cd_ebp_lea(0x007874FEu, -0x164, 0x0040A000u);
}

void sub_00787509(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x00787509u, -0x1C4, 0x0040A000u);
}

void sub_00787514(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x00787514u, -0x194, 0x0040A000u);
}

void sub_0078751F(void) {
    /* ecx = ebp - 0x2E4; tail 0x0040A000 */
    cd_ebp_lea(0x0078751Fu, -0x2E4, 0x0040A000u);
}

void sub_0078752A(void) {
    /* ecx = ebp - 0x3BC; tail 0x0040A000 */
    cd_ebp_lea(0x0078752Au, -0x3BC, 0x0040A000u);
}

void sub_00787535(void) {
    /* ecx = ebp - 0x38C; tail 0x0040A000 */
    cd_ebp_lea(0x00787535u, -0x38C, 0x0040A000u);
}

void sub_00787540(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00787540u, -0x44, 0x0040A000u);
}

void sub_00787548(void) {
    /* ecx = ebp - 0x5E4; tail 0x0040A000 */
    cd_ebp_lea(0x00787548u, -0x5E4, 0x0040A000u);
}

void sub_00787553(void) {
    /* ecx = ebp - 0x464; tail 0x0040A000 */
    cd_ebp_lea(0x00787553u, -0x464, 0x0040A000u);
}

void sub_0078755E(void) {
    /* ecx = ebp - 0xADC; tail 0x0040A000 */
    cd_ebp_lea(0x0078755Eu, -0xADC, 0x0040A000u);
}

void sub_00787569(void) {
    /* ecx = ebp - 0x7DC; tail 0x0040A000 */
    cd_ebp_lea(0x00787569u, -0x7DC, 0x0040A000u);
}

void sub_00787574(void) {
    /* ecx = ebp - 0x95C; tail 0x0040A000 */
    cd_ebp_lea(0x00787574u, -0x95C, 0x0040A000u);
}

void sub_0078757F(void) {
    /* ecx = ebp - 0x494; tail 0x0040A000 */
    cd_ebp_lea(0x0078757Fu, -0x494, 0x0040A000u);
}

void sub_0078758A(void) {
    /* ecx = ebp - 0x4C4; tail 0x0040A000 */
    cd_ebp_lea(0x0078758Au, -0x4C4, 0x0040A000u);
}

void sub_00787595(void) {
    /* ecx = ebp - 0x6A4; tail 0x0040A000 */
    cd_ebp_lea(0x00787595u, -0x6A4, 0x0040A000u);
}

void sub_007875A0(void) {
    /* ecx = ebp - 0x83C; tail 0x0040A000 */
    cd_ebp_lea(0x007875A0u, -0x83C, 0x0040A000u);
}

void sub_007875AB(void) {
    /* ecx = ebp - 0x98C; tail 0x0040A000 */
    cd_ebp_lea(0x007875ABu, -0x98C, 0x0040A000u);
}

void sub_007875B6(void) {
    /* ecx = ebp - 0x80C; tail 0x0040A000 */
    cd_ebp_lea(0x007875B6u, -0x80C, 0x0040A000u);
}

void sub_007875C1(void) {
    /* ecx = ebp - 0x614; tail 0x0040A000 */
    cd_ebp_lea(0x007875C1u, -0x614, 0x0040A000u);
}

void sub_007875CC(void) {
    /* ecx = ebp - 0x704; tail 0x0040A000 */
    cd_ebp_lea(0x007875CCu, -0x704, 0x0040A000u);
}

void sub_007875D7(void) {
    /* ecx = ebp - 0x4F4; tail 0x0040A000 */
    cd_ebp_lea(0x007875D7u, -0x4F4, 0x0040A000u);
}

void sub_007875E2(void) {
    /* ecx = ebp - 0x9BC; tail 0x0040A000 */
    cd_ebp_lea(0x007875E2u, -0x9BC, 0x0040A000u);
}

void sub_007875ED(void) {
    /* ecx = ebp - 0x86C; tail 0x0040A000 */
    cd_ebp_lea(0x007875EDu, -0x86C, 0x0040A000u);
}

void sub_007875F8(void) {
    /* ecx = ebp - 0xA4C; tail 0x0040A000 */
    cd_ebp_lea(0x007875F8u, -0xA4C, 0x0040A000u);
}

void sub_00787603(void) {
    /* ecx = ebp - 0x3D4; tail 0x0040A000 */
    cd_ebp_lea(0x00787603u, -0x3D4, 0x0040A000u);
}

void sub_0078760E(void) {
    /* ecx = ebp - 0x644; tail 0x0040A000 */
    cd_ebp_lea(0x0078760Eu, -0x644, 0x0040A000u);
}

void sub_00787619(void) {
    /* ecx = ebp - 0x524; tail 0x0040A000 */
    cd_ebp_lea(0x00787619u, -0x524, 0x0040A000u);
}

void sub_00787624(void) {
    /* ecx = ebp - 0x8CC; tail 0x0040A000 */
    cd_ebp_lea(0x00787624u, -0x8CC, 0x0040A000u);
}

void sub_0078762F(void) {
    /* ecx = ebp - 0xAAC; tail 0x0040A000 */
    cd_ebp_lea(0x0078762Fu, -0xAAC, 0x0040A000u);
}

void sub_0078763A(void) {
    /* ecx = ebp - 0x89C; tail 0x0040A000 */
    cd_ebp_lea(0x0078763Au, -0x89C, 0x0040A000u);
}

void sub_00787645(void) {
    /* ecx = ebp - 0x554; tail 0x0040A000 */
    cd_ebp_lea(0x00787645u, -0x554, 0x0040A000u);
}

void sub_00787650(void) {
    /* ecx = ebp - 0x584; tail 0x0040A000 */
    cd_ebp_lea(0x00787650u, -0x584, 0x0040A000u);
}

void sub_0078765B(void) {
    /* ecx = ebp - 0x6D4; tail 0x0040A000 */
    cd_ebp_lea(0x0078765Bu, -0x6D4, 0x0040A000u);
}

void sub_00787666(void) {
    /* ecx = ebp - 0xA7C; tail 0x0040A000 */
    cd_ebp_lea(0x00787666u, -0xA7C, 0x0040A000u);
}

void sub_00787671(void) {
    /* ecx = ebp - 0x8FC; tail 0x0040A000 */
    cd_ebp_lea(0x00787671u, -0x8FC, 0x0040A000u);
}

void sub_0078767C(void) {
    /* ecx = ebp - 0x9EC; tail 0x0040A000 */
    cd_ebp_lea(0x0078767Cu, -0x9EC, 0x0040A000u);
}

void sub_00787687(void) {
    /* ecx = ebp - 0x674; tail 0x0040A000 */
    cd_ebp_lea(0x00787687u, -0x674, 0x0040A000u);
}

void sub_00787692(void) {
    /* ecx = ebp - 0x434; tail 0x0040A000 */
    cd_ebp_lea(0x00787692u, -0x434, 0x0040A000u);
}

void sub_0078769D(void) {
    /* ecx = ebp - 0x5B4; tail 0x0040A000 */
    cd_ebp_lea(0x0078769Du, -0x5B4, 0x0040A000u);
}

void sub_007876A8(void) {
    /* ecx = ebp - 0x794; tail 0x0040A000 */
    cd_ebp_lea(0x007876A8u, -0x794, 0x0040A000u);
}

void sub_007876B3(void) {
    /* ecx = ebp - 0x77C; tail 0x0040A000 */
    cd_ebp_lea(0x007876B3u, -0x77C, 0x0040A000u);
}

void sub_007876BE(void) {
    /* ecx = ebp - 0x92C; tail 0x0040A000 */
    cd_ebp_lea(0x007876BEu, -0x92C, 0x0040A000u);
}

void sub_007876C9(void) {
    /* ecx = ebp - 0x44C; tail 0x0040A000 */
    cd_ebp_lea(0x007876C9u, -0x44C, 0x0040A000u);
}

void sub_007876D4(void) {
    /* ecx = ebp - 0x4AC; tail 0x0040A000 */
    cd_ebp_lea(0x007876D4u, -0x4AC, 0x0040A000u);
}

void sub_007876DF(void) {
    /* ecx = ebp - 0x47C; tail 0x0040A000 */
    cd_ebp_lea(0x007876DFu, -0x47C, 0x0040A000u);
}

void sub_007876EA(void) {
    /* ecx = ebp - 0x824; tail 0x0040A000 */
    cd_ebp_lea(0x007876EAu, -0x824, 0x0040A000u);
}

void sub_007876F5(void) {
    /* ecx = ebp - 0x7F4; tail 0x0040A000 */
    cd_ebp_lea(0x007876F5u, -0x7F4, 0x0040A000u);
}

void sub_00787700(void) {
    /* ecx = ebp - 0x7C4; tail 0x0040A000 */
    cd_ebp_lea(0x00787700u, -0x7C4, 0x0040A000u);
}

void sub_0078770B(void) {
    /* ecx = ebp - 0x4DC; tail 0x0040A000 */
    cd_ebp_lea(0x0078770Bu, -0x4DC, 0x0040A000u);
}

void sub_00787716(void) {
    /* ecx = ebp - 0x53C; tail 0x0040A000 */
    cd_ebp_lea(0x00787716u, -0x53C, 0x0040A000u);
}

void sub_00787721(void) {
    /* ecx = ebp - 0x50C; tail 0x0040A000 */
    cd_ebp_lea(0x00787721u, -0x50C, 0x0040A000u);
}

void sub_0078772C(void) {
    /* ecx = ebp - 0x8B4; tail 0x0040A000 */
    cd_ebp_lea(0x0078772Cu, -0x8B4, 0x0040A000u);
}
