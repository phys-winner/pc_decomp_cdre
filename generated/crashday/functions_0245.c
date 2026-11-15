#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B8603(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8603u, -0x28, 0x0040A000u);
}

void sub_007B860B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B860Bu, -0x40, 0x0040A000u);
}

void sub_007B8613(void) {
    /* GS cookies [edx - 0xDC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00842740, tail deleting destructor */
    cd_gs_cookie2(0x007B8613u, 0xC, -0xDC, 0, -0x4, 0x00842740u);
}

void sub_007B8640(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8640u, -0x2C, 0x0040A000u);
}

void sub_007B8648(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B8648u, -0x48, 0x0040A000u);
}

void sub_007B8650(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007B8650u, -0x4C, 0x0040A000u);
}

void sub_007B8658(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007B8658u, -0x4C, 0x0040A000u);
}

void sub_007B8660(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B8660u, -0x48, 0x0040A000u);
}

void sub_007B8668(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8668u);

L_007B8668:
    eax = MEM32(ebp + (-0x4C)); /* 0x007B8668: mov eax, dword ptr [ebp - 0x4c] */
    PUSH32(esp, eax); /* 0x007B866B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B866C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B8672: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B8673: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B8674(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007B8674u, -0x4C, 0x0040A000u);
}

void sub_007B867C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B867Cu);

L_007B867C:
    eax = MEM32(ebp + (-0x4C)); /* 0x007B867C: mov eax, dword ptr [ebp - 0x4c] */
    PUSH32(esp, eax); /* 0x007B867F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B8680: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B8686: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B8687: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B8688(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B8688u, -0x44, 0x0040A000u);
}

void sub_007B8690(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00842808, tail deleting destructor */
    cd_gs_cookie2(0x007B8690u, 0xC, -0x58, 0, -0x8, 0x00842808u);
}

void sub_007B86C0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B86C0u, 0x8, 0x0040A000u);
}

void sub_007B86C8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B86C8u, -0x10, 0x0040A000u);
}

void sub_007B86D0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B86D0u, -0x14, 0x0040A000u);
}

void sub_007B86D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B86D8u, -0x14, 0x0040A000u);
}

void sub_007B86E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B86E0u, -0x10, 0x0040A000u);
}

void sub_007B86E8(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00842878, tail deleting destructor */
    cd_gs_cookie(0x007B86E8u, 0xC, -0x1C, 0x00842878u);
}

void sub_007B8710(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B8710u, -0xAC, 0x0040A000u);
}

void sub_007B871B(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B871Bu, -0xB0, 0x0040A000u);
}

void sub_007B8726(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B8726u, -0xB0, 0x0040A000u);
}

void sub_007B8731(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B8731u, -0xAC, 0x0040A000u);
}

void sub_007B873C(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B873Cu, -0xB8, 0x0040A000u);
}

void sub_007B8747(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007B8747u, -0xB4, 0x0040A000u);
}

void sub_007B8752(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007B8752u, -0xB4, 0x0040A000u);
}

void sub_007B875D(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B875Du, -0xB8, 0x0040A000u);
}

void sub_007B8768(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B8768u, -0xB0, 0x0040A000u);
}

void sub_007B8773(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B8773u, -0xAC, 0x0040A000u);
}

void sub_007B877E(void) {
    /* ecx = ebp - 0xA8; tail 0x0040A000 */
    cd_ebp_lea(0x007B877Eu, -0xA8, 0x0040A000u);
}

void sub_007B8789(void) {
    /* ecx = ebp - 0x90; tail 0x0040A000 */
    cd_ebp_lea(0x007B8789u, -0x90, 0x0040A000u);
}

void sub_007B8794(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007B8794u, -0xB4, 0x0040A000u);
}

void sub_007B879F(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B879Fu, -0xB8, 0x0040A000u);
}

void sub_007B87AA(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B87AAu, -0xB0, 0x0040A000u);
}

void sub_007B87B5(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B87B5u, -0xAC, 0x0040A000u);
}

void sub_007B87C0(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007B87C0u, -0xB4, 0x0040A000u);
}

void sub_007B87CB(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B87CBu, -0xB8, 0x0040A000u);
}

void sub_007B87D6(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B87D6u, -0xB0, 0x0040A000u);
}

void sub_007B87E1(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B87E1u, -0xAC, 0x0040A000u);
}

void sub_007B87EC(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007B87ECu, -0xB4, 0x0040A000u);
}

void sub_007B87F7(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B87F7u, -0xB8, 0x0040A000u);
}

void sub_007B8802(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B8802u, -0xB0, 0x0040A000u);
}

void sub_007B880D(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B880Du, -0xAC, 0x0040A000u);
}

void sub_007B8818(void) {
    /* GS cookies [edx - 0xCC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008428C8, tail deleting destructor */
    cd_gs_cookie2(0x007B8818u, 0xC, -0xCC, 0, -0x4, 0x008428C8u);
}

void sub_007B8840(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8840u, -0x2C, 0x0040A000u);
}

void sub_007B8848(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B8848u, -0x30, 0x0040A000u);
}

void sub_007B8850(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B8850u, -0x34, 0x0040A000u);
}

void sub_007B8858(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B8858u, -0x34, 0x0040A000u);
}

void sub_007B8860(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B8860u, -0x30, 0x0040A000u);
}

void sub_007B8868(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B8868u, -0x38, 0x0040A000u);
}

void sub_007B8870(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B8870u, -0x3C, 0x0040A000u);
}

void sub_007B8878(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008429B8, tail deleting destructor */
    cd_gs_cookie2(0x007B8878u, 0xC, -0x40, 0, -0x8, 0x008429B8u);
}

void sub_007B88A0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007B88A0u, -0x5C, 0x0040A000u);
}

void sub_007B88A8(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B88A8u, -0x60, 0x0040A000u);
}

void sub_007B88B0(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00842A14, tail deleting destructor */
    cd_gs_cookie2(0x007B88B0u, 0xC, -0x68, 0, -0x8, 0x00842A14u);
}

void sub_007B88E0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B88E0u, -0x2C, 0x0040A000u);
}

void sub_007B88E8(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B88E8u, -0x3C, 0x0040A000u);
}

void sub_007B88F0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B88F0u, -0x30, 0x0040A000u);
}

void sub_007B88F8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B88F8u, -0x38, 0x0040A000u);
}

void sub_007B8900(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B8900u, -0x34, 0x0040A000u);
}

void sub_007B8908(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0xC, vtable 0x00842A48, tail deleting destructor */
    cd_gs_cookie2(0x007B8908u, -0x3C, -0x40, 0xC, -0x8, 0x00842A48u);
}

void sub_007B8930(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8930u, -0x28, 0x0040A000u);
}

void sub_007B8938(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007B8938u, -0x2C, 0x0040A000u);
}

void sub_007B8940(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B8940u, -0x38, 0x0040A000u);
}

void sub_007B8948(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B8948u, -0x30, 0x0040A000u);
}

void sub_007B8950(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B8950u, -0x34, 0x0040A000u);
}

void sub_007B8958(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00842AA4, tail deleting destructor */
    cd_gs_cookie2(0x007B8958u, 0xC, -0x3C, 0, -0x4, 0x00842AA4u);
}

void sub_007B8980(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8980u, -0x2C, 0x0040A000u);
}

void sub_007B8988(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B8988u, -0x3C, 0x0040A000u);
}

void sub_007B8990(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B8990u, -0x34, 0x0040A000u);
}

void sub_007B8998(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B8998u, -0x34, 0x0040A000u);
}

void sub_007B89A0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B89A0u, -0x3C, 0x0040A000u);
}

void sub_007B89A8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B89A8u, -0x34, 0x0040A000u);
}

void sub_007B89B0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B89B0u, -0x3C, 0x0040A000u);
}

void sub_007B89B8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B89B8u, -0x34, 0x0040A000u);
}

void sub_007B89C0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B89C0u, -0x3C, 0x0040A000u);
}

void sub_007B89C8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B89C8u, -0x30, 0x0040A000u);
}

void sub_007B89D0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B89D0u, -0x38, 0x0040A000u);
}

void sub_007B89D8(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0xC, vtable 0x00842B00, tail deleting destructor */
    cd_gs_cookie2(0x007B89D8u, -0x3C, -0x40, 0xC, -0x8, 0x00842B00u);
}

void sub_007B8A00(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B8A00u, 0x8, 0x0040A000u);
}

void sub_007B8A08(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B8A08u, -0x10, 0x0040A000u);
}

void sub_007B8A10(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007B8A10u, 0xC, 0x0040A000u);
}

void sub_007B8A18(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B8A18u, 0x8, 0x0040A000u);
}

void sub_007B8A20(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00842B80, tail deleting destructor */
    cd_gs_cookie(0x007B8A20u, 0xC, -0x18, 0x00842B80u);
}

void sub_007B8A40(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B8A40u, -0x60, 0x0040A000u);
}

void sub_007B8A48(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007B8A48u, -0x5C, 0x0040A000u);
}

void sub_007B8A50(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx - 0x64], eax += 0xC, vtable 0x00842BC4, tail deleting destructor */
    cd_gs_cookie2(0x007B8A50u, -0x64, -0x68, 0xC, -0x8, 0x00842BC4u);
}

void sub_007B8A80(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007B8A80u, -0x98, 0x0040A000u);
}

void sub_007B8A8B(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007B8A8Bu, -0xA0, 0x0040A000u);
}

void sub_007B8A96(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B8A96u, -0xB0, 0x0040A000u);
}

void sub_007B8AA1(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B8AA1u, -0xAC, 0x0040A000u);
}

void sub_007B8AAC(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B8AACu, -0xAC, 0x0040A000u);
}

void sub_007B8AB7(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B8AB7u, -0xB0, 0x0040A000u);
}

void sub_007B8AC2(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007B8AC2u, -0xA0, 0x0040A000u);
}

void sub_007B8ACD(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007B8ACDu, -0x98, 0x0040A000u);
}

void sub_007B8AD8(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007B8AD8u, -0xAC, 0x0040A000u);
}

void sub_007B8AE3(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B8AE3u, -0xB0, 0x0040A000u);
}

void sub_007B8AEE(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007B8AEEu, -0xA0, 0x0040A000u);
}

void sub_007B8AF9(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007B8AF9u, -0x98, 0x0040A000u);
}

void sub_007B8B04(void) {
    /* GS cookies [edx - 0xB0] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00842BF8, tail deleting destructor */
    cd_gs_cookie2(0x007B8B04u, 0xC, -0xB0, 0, -0x8, 0x00842BF8u);
}
