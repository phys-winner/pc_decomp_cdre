#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C5E8C(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C5E8Cu, -0x5C, 0x0040A000u);
}

void sub_007C5E94(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5E94u, -0x18, 0x0040A000u);
}

void sub_007C5E9C(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C5E9Cu, -0x5C, 0x0040A000u);
}

void sub_007C5EA4(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5EA4u, -0x18, 0x0040A000u);
}

void sub_007C5EAC(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5EACu, -0x18, 0x0040A000u);
}

void sub_007C5EB4(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x007C5EB4u, -0x28, 0x0040A000u);
}

void sub_007C5EBC(void) {
    /* ecx = ebp - 0x168; tail 0x0040A000 */
    cd_ebp_lea(0x007C5EBCu, -0x168, 0x0040A000u);
}

void sub_007C5EC7(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C5EC7u, -0x18, 0x0040A000u);
}

void sub_007C5ECF(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C5ECFu, -0x88, 0x0040A000u);
}

void sub_007C5EDA(void) {
    /* ecx = ebp - 0x150; tail 0x0040A000 */
    cd_ebp_lea(0x007C5EDAu, -0x150, 0x0040A000u);
}

void sub_007C5EE5(void) {
    /* ecx = ebp - 0x138; tail 0x0040A000 */
    cd_ebp_lea(0x007C5EE5u, -0x138, 0x0040A000u);
}

void sub_007C5EF0(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5EF0u, -0xE8, 0x0040A000u);
}

void sub_007C5EFB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5EFBu, -0x40, 0x0040A000u);
}

void sub_007C5F03(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F03u, -0xD0, 0x0040A000u);
}

void sub_007C5F0E(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F0Eu, -0xA0, 0x0040A000u);
}

void sub_007C5F19(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F19u, -0xB8, 0x0040A000u);
}

void sub_007C5F24(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F24u, -0x58, 0x0040A000u);
}

void sub_007C5F2C(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F2Cu, -0xA0, 0x0040A000u);
}

void sub_007C5F37(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F37u, -0xD0, 0x0040A000u);
}

void sub_007C5F42(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F42u, -0xB8, 0x0040A000u);
}

void sub_007C5F4D(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F4Du, -0xA0, 0x0040A000u);
}

void sub_007C5F58(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F58u, -0xD0, 0x0040A000u);
}

void sub_007C5F63(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5F63u, -0xB8, 0x0040A000u);
}

void sub_007C5F6E(void) {
    /* GS cookies [edx - 0x18C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084EF78, tail deleting destructor */
    cd_gs_cookie2(0x007C5F6Eu, 0xC, -0x18C, 0, -0x4, 0x0084EF78u);
}

void sub_007C5FA0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5FA0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C5FA0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007C5FA3: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5FAB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5FABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C5FAB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xA3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xA3Cu; /* 0x007C5FAE: add ecx, 0xa3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5FB9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5FB9u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C5FB9: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xA54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xA54u; /* 0x007C5FBC: add ecx, 0xa54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5FC7(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5FC7u);

L_007C5FC7:
    PUSH32(esp, 0x006BC2A0u); /* 0x007C5FC7: push 0x6bc2a0 */
    PUSH32(esp, 5); /* 0x007C5FCC: push 5 */
    PUSH32(esp, 0xCu); /* 0x007C5FCE: push 0xc */
    eax = MEM32(ebp + (-0x14)); /* 0x007C5FD0: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 4; /* 0x007C5FD3: add eax, 4 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007C5FD6: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C5FD7: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5FDC: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5FDD(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5FDDu);

L_007C5FDD:
    PUSH32(esp, 0x0052B4B0u); /* 0x007C5FDD: push 0x52b4b0 */
    PUSH32(esp, 0x1Du); /* 0x007C5FE2: push 0x1d */
    PUSH32(esp, 0x144u); /* 0x007C5FE4: push 0x144 */
    eax = MEM32(ebp + (-0x14)); /* 0x007C5FE9: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007C5FEC: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C5FED: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5FF2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5FF3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5FF3u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007C5FF3: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007C5FF6: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006C21D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C5FFE(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084F118, tail deleting destructor */
    cd_gs_cookie(0x007C5FFEu, 0xC, -0x1C, 0x0084F118u);
}

void sub_007C6020(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007C6020u, -0xF8, 0x0040A000u);
}

void sub_007C602B(void) {
    /* ecx = ebp - 0xB0; tail 0x0052D890 */
    cd_ebp_lea(0x007C602Bu, -0xB0, 0x0052D890u);
}

void sub_007C6036(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x007C6036u, -0xC8, 0x0040A000u);
}

void sub_007C6041(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C6041u, -0xE0, 0x0040A000u);
}

void sub_007C604C(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007C604Cu, -0xF8, 0x0040A000u);
}

void sub_007C6057(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C6057u, -0xE0, 0x0040A000u);
}

void sub_007C6062(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007C6062u, -0xF8, 0x0040A000u);
}

void sub_007C606D(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C606Du, -0xE0, 0x0040A000u);
}

void sub_007C6078(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007C6078u, -0xF8, 0x0040A000u);
}

void sub_007C6083(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007C6083u, -0xE0, 0x0040A000u);
}

void sub_007C608E(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007C608Eu, -0xF8, 0x0040A000u);
}

void sub_007C6099(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x007C6099u, -0xC8, 0x0040A000u);
}

void sub_007C60A4(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007C60A4u, -0xF8, 0x0040A000u);
}

void sub_007C60AF(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x007C60AFu, -0xC8, 0x0040A000u);
}

void sub_007C60BA(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x007C60BAu, -0xC8, 0x0040A000u);
}

void sub_007C60C5(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007C60C5u, -0xF8, 0x0040A000u);
}

void sub_007C60D0(void) {
    /* ecx = ebp - 0x110; tail 0x00419790 */
    cd_ebp_lea(0x007C60D0u, -0x110, 0x00419790u);
}

void sub_007C60DB(void) {
    /* ecx = ebp - 0x110; tail 0x006675A0 */
    cd_ebp_lea(0x007C60DBu, -0x110, 0x006675A0u);
}

void sub_007C60E6(void) {
    /* GS cookies [edx - 0x120] and [edx - 0x8] from [edx - 0x11C], eax += 0xC, vtable 0x0084F170, tail deleting destructor */
    cd_gs_cookie2(0x007C60E6u, -0x11C, -0x120, 0xC, -0x8, 0x0084F170u);
}

void sub_007C6120(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C6120u, -0x70, 0x0040A000u);
}

void sub_007C6128(void) {
    /* ecx = ebp - 0xE8; tail 0x0052D890 */
    cd_ebp_lea(0x007C6128u, -0xE8, 0x0052D890u);
}

void sub_007C6133(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C6133u, -0x28, 0x0040A000u);
}

void sub_007C613B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C613Bu, -0x58, 0x0040A000u);
}

void sub_007C6143(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C6143u, -0x70, 0x0040A000u);
}

void sub_007C614B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C614Bu, -0x40, 0x0040A000u);
}

void sub_007C6153(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C6153u, -0x70, 0x0040A000u);
}

void sub_007C615B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C615Bu, -0x58, 0x0040A000u);
}

void sub_007C6163(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C6163u, -0x28, 0x0040A000u);
}

void sub_007C616B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C616Bu, -0x40, 0x0040A000u);
}

void sub_007C6173(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C6173u, -0x40, 0x0040A000u);
}

void sub_007C617B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C617Bu, -0x58, 0x0040A000u);
}

void sub_007C6183(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C6183u, -0x28, 0x0040A000u);
}

void sub_007C618B(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C618Bu, -0x70, 0x0040A000u);
}

void sub_007C6193(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C6193u, -0x58, 0x0040A000u);
}

void sub_007C619B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C619Bu, -0x28, 0x0040A000u);
}

void sub_007C61A3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C61A3u, -0x40, 0x0040A000u);
}

void sub_007C61AB(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C61ABu, -0x70, 0x0040A000u);
}

void sub_007C61B3(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C61B3u, -0x70, 0x0040A000u);
}

void sub_007C61BB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C61BBu, -0x28, 0x0040A000u);
}

void sub_007C61C3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C61C3u, -0x40, 0x0040A000u);
}

void sub_007C61CB(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C61CBu, -0x58, 0x0040A000u);
}

void sub_007C61D3(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C61D3u, -0x58, 0x0040A000u);
}

void sub_007C61DB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C61DBu, -0x28, 0x0040A000u);
}

void sub_007C61E3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C61E3u, -0x40, 0x0040A000u);
}

void sub_007C61EB(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C61EBu, -0x70, 0x0040A000u);
}

void sub_007C61F3(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C61F3u, -0x58, 0x0040A000u);
}

void sub_007C61FB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C61FBu, -0x28, 0x0040A000u);
}

void sub_007C6203(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C6203u, -0x40, 0x0040A000u);
}

void sub_007C620B(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C620Bu, -0x70, 0x0040A000u);
}

void sub_007C6213(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C6213u, -0x58, 0x0040A000u);
}

void sub_007C621B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C621Bu, -0x28, 0x0040A000u);
}

void sub_007C6223(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C6223u, -0x40, 0x0040A000u);
}

void sub_007C622B(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C622Bu, -0x70, 0x0040A000u);
}

void sub_007C6233(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C6233u, -0x58, 0x0040A000u);
}

void sub_007C623B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C623Bu, -0x28, 0x0040A000u);
}

void sub_007C6243(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C6243u, -0x40, 0x0040A000u);
}

void sub_007C624B(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C624Bu, -0x70, 0x0040A000u);
}

void sub_007C6253(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C6253u, -0x58, 0x0040A000u);
}

void sub_007C625B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C625Bu, -0x28, 0x0040A000u);
}

void sub_007C6263(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C6263u, -0x40, 0x0040A000u);
}

void sub_007C626B(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C626Bu, -0x70, 0x0040A000u);
}

void sub_007C6273(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C6273u, -0x40, 0x0040A000u);
}

void sub_007C627B(void) {
    /* GS cookies [edx - 0xEC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084F228, tail deleting destructor */
    cd_gs_cookie2(0x007C627Bu, 0xC, -0xEC, 0, -0x4, 0x0084F228u);
}

void sub_007C62B0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C62B0u, -0x28, 0x0040A000u);
}

void sub_007C62B8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C62B8u, -0x40, 0x0040A000u);
}

void sub_007C62C0(void) {
    /* ecx = ebp - 0xC0; tail 0x0053C8D0 */
    cd_ebp_lea(0x007C62C0u, -0xC0, 0x0053C8D0u);
}

void sub_007C62CB(void) {
    /* ecx = ebp - 0xC0; tail 0x00540E10 */
    cd_ebp_lea(0x007C62CBu, -0xC0, 0x00540E10u);
}

void sub_007C62D6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C62D6u, -0x28, 0x0040A000u);
}

void sub_007C62DE(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C62DEu, -0x58, 0x0040A000u);
}
