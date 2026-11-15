#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B2365(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2365u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B2365: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xF0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xF0u; /* 0x007B2368: add ecx, 0xf0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2373(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007B2373u, -0x2C, 0x0040A000u);
}

void sub_007B237B(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B237Bu, -0x30, 0x0040A000u);
}

void sub_007B2383(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B2383u, -0x28, 0x0040A000u);
}

void sub_007B238B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B238Bu, -0x28, 0x0040A000u);
}

void sub_007B2393(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2393u);

L_007B2393:
    eax = MEM32(ebp + (-0x2C)); /* 0x007B2393: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, eax); /* 0x007B2396: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B2397: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B239D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B239E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B239F(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083C130, tail deleting destructor */
    cd_gs_cookie2(0x007B239Fu, 0xC, -0x3C, 0, -0x4, 0x0083C130u);
}

void sub_007B23D0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005F31B0 */
    cd_ebp_load(0x007B23D0u, -0x10, 0x005F31B0u);
}

void sub_007B23D8(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083C1F0, tail deleting destructor */
    cd_gs_cookie(0x007B23D8u, 0xC, -0x8, 0x0083C1F0u);
}

void sub_007B2400(void) {
    /* ecx = *(ebp - 0x10); tail 0x005F06D0 */
    cd_ebp_load(0x007B2400u, -0x10, 0x005F06D0u);
}

void sub_007B2408(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083C21C, tail deleting destructor */
    cd_gs_cookie(0x007B2408u, 0xC, -0x8, 0x0083C21Cu);
}

void sub_007B2430(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2430u, -0x18, 0x0040A000u);
}

void sub_007B2438(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2438u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B2438: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B243B: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A1D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2443(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2443u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B2443: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x007B2446: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4020u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B244E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B244Eu);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B244E: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B2451: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005F0D00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2459(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2459u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B2459: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5Cu; /* 0x007B245C: add ecx, 0x5c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A1D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2464(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2464u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B2464: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x70u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x70u; /* 0x007B2467: add ecx, 0x70 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005F0D60u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B246F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B246Fu);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B246F: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x84u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x84u; /* 0x007B2472: add ecx, 0x84 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4020u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B247D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B247Du);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B247D: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x98u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x98u; /* 0x007B2480: add ecx, 0x98 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4080u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B248B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B248Bu);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B248B: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB8u; /* 0x007B248E: add ecx, 0xb8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2499(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2499u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B2499: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xD0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xD0u; /* 0x007B249C: add ecx, 0xd0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3C10u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B24A7(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B24A7u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B24A7: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xE4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xE4u; /* 0x007B24AA: add ecx, 0xe4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B24B5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B24B5u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B24B5: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xF0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xF0u; /* 0x007B24B8: add ecx, 0xf0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B24C3(void) {
    /* ecx = ebp - 0x24; tail 0x00419790 */
    cd_ebp_lea(0x007B24C3u, -0x24, 0x00419790u);
}

void sub_007B24CB(void) {
    /* ecx = ebp - 0x38; tail 0x005F3D00 */
    cd_ebp_lea(0x007B24CBu, -0x38, 0x005F3D00u);
}

void sub_007B24D3(void) {
    /* ecx = ebp - 0x24; tail 0x00419790 */
    cd_ebp_lea(0x007B24D3u, -0x24, 0x00419790u);
}

void sub_007B24DB(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC0F0 */
    cd_ebp_load(0x007B24DBu, -0x14, 0x005EC0F0u);
}

void sub_007B24E3(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC870 */
    cd_ebp_load(0x007B24E3u, -0x14, 0x005EC870u);
}

void sub_007B24EB(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC940 */
    cd_ebp_load(0x007B24EBu, -0x14, 0x005EC940u);
}

void sub_007B24F3(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B24F3u);

L_007B24F3:
    ecx = MEM32(ebp + (-0x14)); /* 0x007B24F3: mov ecx, dword ptr [ebp - 0x14] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC278)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B24FC(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EB980 */
    cd_ebp_load(0x007B24FCu, -0x14, 0x005EB980u);
}

void sub_007B2504(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EB960 */
    cd_ebp_load(0x007B2504u, -0x14, 0x005EB960u);
}

void sub_007B250C(void) {
    /* ecx = *(ebp - 0x14); tail 0x005F06D0 */
    cd_ebp_load(0x007B250Cu, -0x14, 0x005F06D0u);
}

void sub_007B2514(void) {
    /* ecx = *(ebp - 0x14); tail 0x00496470 */
    cd_ebp_load(0x007B2514u, -0x14, 0x00496470u);
}

void sub_007B251C(void) {
    /* ecx = *(ebp - 0x14); tail 0x005F31B0 */
    cd_ebp_load(0x007B251Cu, -0x14, 0x005F31B0u);
}

void sub_007B2524(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EB960 */
    cd_ebp_load(0x007B2524u, -0x14, 0x005EB960u);
}

void sub_007B252C(void) {
    /* ecx = *(ebp - 0x14); tail 0x00496470 */
    cd_ebp_load(0x007B252Cu, -0x14, 0x00496470u);
}

void sub_007B2534(void) {
    /* GS cookie [edx - 0x3C] from [edx + 0xC], vtable 0x0083C248, tail deleting destructor */
    cd_gs_cookie(0x007B2534u, 0xC, -0x3C, 0x0083C248u);
}

void sub_007B2550(void) {
    /* ecx = ebp - 0x1C; tail 0x005EB8A0 */
    cd_ebp_lea(0x007B2550u, -0x1C, 0x005EB8A0u);
}

void sub_007B2558(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x0083C340, tail deleting destructor */
    cd_gs_cookie(0x007B2558u, -0x1C, -0x20, 0x0083C340u);
}

void sub_007B2580(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B2580u, -0x1C, 0x00419790u);
}

void sub_007B2588(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2588u, -0x30, 0x005F3D00u);
}

void sub_007B2590(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B2590u, -0x1C, 0x00419790u);
}

void sub_007B2598(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2598u, -0x30, 0x005F3D00u);
}

void sub_007B25A0(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B25A0u, -0x1C, 0x00419790u);
}

void sub_007B25A8(void) {
    /* GS cookie [edx - 0x38] from [edx - 0x34], vtable 0x0083C36C, tail deleting destructor */
    cd_gs_cookie(0x007B25A8u, -0x34, -0x38, 0x0083C36Cu);
}

void sub_007B25D0(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B25D0u, -0x30, 0x005F3D00u);
}

void sub_007B25D8(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B25D8u, -0x1C, 0x00419790u);
}

void sub_007B25E0(void) {
    /* ecx = ebp - 0x50; tail 0x005F3D00 */
    cd_ebp_lea(0x007B25E0u, -0x50, 0x005F3D00u);
}

void sub_007B25E8(void) {
    /* ecx = ebp - 0x3C; tail 0x00419790 */
    cd_ebp_lea(0x007B25E8u, -0x3C, 0x00419790u);
}

void sub_007B25F0(void) {
    /* GS cookie [edx - 0x68] from [edx - 0x64], vtable 0x0083C3B8, tail deleting destructor */
    cd_gs_cookie(0x007B25F0u, -0x64, -0x68, 0x0083C3B8u);
}

void sub_007B2610(void) {
    /* ecx = ebp - 0x444; tail 0x0044E450 */
    cd_ebp_lea(0x007B2610u, -0x444, 0x0044E450u);
}

void sub_007B261B(void) {
    /* ecx = ebp - 0x440; tail 0x005F3D00 */
    cd_ebp_lea(0x007B261Bu, -0x440, 0x005F3D00u);
}

void sub_007B2626(void) {
    /* ecx = ebp - 0x440; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2626u, -0x440, 0x005F3D00u);
}

void sub_007B2631(void) {
    /* ecx = ebp - 0x464; tail 0x00419790 */
    cd_ebp_lea(0x007B2631u, -0x464, 0x00419790u);
}

void sub_007B263C(void) {
    /* ecx = ebp - 0x478; tail 0x005F3D00 */
    cd_ebp_lea(0x007B263Cu, -0x478, 0x005F3D00u);
}

void sub_007B2647(void) {
    /* ecx = ebp - 0x498; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2647u, -0x498, 0x005F3D00u);
}

void sub_007B2652(void) {
    /* ecx = ebp - 0x464; tail 0x00419790 */
    cd_ebp_lea(0x007B2652u, -0x464, 0x00419790u);
}

void sub_007B265D(void) {
    /* ecx = ebp - 0x42C; tail 0x00419790 */
    cd_ebp_lea(0x007B265Du, -0x42C, 0x00419790u);
}

void sub_007B2668(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2668u);
    ecx = MEM32(ebp + (-0x458)); /* 0x007B2668: mov ecx, dword ptr [ebp - 0x458] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B266E: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2676(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2676u);

L_007B2676:
    eax = MEM32(ebp + (-0x44C)); /* 0x007B2676: mov eax, dword ptr [ebp - 0x44c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B267C: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B2697; /* 0x007B267F: je 0x7b2697 */
L_007B2685:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x44C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x44C)) = MEM32(ebp + (-0x44C)) & 0xFFFFFFFEu; /* 0x007B2685: and dword ptr [ebp - 0x44c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x458)); /* 0x007B268C: mov ecx, dword ptr [ebp - 0x458] */
    goto L_005F3D00; /* 0x007B2692: jmp 0x5f3d00 */
L_007B2697:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B2697: ret  */
    L_005F3D00: RECOMP_ITAIL(0x005F3D00u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B2698(void) {
    /* ecx = ebp - 0x42C; tail 0x00419790 */
    cd_ebp_lea(0x007B2698u, -0x42C, 0x00419790u);
}

void sub_007B26A3(void) {
    /* ecx = ebp - 0x440; tail 0x005F3D00 */
    cd_ebp_lea(0x007B26A3u, -0x440, 0x005F3D00u);
}

void sub_007B26AE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B26AEu);
    ecx = MEM32(ebp + (-0x444)); /* 0x007B26AE: mov ecx, dword ptr [ebp - 0x444] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B26B4: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B26BC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B26BCu);
    ecx = MEM32(ebp + (-0x458)); /* 0x007B26BC: mov ecx, dword ptr [ebp - 0x458] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B26C2: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B26CA(void) {
    /* ecx = ebp - 0x42C; tail 0x00419790 */
    cd_ebp_lea(0x007B26CAu, -0x42C, 0x00419790u);
}

void sub_007B26D5(void) {
    /* GS cookies [edx - 0x4A8] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083C400, tail deleting destructor */
    cd_gs_cookie2(0x007B26D5u, 0xC, -0x4A8, 0, -0x4, 0x0083C400u);
}

void sub_007B2700(void) {
    /* ecx = ebp - 0x28; tail 0x00419790 */
    cd_ebp_lea(0x007B2700u, -0x28, 0x00419790u);
}

void sub_007B2708(void) {
    /* ecx = ebp - 0x3C; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2708u, -0x3C, 0x005F3D00u);
}

void sub_007B2710(void) {
    /* ecx = ebp - 0x28; tail 0x00419790 */
    cd_ebp_lea(0x007B2710u, -0x28, 0x00419790u);
}

void sub_007B2718(void) {
    /* GS cookie [edx - 0x40] from [edx + 0xC], vtable 0x0083C4A0, tail deleting destructor */
    cd_gs_cookie(0x007B2718u, 0xC, -0x40, 0x0083C4A0u);
}

void sub_007B2740(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083C4DC, tail deleting destructor */
    cd_gs_cookie(0x007B2740u, 0xC, -0x18, 0x0083C4DCu);
}

void sub_007B2760(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083C534, tail deleting destructor */
    cd_gs_cookie(0x007B2760u, 0xC, -0x18, 0x0083C534u);
}

void sub_007B2780(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB960 */
    cd_ebp_load(0x007B2780u, -0x10, 0x005EB960u);
}

void sub_007B2788(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083C58C, tail deleting destructor */
    cd_gs_cookie(0x007B2788u, 0xC, -0x10, 0x0083C58Cu);
}

void sub_007B27B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005F31B0 */
    cd_ebp_load(0x007B27B0u, -0x10, 0x005F31B0u);
}

void sub_007B27B8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083C5B8, tail deleting destructor */
    cd_gs_cookie(0x007B27B8u, 0xC, -0x10, 0x0083C5B8u);
}

void sub_007B27E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005F06D0 */
    cd_ebp_load(0x007B27E0u, -0x10, 0x005F06D0u);
}

void sub_007B27E8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083C5E4, tail deleting destructor */
    cd_gs_cookie(0x007B27E8u, 0xC, -0x10, 0x0083C5E4u);
}

void sub_007B2810(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB980 */
    cd_ebp_load(0x007B2810u, -0x10, 0x005EB980u);
}

void sub_007B2818(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083C610, tail deleting destructor */
    cd_gs_cookie(0x007B2818u, 0xC, -0x10, 0x0083C610u);
}

void sub_007B2840(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2840u, 0x00409980u);
}

void sub_007B2845(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083C63C, tail deleting destructor */
    cd_gs_cookie(0x007B2845u, 0xC, -0x18, 0x0083C63Cu);
}

void sub_007B2860(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2860u, -0x1C, 0x0040A000u);
}

void sub_007B2868(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B2868u, -0x20, 0x0040A000u);
}

void sub_007B2870(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x0083C69C, tail deleting destructor */
    cd_gs_cookie(0x007B2870u, 0xC, -0x28, 0x0083C69Cu);
}

void sub_007B2890(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2890u, -0x1C, 0x0040A000u);
}

void sub_007B2898(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B2898u, -0x20, 0x0040A000u);
}

void sub_007B28A0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083C6D0, tail deleting destructor */
    cd_gs_cookie(0x007B28A0u, 0xC, -0x20, 0x0083C6D0u);
}

void sub_007B28C0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B28C0u, -0x18, 0x0040A000u);
}

void sub_007B28C8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B28C8u, -0x14, 0x0040A000u);
}

void sub_007B28D0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B28D0u, -0x14, 0x0040A000u);
}

void sub_007B28D8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B28D8u, -0x18, 0x0040A000u);
}

void sub_007B28E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B28E0u, -0x14, 0x0040A000u);
}

void sub_007B28E8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B28E8u, -0x18, 0x0040A000u);
}

void sub_007B28F0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B28F0u, -0x14, 0x0040A000u);
}

void sub_007B28F8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B28F8u, -0x18, 0x0040A000u);
}

void sub_007B2900(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B2900u, -0x14, 0x0040A000u);
}

void sub_007B2908(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2908u, -0x18, 0x0040A000u);
}

void sub_007B2910(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B2910u, -0x14, 0x0040A000u);
}
