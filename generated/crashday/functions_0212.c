#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007ACB54(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007ACB54u, -0x18, 0x0040A000u);
}

void sub_007ACB5C(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007ACB5Cu, -0x14, 0x0040A000u);
}

void sub_007ACB64(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007ACB64u, -0x18, 0x0040A000u);
}

void sub_007ACB6C(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007ACB6Cu, -0x14, 0x0040A000u);
}

void sub_007ACB74(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007ACB74u, -0x18, 0x0040A000u);
}

void sub_007ACB7C(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007ACB7Cu, -0x14, 0x0040A000u);
}

void sub_007ACB84(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007ACB84u, -0x18, 0x0040A000u);
}

void sub_007ACB8C(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007ACB8Cu, -0x14, 0x0040A000u);
}

void sub_007ACB94(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008362B8, tail deleting destructor */
    cd_gs_cookie(0x007ACB94u, 0xC, -0x1C, 0x008362B8u);
}

void sub_007ACBB0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ACBB0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007ACBB0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007ACBB3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ACBBB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ACBBBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007ACBBB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2Cu; /* 0x007ACBBE: add ecx, 0x2c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429F40u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ACBC6(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00836350, tail deleting destructor */
    cd_gs_cookie(0x007ACBC6u, 0xC, -0xC, 0x00836350u);
}

void sub_007ACBF0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ACBF0u);

L_007ACBF0:
    PUSH32(esp, 0x005C24A0u); /* 0x007ACBF0: push 0x5c24a0 */
    PUSH32(esp, 9); /* 0x007ACBF5: push 9 */
    PUSH32(esp, 0x48u); /* 0x007ACBF7: push 0x48 */
    eax = MEM32(ebp + (-0x14)); /* 0x007ACBF9: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x10u; /* 0x007ACBFC: add eax, 0x10 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007ACBFF: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007ACC00: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007ACC05: ret  */
    RECOMP_REGS_OUT();
}

void sub_007ACC06(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ACC06u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007ACC06: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2A8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2A8u; /* 0x007ACC09: add ecx, 0x2a8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ACC14(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00836384, tail deleting destructor */
    cd_gs_cookie(0x007ACC14u, 0xC, -0x1C, 0x00836384u);
}

void sub_007ACC30(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC30u, -0x28, 0x0040A000u);
}

void sub_007ACC38(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC38u, -0x40, 0x0040A000u);
}

void sub_007ACC40(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC40u, -0x28, 0x0040A000u);
}

void sub_007ACC48(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC48u, -0x40, 0x0040A000u);
}

void sub_007ACC50(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC50u, -0x28, 0x0040A000u);
}

void sub_007ACC58(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC58u, -0x40, 0x0040A000u);
}

void sub_007ACC60(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC60u, -0x28, 0x0040A000u);
}

void sub_007ACC68(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC68u, -0x40, 0x0040A000u);
}

void sub_007ACC70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC70u, -0x28, 0x0040A000u);
}

void sub_007ACC78(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACC78u, -0x40, 0x0040A000u);
}

void sub_007ACC80(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008363B8, tail deleting destructor */
    cd_gs_cookie2(0x007ACC80u, 0xC, -0x3C, 0, -0x4, 0x008363B8u);
}

void sub_007ACCB0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCB0u, -0x28, 0x0040A000u);
}

void sub_007ACCB8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCB8u, -0x58, 0x0040A000u);
}

void sub_007ACCC0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCC0u, -0x40, 0x0040A000u);
}

void sub_007ACCC8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCC8u, -0x58, 0x0040A000u);
}

void sub_007ACCD0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCD0u, -0x28, 0x0040A000u);
}

void sub_007ACCD8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCD8u, -0x40, 0x0040A000u);
}

void sub_007ACCE0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCE0u, -0x40, 0x0040A000u);
}

void sub_007ACCE8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCE8u, -0x28, 0x0040A000u);
}

void sub_007ACCF0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCF0u, -0x58, 0x0040A000u);
}

void sub_007ACCF8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACCF8u, -0x28, 0x0040A000u);
}

void sub_007ACD00(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD00u, -0x40, 0x0040A000u);
}

void sub_007ACD08(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD08u, -0x58, 0x0040A000u);
}

void sub_007ACD10(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD10u, -0x58, 0x0040A000u);
}

void sub_007ACD18(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD18u, -0x40, 0x0040A000u);
}

void sub_007ACD20(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD20u, -0x28, 0x0040A000u);
}

void sub_007ACD28(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD28u, -0x28, 0x0040A000u);
}

void sub_007ACD30(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD30u, -0x40, 0x0040A000u);
}

void sub_007ACD38(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD38u, -0x58, 0x0040A000u);
}

void sub_007ACD40(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD40u, -0x28, 0x0040A000u);
}

void sub_007ACD48(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD48u, -0x40, 0x0040A000u);
}

void sub_007ACD50(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD50u, -0x58, 0x0040A000u);
}

void sub_007ACD58(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD58u, -0x28, 0x0040A000u);
}

void sub_007ACD60(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD60u, -0x40, 0x0040A000u);
}

void sub_007ACD68(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD68u, -0x58, 0x0040A000u);
}

void sub_007ACD70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD70u, -0x28, 0x0040A000u);
}

void sub_007ACD78(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD78u, -0x40, 0x0040A000u);
}

void sub_007ACD80(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD80u, -0x58, 0x0040A000u);
}

void sub_007ACD88(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD88u, -0x28, 0x0040A000u);
}

void sub_007ACD90(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD90u, -0x40, 0x0040A000u);
}

void sub_007ACD98(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACD98u, -0x58, 0x0040A000u);
}

void sub_007ACDA0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDA0u, -0x28, 0x0040A000u);
}

void sub_007ACDA8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDA8u, -0x40, 0x0040A000u);
}

void sub_007ACDB0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDB0u, -0x58, 0x0040A000u);
}

void sub_007ACDB8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDB8u, -0x28, 0x0040A000u);
}

void sub_007ACDC0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDC0u, -0x40, 0x0040A000u);
}

void sub_007ACDC8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDC8u, -0x58, 0x0040A000u);
}

void sub_007ACDD0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDD0u, -0x28, 0x0040A000u);
}

void sub_007ACDD8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDD8u, -0x40, 0x0040A000u);
}

void sub_007ACDE0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDE0u, -0x58, 0x0040A000u);
}

void sub_007ACDE8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDE8u, -0x28, 0x0040A000u);
}

void sub_007ACDF0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDF0u, -0x40, 0x0040A000u);
}

void sub_007ACDF8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACDF8u, -0x58, 0x0040A000u);
}

void sub_007ACE00(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE00u, -0x28, 0x0040A000u);
}

void sub_007ACE08(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE08u, -0x40, 0x0040A000u);
}

void sub_007ACE10(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE10u, -0x58, 0x0040A000u);
}

void sub_007ACE18(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE18u, -0x28, 0x0040A000u);
}

void sub_007ACE20(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE20u, -0x40, 0x0040A000u);
}

void sub_007ACE28(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE28u, -0x58, 0x0040A000u);
}

void sub_007ACE30(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE30u, -0x58, 0x0040A000u);
}

void sub_007ACE38(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE38u, -0x28, 0x0040A000u);
}

void sub_007ACE40(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE40u, -0x40, 0x0040A000u);
}

void sub_007ACE48(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE48u, -0x28, 0x0040A000u);
}

void sub_007ACE50(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE50u, -0x40, 0x0040A000u);
}

void sub_007ACE58(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE58u, -0x58, 0x0040A000u);
}

void sub_007ACE60(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE60u, -0x28, 0x0040A000u);
}

void sub_007ACE68(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE68u, -0x40, 0x0040A000u);
}

void sub_007ACE70(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE70u, -0x58, 0x0040A000u);
}

void sub_007ACE78(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE78u, -0x28, 0x0040A000u);
}

void sub_007ACE80(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE80u, -0x40, 0x0040A000u);
}

void sub_007ACE88(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE88u, -0x58, 0x0040A000u);
}

void sub_007ACE90(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE90u, -0x28, 0x0040A000u);
}

void sub_007ACE98(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACE98u, -0x40, 0x0040A000u);
}

void sub_007ACEA0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEA0u, -0x58, 0x0040A000u);
}

void sub_007ACEA8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEA8u, -0x28, 0x0040A000u);
}

void sub_007ACEB0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEB0u, -0x40, 0x0040A000u);
}

void sub_007ACEB8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEB8u, -0x58, 0x0040A000u);
}

void sub_007ACEC0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEC0u, -0x28, 0x0040A000u);
}

void sub_007ACEC8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEC8u, -0x40, 0x0040A000u);
}

void sub_007ACED0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACED0u, -0x58, 0x0040A000u);
}

void sub_007ACED8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACED8u, -0x28, 0x0040A000u);
}

void sub_007ACEE0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEE0u, -0x40, 0x0040A000u);
}

void sub_007ACEE8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEE8u, -0x58, 0x0040A000u);
}

void sub_007ACEF0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEF0u, -0x28, 0x0040A000u);
}

void sub_007ACEF8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007ACEF8u, -0x40, 0x0040A000u);
}
