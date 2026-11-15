#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BEEA1(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BEEA1u, -0x58, 0x0040A000u);
}

void sub_007BEEA9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BEEA9u, -0x28, 0x0040A000u);
}

void sub_007BEEB1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BEEB1u, -0x28, 0x0040A000u);
}

void sub_007BEEB9(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007BEEB9u, -0xA0, 0x0040A000u);
}

void sub_007BEEC4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEEC4u);

L_007BEEC4:
    eax = MEM32(ebp + (-0xA8)); /* 0x007BEEC4: mov eax, dword ptr [ebp - 0xa8] */
    PUSH32(esp, eax); /* 0x007BEECA: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEECB: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEED1: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEED2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEED3(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEED3u, -0xA8, 0x0040A000u);
}

void sub_007BEEDE(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEEDEu, -0xA8, 0x0040A000u);
}

void sub_007BEEE9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEEE9u);

L_007BEEE9:
    eax = MEM32(ebp + (-0xA8)); /* 0x007BEEE9: mov eax, dword ptr [ebp - 0xa8] */
    PUSH32(esp, eax); /* 0x007BEEEF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEEF0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEEF6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEEF7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEEF8(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEEF8u, -0xA8, 0x0040A000u);
}

void sub_007BEF03(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007BEF03u, -0x70, 0x0040A000u);
}

void sub_007BEF0B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BEF0Bu, -0x28, 0x0040A000u);
}

void sub_007BEF13(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007BEF13u, -0x88, 0x0040A000u);
}

void sub_007BEF1E(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007BEF1Eu, -0x1C, 0x00419790u);
}

void sub_007BEF26(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEF26u, -0xA8, 0x0040A000u);
}

void sub_007BEF31(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEF31u, -0xA8, 0x0040A000u);
}

void sub_007BEF3C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BEF3Cu, -0x28, 0x0040A000u);
}

void sub_007BEF44(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007BEF44u, -0x70, 0x0040A000u);
}

void sub_007BEF4C(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007BEF4Cu, -0x88, 0x0040A000u);
}

void sub_007BEF57(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEF57u);

L_007BEF57:
    eax = MEM32(ebp + (-0xB8)); /* 0x007BEF57: mov eax, dword ptr [ebp - 0xb8] */
    PUSH32(esp, eax); /* 0x007BEF5D: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEF5E: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEF64: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEF65: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEF66(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007BEF66u, -0xB8, 0x0040A000u);
}

void sub_007BEF71(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEF71u);

L_007BEF71:
    eax = MEM32(ebp + (-0xB8)); /* 0x007BEF71: mov eax, dword ptr [ebp - 0xb8] */
    PUSH32(esp, eax); /* 0x007BEF77: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEF78: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEF7E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEF7F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEF80(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEF80u);

L_007BEF80:
    eax = MEM32(ebp + (-0xB8)); /* 0x007BEF80: mov eax, dword ptr [ebp - 0xb8] */
    PUSH32(esp, eax); /* 0x007BEF86: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEF87: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEF8D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEF8E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEF8F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEF8Fu);

L_007BEF8F:
    eax = MEM32(ebp + (-0xB8)); /* 0x007BEF8F: mov eax, dword ptr [ebp - 0xb8] */
    PUSH32(esp, eax); /* 0x007BEF95: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEF96: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEF9C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEF9D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEF9E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEF9Eu);

L_007BEF9E:
    eax = MEM32(ebp + (-0xB8)); /* 0x007BEF9E: mov eax, dword ptr [ebp - 0xb8] */
    PUSH32(esp, eax); /* 0x007BEFA4: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEFA5: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEFAB: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEFAC: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEFAD(void) {
    /* GS cookies [edx - 0xBC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00848898, tail deleting destructor */
    cd_gs_cookie2(0x007BEFADu, 0xC, -0xBC, 0, -0x4, 0x00848898u);
}

void sub_007BEFE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BEFE0u, -0x10, 0x0040A000u);
}

void sub_007BEFE8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEFE8u, -0x14, 0x0040A000u);
}

void sub_007BEFF0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEFF0u, -0x14, 0x0040A000u);
}

void sub_007BEFF8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BEFF8u, -0x10, 0x0040A000u);
}

void sub_007BF000(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BF000u, -0x14, 0x0040A000u);
}

void sub_007BF008(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF008u, -0x10, 0x0040A000u);
}

void sub_007BF010(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BF010u, -0x14, 0x0040A000u);
}

void sub_007BF018(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF018u, -0x10, 0x0040A000u);
}

void sub_007BF020(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BF020u, -0x14, 0x0040A000u);
}

void sub_007BF028(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF028u, -0x10, 0x0040A000u);
}

void sub_007BF030(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BF030u, -0x14, 0x0040A000u);
}

void sub_007BF038(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF038u, -0x10, 0x0040A000u);
}

void sub_007BF040(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BF040u, -0x14, 0x0040A000u);
}

void sub_007BF048(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF048u, -0x10, 0x0040A000u);
}

void sub_007BF050(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BF050u, -0x14, 0x0040A000u);
}

void sub_007BF058(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF058u, -0x10, 0x0040A000u);
}

void sub_007BF060(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF060u);

L_007BF060:
    eax = MEM32(ebp + (-0x14)); /* 0x007BF060: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007BF063: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BF064: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BF06A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF06B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BF06C(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF06Cu, -0x10, 0x0040A000u);
}

void sub_007BF074(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00848A10, tail deleting destructor */
    cd_gs_cookie(0x007BF074u, 0xC, -0x1C, 0x00848A10u);
}

void sub_007BF090(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BF090u, -0x28, 0x0040A000u);
}

void sub_007BF098(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BF098u, -0x30, 0x0040A000u);
}

void sub_007BF0A0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007BF0A0u, -0x2C, 0x0040A000u);
}

void sub_007BF0A8(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00848AC8, tail deleting destructor */
    cd_gs_cookie2(0x007BF0A8u, 0xC, -0x34, 0, -0x4, 0x00848AC8u);
}

void sub_007BF0D0(void) {
    /* ecx = 0x00865F70; tail 0x0040A000 */
    cd_ecx_set(0x007BF0D0u, 0x00865F70u, 0x0040A000u);
}

void sub_007BF0DA(void) {
    /* ecx = 0x00865F88; tail 0x0040A000 */
    cd_ecx_set(0x007BF0DAu, 0x00865F88u, 0x0040A000u);
}

void sub_007BF0E4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00848B04, tail deleting destructor */
    cd_gs_cookie(0x007BF0E4u, 0xC, -0x4, 0x00848B04u);
}

void sub_007BF100(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BF100u, -0x18, 0x0040A000u);
}

void sub_007BF108(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BF108u, -0x10, 0x0040A000u);
}

void sub_007BF110(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00848B38, tail deleting destructor */
    cd_gs_cookie(0x007BF110u, 0xC, -0x1C, 0x00848B38u);
}

void sub_007BF130(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BF130u, -0x14, 0x0040A000u);
}

void sub_007BF138(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BF138u, -0x1C, 0x0040A000u);
}

void sub_007BF140(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BF140u, -0x1C, 0x0040A000u);
}

void sub_007BF148(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BF148u, -0x18, 0x0040A000u);
}

void sub_007BF150(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BF150u, -0x1C, 0x0040A000u);
}

void sub_007BF158(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BF158u, -0x18, 0x0040A000u);
}

void sub_007BF160(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00848B6C, tail deleting destructor */
    cd_gs_cookie(0x007BF160u, 0xC, -0x24, 0x00848B6Cu);
}

void sub_007BF180(void) {
    /* ecx = *(ebp - 0x274); tail 0x0040A000 */
    cd_ebp_load(0x007BF180u, -0x274, 0x0040A000u);
}

void sub_007BF18B(void) {
    /* ecx = *(ebp - 0x26C); tail 0x0040A000 */
    cd_ebp_load(0x007BF18Bu, -0x26C, 0x0040A000u);
}

void sub_007BF196(void) {
    /* ecx = *(ebp - 0x274); tail 0x0040A000 */
    cd_ebp_load(0x007BF196u, -0x274, 0x0040A000u);
}

void sub_007BF1A1(void) {
    /* ecx = *(ebp - 0x26C); tail 0x0040A000 */
    cd_ebp_load(0x007BF1A1u, -0x26C, 0x0040A000u);
}

void sub_007BF1AC(void) {
    /* ecx = *(ebp - 0x274); tail 0x0040A000 */
    cd_ebp_load(0x007BF1ACu, -0x274, 0x0040A000u);
}

void sub_007BF1B7(void) {
    /* ecx = *(ebp - 0x26C); tail 0x0040A000 */
    cd_ebp_load(0x007BF1B7u, -0x26C, 0x0040A000u);
}

void sub_007BF1C2(void) {
    /* ecx = *(ebp - 0x274); tail 0x0040A000 */
    cd_ebp_load(0x007BF1C2u, -0x274, 0x0040A000u);
}

void sub_007BF1CD(void) {
    /* ecx = *(ebp - 0x26C); tail 0x0040A000 */
    cd_ebp_load(0x007BF1CDu, -0x26C, 0x0040A000u);
}

void sub_007BF1D8(void) {
    /* ecx = ebp - 0xC0; tail 0x0040A000 */
    cd_ebp_lea(0x007BF1D8u, -0xC0, 0x0040A000u);
}

void sub_007BF1E3(void) {
    /* ecx = ebp - 0xA8; tail 0x0040A000 */
    cd_ebp_lea(0x007BF1E3u, -0xA8, 0x0040A000u);
}

void sub_007BF1EE(void) {
    /* ecx = ebp - 0xD8; tail 0x0040A000 */
    cd_ebp_lea(0x007BF1EEu, -0xD8, 0x0040A000u);
}

void sub_007BF1F9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF1F9u);

L_007BF1F9:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF1F9: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BF1FF: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF21A; /* 0x007BF202: je 0x7bf21a */
L_007BF208:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFFFEu; /* 0x007BF208: and dword ptr [ebp - 0x260], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x180); /* 0x007BF20F: lea ecx, [ebp - 0x180] */
    goto L_0040A000; /* 0x007BF215: jmp 0x40a000 */
L_007BF21A:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF21A: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF21B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF21Bu);

L_007BF21B:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF21B: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007BF221: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF23C; /* 0x007BF224: je 0x7bf23c */
L_007BF22A:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFFFDu; /* 0x007BF22A: and dword ptr [ebp - 0x260], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x258); /* 0x007BF231: lea ecx, [ebp - 0x258] */
    goto L_0040A000; /* 0x007BF237: jmp 0x40a000 */
L_007BF23C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF23C: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF23D(void) {
    /* ecx = *(ebp - 0x274); tail 0x0040A000 */
    cd_ebp_load(0x007BF23Du, -0x274, 0x0040A000u);
}

void sub_007BF248(void) {
    /* ecx = *(ebp - 0x26C); tail 0x0040A000 */
    cd_ebp_load(0x007BF248u, -0x26C, 0x0040A000u);
}

void sub_007BF253(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF253u);

L_007BF253:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF253: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007BF259: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF274; /* 0x007BF25C: je 0x7bf274 */
L_007BF262:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFFFBu; /* 0x007BF262: and dword ptr [ebp - 0x260], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1B0); /* 0x007BF269: lea ecx, [ebp - 0x1b0] */
    goto L_0040A000; /* 0x007BF26F: jmp 0x40a000 */
L_007BF274:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF274: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF275(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF275u);

L_007BF275:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF275: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007BF27B: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF296; /* 0x007BF27E: je 0x7bf296 */
L_007BF284:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFFF7u; /* 0x007BF284: and dword ptr [ebp - 0x260], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xF0); /* 0x007BF28B: lea ecx, [ebp - 0xf0] */
    goto L_0040A000; /* 0x007BF291: jmp 0x40a000 */
L_007BF296:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF296: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF297(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF297u);

L_007BF297:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF297: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    eax = eax & 0x10u; /* 0x007BF29D: and eax, 0x10 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF2B8; /* 0x007BF2A0: je 0x7bf2b8 */
L_007BF2A6:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFFEFu; /* 0x007BF2A6: and dword ptr [ebp - 0x260], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x210); /* 0x007BF2AD: lea ecx, [ebp - 0x210] */
    goto L_0040A000; /* 0x007BF2B3: jmp 0x40a000 */
L_007BF2B8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF2B8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF2B9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF2B9u);

L_007BF2B9:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF2B9: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20u);
    eax = eax & 0x20u; /* 0x007BF2BF: and eax, 0x20 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF2DA; /* 0x007BF2C2: je 0x7bf2da */
L_007BF2C8:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFFDFu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFFDFu; /* 0x007BF2C8: and dword ptr [ebp - 0x260], 0xffffffdf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xC0); /* 0x007BF2CF: lea ecx, [ebp - 0xc0] */
    goto L_0040A000; /* 0x007BF2D5: jmp 0x40a000 */
L_007BF2DA:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF2DA: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF2DB(void) {
    /* ecx = ebp - 0x150; tail 0x0040A000 */
    cd_ebp_lea(0x007BF2DBu, -0x150, 0x0040A000u);
}

void sub_007BF2E6(void) {
    /* ecx = ebp - 0x138; tail 0x0040A000 */
    cd_ebp_lea(0x007BF2E6u, -0x138, 0x0040A000u);
}

void sub_007BF2F1(void) {
    /* ecx = ebp - 0x108; tail 0x0040A000 */
    cd_ebp_lea(0x007BF2F1u, -0x108, 0x0040A000u);
}

void sub_007BF2FC(void) {
    /* ecx = ebp - 0x120; tail 0x0040A000 */
    cd_ebp_lea(0x007BF2FCu, -0x120, 0x0040A000u);
}

void sub_007BF307(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BF307u, 0x00409980u);
}

void sub_007BF30C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF30Cu);

L_007BF30C:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF30C: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40u);
    eax = eax & 0x40u; /* 0x007BF312: and eax, 0x40 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF32D; /* 0x007BF315: je 0x7bf32d */
L_007BF31B:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFFBFu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFFBFu; /* 0x007BF31B: and dword ptr [ebp - 0x260], 0xffffffbf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1C8); /* 0x007BF322: lea ecx, [ebp - 0x1c8] */
    goto L_0040A000; /* 0x007BF328: jmp 0x40a000 */
L_007BF32D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF32D: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF32E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF32Eu);

L_007BF32E:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF32E: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x80u);
    eax = eax & 0x80u; /* 0x007BF334: and eax, 0x80 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF354; /* 0x007BF339: je 0x7bf354 */
L_007BF33F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFF7Fu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFF7Fu; /* 0x007BF33F: and dword ptr [ebp - 0x260], 0xffffff7f */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x198); /* 0x007BF349: lea ecx, [ebp - 0x198] */
    goto L_0040A000; /* 0x007BF34F: jmp 0x40a000 */
L_007BF354:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF354: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF355(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF355u);

L_007BF355:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF355: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x100u);
    eax = eax & 0x100u; /* 0x007BF35B: and eax, 0x100 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF37B; /* 0x007BF360: je 0x7bf37b */
L_007BF366:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFEFFu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFEFFu; /* 0x007BF366: and dword ptr [ebp - 0x260], 0xfffffeff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x168); /* 0x007BF370: lea ecx, [ebp - 0x168] */
    goto L_0040A000; /* 0x007BF376: jmp 0x40a000 */
L_007BF37B:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF37B: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF37C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF37Cu);

L_007BF37C:
    eax = MEM32(ebp + (-0x260)); /* 0x007BF37C: mov eax, dword ptr [ebp - 0x260] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x200u);
    eax = eax & 0x200u; /* 0x007BF382: and eax, 0x200 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF3A2; /* 0x007BF387: je 0x7bf3a2 */
L_007BF38D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x260))); _flag_b = (uint32_t)(0xFFFFFDFFu);
    MEM32(ebp + (-0x260)) = MEM32(ebp + (-0x260)) & 0xFFFFFDFFu; /* 0x007BF38D: and dword ptr [ebp - 0x260], 0xfffffdff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xA8); /* 0x007BF397: lea ecx, [ebp - 0xa8] */
    goto L_0040A000; /* 0x007BF39D: jmp 0x40a000 */
L_007BF3A2:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF3A2: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF3A3(void) {
    /* ecx = ebp - 0x1E0; tail 0x0040A000 */
    cd_ebp_lea(0x007BF3A3u, -0x1E0, 0x0040A000u);
}

void sub_007BF3AE(void) {
    /* ecx = ebp - 0x228; tail 0x0040A000 */
    cd_ebp_lea(0x007BF3AEu, -0x228, 0x0040A000u);
}

void sub_007BF3B9(void) {
    /* ecx = ebp - 0x240; tail 0x0040A000 */
    cd_ebp_lea(0x007BF3B9u, -0x240, 0x0040A000u);
}

void sub_007BF3C4(void) {
    /* ecx = ebp - 0x1F8; tail 0x0040A000 */
    cd_ebp_lea(0x007BF3C4u, -0x1F8, 0x0040A000u);
}

void sub_007BF3CF(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BF3CFu, 0x00409980u);
}

void sub_007BF3D4(void) {
    /* ecx = *(ebp - 0x274); tail 0x0040A000 */
    cd_ebp_load(0x007BF3D4u, -0x274, 0x0040A000u);
}

void sub_007BF3DF(void) {
    /* ecx = *(ebp - 0x26C); tail 0x0040A000 */
    cd_ebp_load(0x007BF3DFu, -0x26C, 0x0040A000u);
}

void sub_007BF3EA(void) {
    /* GS cookies [edx - 0x284] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00848BC0, tail deleting destructor */
    cd_gs_cookie2(0x007BF3EAu, 0xC, -0x284, 0, -0x4, 0x00848BC0u);
}

void sub_007BF420(void) {
    /* ecx = *(ebp - 0x2D0); tail 0x0040A000 */
    cd_ebp_load(0x007BF420u, -0x2D0, 0x0040A000u);
}

void sub_007BF42B(void) {
    /* ecx = *(ebp - 0x2CC); tail 0x0040A000 */
    cd_ebp_load(0x007BF42Bu, -0x2CC, 0x0040A000u);
}

void sub_007BF436(void) {
    /* GS cookies [edx - 0x2DC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00848D10, tail deleting destructor */
    cd_gs_cookie2(0x007BF436u, 0xC, -0x2DC, 0, -0x4, 0x00848D10u);
}
