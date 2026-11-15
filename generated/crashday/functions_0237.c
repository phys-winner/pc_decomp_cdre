#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B5453(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B5453u, -0x10, 0x0040B2E0u);
}

void sub_007B545B(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B545Bu, -0x10, 0x0040B340u);
}

void sub_007B5463(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083EE54, tail deleting destructor */
    cd_gs_cookie(0x007B5463u, 0xC, -0xC, 0x0083EE54u);
}

void sub_007B5480(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B5480u, -0x10, 0x0040B340u);
}

void sub_007B5488(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B5488u, -0x10, 0x0040B2E0u);
}

void sub_007B5490(void) {
    /* ecx = *(ebp - 0x14); tail 0x0060D2A0 */
    cd_ebp_load(0x007B5490u, -0x14, 0x0060D2A0u);
}

void sub_007B5498(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5498u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B5498: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B549B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B54A3(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083EE98, tail deleting destructor */
    cd_gs_cookie(0x007B54A3u, 0xC, -0x14, 0x0083EE98u);
}

void sub_007B54C0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B54C0u, -0x10, 0x0040A000u);
}

void sub_007B54C8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083EEDC, tail deleting destructor */
    cd_gs_cookie(0x007B54C8u, 0xC, -0x10, 0x0083EEDCu);
}

void sub_007B54F0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B54F0u, 0x00409980u);
}

void sub_007B54F5(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B54F5u, 0x00409980u);
}

void sub_007B54FA(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083EF08, tail deleting destructor */
    cd_gs_cookie(0x007B54FAu, 0xC, -0x18, 0x0083EF08u);
}

void sub_007B5520(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0083EF70, tail deleting destructor */
    cd_gs_cookie(0x007B5520u, 0xC, -0x24, 0x0083EF70u);
}

void sub_007B5540(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B5540u, 0x00409980u);
}

void sub_007B5545(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B5545u, 0x8, 0x0040A000u);
}

void sub_007B554D(void) {
    /* ecx = *(ebp + 0x8); tail 0x004296F0 */
    cd_ebp_load(0x007B554Du, 0x8, 0x004296F0u);
}

void sub_007B5555(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083EFC8, tail deleting destructor */
    cd_gs_cookie(0x007B5555u, 0xC, -0x14, 0x0083EFC8u);
}

void sub_007B5570(void) {
    /* ecx = ebp - 0x38; tail 0x005216E0 */
    cd_ebp_lea(0x007B5570u, -0x38, 0x005216E0u);
}

void sub_007B5578(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B5578u, -0x3C, 0x0040A000u);
}

void sub_007B5580(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007B5580u, -0x44, 0x0040A000u);
}

void sub_007B5588(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083F038, tail deleting destructor */
    cd_gs_cookie2(0x007B5588u, 0xC, -0x54, 0, -0x4, 0x0083F038u);
}

void sub_007B55B0(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B55B0u, -0x1C, 0x00419790u);
}

void sub_007B55B8(void) {
    /* ecx = ebp - 0x24; tail 0x005218F0 */
    cd_ebp_lea(0x007B55B8u, -0x24, 0x005218F0u);
}

void sub_007B55C0(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B55C0u, -0x1C, 0x00419790u);
}

void sub_007B55C8(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x0083F0B8, tail deleting destructor */
    cd_gs_cookie(0x007B55C8u, 0xC, -0x28, 0x0083F0B8u);
}

void sub_007B55F0(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x0083F0F4, tail deleting destructor */
    cd_gs_cookie(0x007B55F0u, 0xC, -0x34, 0x0083F0F4u);
}

void sub_007B5610(void) {
    /* ecx = ebp - 0x30; tail 0x00419790 */
    cd_ebp_lea(0x007B5610u, -0x30, 0x00419790u);
}

void sub_007B5618(void) {
    /* ecx = ebp - 0x38; tail 0x005218F0 */
    cd_ebp_lea(0x007B5618u, -0x38, 0x005218F0u);
}

void sub_007B5620(void) {
    /* ecx = ebp - 0x30; tail 0x00419790 */
    cd_ebp_lea(0x007B5620u, -0x30, 0x00419790u);
}

void sub_007B5628(void) {
    /* ecx = ebp - 0x38; tail 0x005218F0 */
    cd_ebp_lea(0x007B5628u, -0x38, 0x005218F0u);
}

void sub_007B5630(void) {
    /* GS cookie [edx - 0x3C] from [edx + 0xC], vtable 0x0083F180, tail deleting destructor */
    cd_gs_cookie(0x007B5630u, 0xC, -0x3C, 0x0083F180u);
}

void sub_007B5650(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B5650u, 0x00409980u);
}

void sub_007B5655(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5655u);
    ecx = MEM32(ebp + (-0x1C)); /* 0x007B5655: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B5658: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5660(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0083F230, tail deleting destructor */
    cd_gs_cookie(0x007B5660u, 0xC, -0x24, 0x0083F230u);
}

void sub_007B5680(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083F298, tail deleting destructor */
    cd_gs_cookie(0x007B5680u, 0xC, -0x1C, 0x0083F298u);
}

void sub_007B56A0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B56A0u, 0x00409980u);
}

void sub_007B56A5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B56A5u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B56A5: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B56A8: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B56B0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083F2F0, tail deleting destructor */
    cd_gs_cookie(0x007B56B0u, 0xC, -0x20, 0x0083F2F0u);
}

void sub_007B56D0(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007B56D0u, -0x28, 0x00558880u);
}

void sub_007B56D8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B56D8u, -0x30, 0x0040A000u);
}

void sub_007B56E0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007B56E0u, -0x2C, 0x0040A000u);
}

void sub_007B56E8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007B56E8u, -0x2C, 0x0040A000u);
}

void sub_007B56F0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B56F0u, -0x30, 0x0040A000u);
}

void sub_007B56F8(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083F358, tail deleting destructor */
    cd_gs_cookie2(0x007B56F8u, 0xC, -0x34, 0, -0x4, 0x0083F358u);
}

void sub_007B5720(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B5720u, 0x8, 0x0040A000u);
}

void sub_007B5728(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B5728u, -0x14, 0x0040A000u);
}

void sub_007B5730(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B5730u, 0x00409980u);
}

void sub_007B5735(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083F3A4, tail deleting destructor */
    cd_gs_cookie(0x007B5735u, 0xC, -0x18, 0x0083F3A4u);
}

void sub_007B5750(void) {
    /* ecx = *(ebp - 0x10); tail 0x0060EBE0 */
    cd_ebp_load(0x007B5750u, -0x10, 0x0060EBE0u);
}

void sub_007B5758(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083F3E0, tail deleting destructor */
    cd_gs_cookie(0x007B5758u, 0xC, -0xC, 0x0083F3E0u);
}

void sub_007B5780(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5780u);
    ecx = MEM32(ebp + (-0x6C)); /* 0x007B5780: mov ecx, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x94u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x94u; /* 0x007B5783: add ecx, 0x94 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B578E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B578Eu);
    ecx = MEM32(ebp + (-0x6C)); /* 0x007B578E: mov ecx, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB0u; /* 0x007B5791: add ecx, 0xb0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B579C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B579Cu);
    ecx = MEM32(ebp + (-0x6C)); /* 0x007B579C: mov ecx, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xC8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xC8u; /* 0x007B579F: add ecx, 0xc8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B57AA(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B57AAu);
    ecx = MEM32(ebp + (-0x6C)); /* 0x007B57AA: mov ecx, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xD24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xD24u; /* 0x007B57AD: add ecx, 0xd24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00610610u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B57B8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B57B8u);

L_007B57B8:
    PUSH32(esp, 0x004296F0u); /* 0x007B57B8: push 0x4296f0 */
    PUSH32(esp, 6); /* 0x007B57BD: push 6 */
    PUSH32(esp, 0x1434u); /* 0x007B57BF: push 0x1434 */
    eax = MEM32(ebp + (-0x6C)); /* 0x007B57C4: mov eax, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x16A0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x16A0u; /* 0x007B57C7: add eax, 0x16a0 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B57CC: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B57CD: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B57D2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B57D3(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B57D3u);

L_007B57D3:
    PUSH32(esp, 0x006109D0u); /* 0x007B57D3: push 0x6109d0 */
    PUSH32(esp, 0xA0u); /* 0x007B57D8: push 0xa0 */
    PUSH32(esp, 0x74u); /* 0x007B57DD: push 0x74 */
    eax = MEM32(ebp + (-0x68)); /* 0x007B57DF: mov eax, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 8; /* 0x007B57E2: add eax, 8 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B57E5: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B57E6: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B57EB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B57EC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B57ECu);
    ecx = MEM32(ebp + (-0x6C)); /* 0x007B57EC: mov ecx, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x8FD8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x8FD8u; /* 0x007B57EF: add ecx, 0x8fd8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00610700u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B57FA(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B57FAu);

L_007B57FA:
    PUSH32(esp, 0x00489930u); /* 0x007B57FA: push 0x489930 */
    PUSH32(esp, 0x800u); /* 0x007B57FF: push 0x800 */
    PUSH32(esp, 0x1D4u); /* 0x007B5804: push 0x1d4 */
    eax = MEM32(ebp + (-0x6C)); /* 0x007B5809: mov eax, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xDE88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xDE88u; /* 0x007B580C: add eax, 0xde88 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B5811: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B5812: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B5817: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B5818(void) {
    /* ecx = *(ebp - 0x68); tail 0x006160C0 */
    cd_ebp_load(0x007B5818u, -0x68, 0x006160C0u);
}

void sub_007B5820(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5820u);
    ecx = MEM32(ebp + (-0x6C)); /* 0x007B5820: mov ecx, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x003CC79Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x003CC79Cu; /* 0x007B5823: add ecx, 0x3cc79c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B582E(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007B582Eu, -0x68, 0x0040A000u);
}

void sub_007B5836(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B5836u, -0x60, 0x0040A000u);
}

void sub_007B583E(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007B583Eu, -0x68, 0x0040A000u);
}

void sub_007B5846(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B5846u, -0x60, 0x0040A000u);
}

void sub_007B584E(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007B584Eu, -0x68, 0x0040A000u);
}

void sub_007B5856(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B5856u, -0x60, 0x0040A000u);
}

void sub_007B585E(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B585Eu, -0x2C, 0x0040A000u);
}

void sub_007B5866(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5866u);

L_007B5866:
    eax = MEM32(ebp + (-0x68)); /* 0x007B5866: mov eax, dword ptr [ebp - 0x68] */
    PUSH32(esp, eax); /* 0x007B5869: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B586A: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B5870: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B5871: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B5872(void) {
    /* ecx = *(ebp - 0x68); tail 0x0060EBE0 */
    cd_ebp_load(0x007B5872u, -0x68, 0x0060EBE0u);
}

void sub_007B587A(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B587Au, -0x44, 0x0040A000u);
}

void sub_007B5882(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B5882u, -0x2C, 0x0040A000u);
}

void sub_007B588A(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B588Au, -0x2C, 0x0040A000u);
}

void sub_007B5892(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B5892u, -0x44, 0x0040A000u);
}

void sub_007B589A(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007B589Au, -0x68, 0x0040A000u);
}

void sub_007B58A2(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B58A2u, -0x60, 0x0040A000u);
}

void sub_007B58AA(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007B58AAu, -0x68, 0x0040A000u);
}

void sub_007B58B2(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B58B2u, -0x60, 0x0040A000u);
}

void sub_007B58BA(void) {
    /* GS cookies [edx - 0x70] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083F410, tail deleting destructor */
    cd_gs_cookie2(0x007B58BAu, 0xC, -0x70, 0, -0x8, 0x0083F410u);
}

void sub_007B58E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x004296F0 */
    cd_ebp_load(0x007B58E0u, -0x14, 0x004296F0u);
}

void sub_007B58E8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B58E8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B58E8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1D4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1D4u; /* 0x007B58EB: add ecx, 0x1d4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429680u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B58F6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B58F6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B58F6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x394u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x394u; /* 0x007B58F9: add ecx, 0x394 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004296F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5904(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5904u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5904: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x950u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x950u; /* 0x007B5907: add ecx, 0x950 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5912(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083F5B0, tail deleting destructor */
    cd_gs_cookie(0x007B5912u, 0xC, -0x10, 0x0083F5B0u);
}

void sub_007B5930(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5930u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5930: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1D4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1D4u; /* 0x007B5933: add ecx, 0x1d4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429680u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B593E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B593Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B593E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x394u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x394u; /* 0x007B5941: add ecx, 0x394 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004296F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B594C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B594Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B594C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x950u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x950u; /* 0x007B594F: add ecx, 0x950 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B595A(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B595Au, -0x14, 0x0040A000u);
}

void sub_007B5962(void) {
    /* ecx = *(ebp - 0x14); tail 0x004296F0 */
    cd_ebp_load(0x007B5962u, -0x14, 0x004296F0u);
}

void sub_007B596A(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B596Au, -0x14, 0x0040A000u);
}

void sub_007B5972(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083F5F4, tail deleting destructor */
    cd_gs_cookie(0x007B5972u, 0xC, -0x18, 0x0083F5F4u);
}

void sub_007B5990(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5990u);

L_007B5990:
    PUSH32(esp, 0x006109D0u); /* 0x007B5990: push 0x6109d0 */
    PUSH32(esp, 0xA0u); /* 0x007B5995: push 0xa0 */
    PUSH32(esp, 0x74u); /* 0x007B599A: push 0x74 */
    eax = MEM32(ebp + (-0x10)); /* 0x007B599C: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 8; /* 0x007B599F: add eax, 8 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B59A2: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B59A3: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B59A8: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B59A9(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083F648, tail deleting destructor */
    cd_gs_cookie(0x007B59A9u, 0xC, -0x8, 0x0083F648u);
}

void sub_007B59D0(void) {
    /* ecx = *(ebp - 0x10); tail 0x006160C0 */
    cd_ebp_load(0x007B59D0u, -0x10, 0x006160C0u);
}

void sub_007B59D8(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DBCB0 */
    cd_ebp_load(0x007B59D8u, -0x10, 0x005DBCB0u);
}

void sub_007B59E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B59E0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B59E0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B59E3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B59EB(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083F674, tail deleting destructor */
    cd_gs_cookie(0x007B59EBu, 0xC, -0xC, 0x0083F674u);
}

void sub_007B5A10(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5A10u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5A10: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B5A13: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5A1B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5A1Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5A1B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B5A1E: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5A26(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083F6B0, tail deleting destructor */
    cd_gs_cookie(0x007B5A26u, 0xC, -0x8, 0x0083F6B0u);
}
