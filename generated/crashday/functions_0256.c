#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BC179(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC179u);

L_007BC179:
    ecx = ebp + (-0x64); /* 0x007BC179: lea ecx, [ebp - 0x64] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC182(void) {
    /* ecx = ebp - 0x64; tail 0x00664A80 */
    cd_ebp_lea(0x007BC182u, -0x64, 0x00664A80u);
}

void sub_007BC18A(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BC18Au, 0x00409980u);
}

void sub_007BC18F(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00845D20, tail deleting destructor */
    cd_gs_cookie2(0x007BC18Fu, 0xC, -0x78, 0, -0x8, 0x00845D20u);
}

void sub_007BC1C0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BC1C0u, -0x44, 0x0040A000u);
}

void sub_007BC1C8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC1C8u, -0x2C, 0x0040A000u);
}

void sub_007BC1D0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC1D0u);

L_007BC1D0:
    eax = MEM32(ebp + (-0x54)); /* 0x007BC1D0: mov eax, dword ptr [ebp - 0x54] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BC1D3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BC1E8; /* 0x007BC1D6: je 0x7bc1e8 */
L_007BC1DC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x54))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x54)) = MEM32(ebp + (-0x54)) & 0xFFFFFFFEu; /* 0x007BC1DC: and dword ptr [ebp - 0x54], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x68)); /* 0x007BC1E0: mov ecx, dword ptr [ebp - 0x68] */
    goto L_0040A000; /* 0x007BC1E3: jmp 0x40a000 */
L_007BC1E8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BC1E8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BC1E9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC1E9u);

L_007BC1E9:
    ecx = ebp + (-0x64); /* 0x007BC1E9: lea ecx, [ebp - 0x64] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC1F2(void) {
    /* ecx = ebp - 0x64; tail 0x00664A80 */
    cd_ebp_lea(0x007BC1F2u, -0x64, 0x00664A80u);
}

void sub_007BC1FA(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BC1FAu, 0x00409980u);
}

void sub_007BC1FF(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00845D74, tail deleting destructor */
    cd_gs_cookie2(0x007BC1FFu, 0xC, -0x78, 0, -0x8, 0x00845D74u);
}

void sub_007BC230(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC230u);

L_007BC230:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC230: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC239(void) {
    /* ecx = *(ebp - 0x10); tail 0x00664A80 */
    cd_ebp_load(0x007BC239u, -0x10, 0x00664A80u);
}

void sub_007BC241(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00845DC8, tail deleting destructor */
    cd_gs_cookie(0x007BC241u, 0xC, -0xC, 0x00845DC8u);
}

void sub_007BC260(void) {
    /* ecx = 0x00921990; tail 0x0040B340 */
    cd_ecx_set(0x007BC260u, 0x00921990u, 0x0040B340u);
}

void sub_007BC26A(void) {
    /* ecx = 0x00921990; tail 0x0040B2E0 */
    cd_ecx_set(0x007BC26Au, 0x00921990u, 0x0040B2E0u);
}

void sub_007BC274(void) {
    /* ecx = 0x00921990; tail 0x0040B290 */
    cd_ecx_set(0x007BC274u, 0x00921990u, 0x0040B290u);
}

void sub_007BC27E(void) {
    /* ecx = 0x00921990; tail 0x00666750 */
    cd_ecx_set(0x007BC27Eu, 0x00921990u, 0x00666750u);
}

void sub_007BC288(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00845DFC, tail deleting destructor */
    cd_gs_cookie(0x007BC288u, 0xC, -0x4, 0x00845DFCu);
}

void sub_007BC2B0(void) {
    /* ecx = 0x00921990; tail 0x00666750 */
    cd_ecx_set(0x007BC2B0u, 0x00921990u, 0x00666750u);
}

void sub_007BC2BA(void) {
    /* ecx = 0x00921990; tail 0x0040B290 */
    cd_ecx_set(0x007BC2BAu, 0x00921990u, 0x0040B290u);
}

void sub_007BC2C4(void) {
    /* ecx = 0x00921990; tail 0x0040B2E0 */
    cd_ecx_set(0x007BC2C4u, 0x00921990u, 0x0040B2E0u);
}

void sub_007BC2CE(void) {
    /* ecx = 0x00921990; tail 0x0040B340 */
    cd_ecx_set(0x007BC2CEu, 0x00921990u, 0x0040B340u);
}

void sub_007BC2D8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00845E40, tail deleting destructor */
    cd_gs_cookie(0x007BC2D8u, 0xC, -0x10, 0x00845E40u);
}

void sub_007BC300(void) {
    /* ecx = *(ebp - 0x10); tail 0x00666750 */
    cd_ebp_load(0x007BC300u, -0x10, 0x00666750u);
}

void sub_007BC308(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007BC308u, -0x10, 0x0040B290u);
}

void sub_007BC310(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007BC310u, -0x10, 0x0040B2E0u);
}

void sub_007BC318(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007BC318u, -0x10, 0x0040B340u);
}

void sub_007BC320(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00845E84, tail deleting destructor */
    cd_gs_cookie(0x007BC320u, 0xC, -0x10, 0x00845E84u);
}

void sub_007BC340(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BC340u, -0x14, 0x0040A000u);
}

void sub_007BC348(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC348u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BC348: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BC34B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC353(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040B140 */
    cd_ebp_load(0x007BC353u, -0x18, 0x0040B140u);
}

void sub_007BC35B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC35Bu);
    ecx = MEM32(ebp + (-0x18)); /* 0x007BC35B: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007BC35E: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC366(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC366u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007BC366: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BC369: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC371(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040B330 */
    cd_ebp_load(0x007BC371u, -0x1C, 0x0040B330u);
}

void sub_007BC379(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040B330 */
    cd_ebp_load(0x007BC379u, -0x1C, 0x0040B330u);
}

void sub_007BC381(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040B330 */
    cd_ebp_load(0x007BC381u, -0x1C, 0x0040B330u);
}

void sub_007BC389(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00845EC8, tail deleting destructor */
    cd_gs_cookie(0x007BC389u, 0xC, -0x20, 0x00845EC8u);
}

void sub_007BC3B0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00845F30, tail deleting destructor */
    cd_gs_cookie(0x007BC3B0u, 0xC, -0x1C, 0x00845F30u);
}

void sub_007BC3D0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BC3D0u, 0x00409980u);
}

void sub_007BC3D5(void) {
    /* ecx = *(ebp - 0x20); tail 0x00667480 */
    cd_ebp_load(0x007BC3D5u, -0x20, 0x00667480u);
}

void sub_007BC3DD(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00845F88, tail deleting destructor */
    cd_gs_cookie(0x007BC3DDu, 0xC, -0x24, 0x00845F88u);
}

void sub_007BC400(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00845FF0, tail deleting destructor */
    cd_gs_cookie(0x007BC400u, 0xC, -0x1C, 0x00845FF0u);
}

void sub_007BC420(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BC420u, 0x8, 0x0040A000u);
}

void sub_007BC428(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC428u);
    ecx = MEM32(ebp + 0x8); /* 0x007BC428: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BC42B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC433(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00846048, tail deleting destructor */
    cd_gs_cookie(0x007BC433u, 0xC, -0xC, 0x00846048u);
}

void sub_007BC450(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084607C, tail deleting destructor */
    cd_gs_cookie(0x007BC450u, 0xC, -0x18, 0x0084607Cu);
}

void sub_007BC470(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008460D4, tail deleting destructor */
    cd_gs_cookie(0x007BC470u, 0xC, -0x1C, 0x008460D4u);
}

void sub_007BC490(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BC490u, -0x10, 0x0040A000u);
}

void sub_007BC498(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC498u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC498: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BC49B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC4A3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084612C, tail deleting destructor */
    cd_gs_cookie(0x007BC4A3u, 0xC, -0xC, 0x0084612Cu);
}

void sub_007BC4C0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BC4C0u, -0x10, 0x0040A000u);
}

void sub_007BC4C8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x007BC4C8u, -0x14, 0x0040B330u);
}

void sub_007BC4D0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040B140 */
    cd_ebp_load(0x007BC4D0u, 0x8, 0x0040B140u);
}

void sub_007BC4D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x007BC4D8u, -0x14, 0x0040B330u);
}

void sub_007BC4E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC4E0u);
    ecx = MEM32(ebp + 0x8); /* 0x007BC4E0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007BC4E3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC4EB(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x007BC4EBu, -0x14, 0x0040B330u);
}

void sub_007BC4F3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC4F3u);
    ecx = MEM32(ebp + 0x8); /* 0x007BC4F3: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BC4F6: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC4FE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC4FEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC4FE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BC501: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC509(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00846160, tail deleting destructor */
    cd_gs_cookie(0x007BC509u, 0xC, -0x10, 0x00846160u);
}

void sub_007BC530(void) {
    /* ecx = *(ebp - 0x10); tail 0x00419790 */
    cd_ebp_load(0x007BC530u, -0x10, 0x00419790u);
}

void sub_007BC538(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008461C8, tail deleting destructor */
    cd_gs_cookie(0x007BC538u, 0xC, -0xC, 0x008461C8u);
}

void sub_007BC560(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BC560u, 0x00409980u);
}

void sub_007BC565(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BC565u, 0x00409980u);
}

void sub_007BC56A(void) {
    /* ecx = *(ebp - 0x120); tail 0x0040A000 */
    cd_ebp_load(0x007BC56Au, -0x120, 0x0040A000u);
}

void sub_007BC575(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BC575u, -0x14, 0x0040A000u);
}

void sub_007BC57D(void) {
    /* GS cookies [edx - 0x134] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008461F4, tail deleting destructor */
    cd_gs_cookie2(0x007BC57Du, 0xC, -0x134, 0, -0x4, 0x008461F4u);
}

void sub_007BC5B0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00846238, tail deleting destructor */
    cd_gs_cookie(0x007BC5B0u, 0xC, -0x18, 0x00846238u);
}

void sub_007BC5D0(void) {
    /* ecx = *(ebp - 0x11C); tail 0x0040A000 */
    cd_ebp_load(0x007BC5D0u, -0x11C, 0x0040A000u);
}

void sub_007BC5DB(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BC5DBu, -0x14, 0x0040A000u);
}

void sub_007BC5E3(void) {
    /* GS cookies [edx - 0x12C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00846290, tail deleting destructor */
    cd_gs_cookie2(0x007BC5E3u, 0xC, -0x12C, 0, -0x4, 0x00846290u);
}

void sub_007BC610(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008462C4, tail deleting destructor */
    cd_gs_cookie(0x007BC610u, 0xC, -0x1C, 0x008462C4u);
}

void sub_007BC630(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007BC630u, -0x130, 0x0040A000u);
}

void sub_007BC63B(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007BC63Bu, -0x148, 0x0040A000u);
}

void sub_007BC646(void) {
    /* GS cookies [edx - 0x160] and [edx - 0x8] from [edx - 0x15C], eax += 0x8, vtable 0x0084631C, tail deleting destructor */
    cd_gs_cookie2(0x007BC646u, -0x15C, -0x160, 0x8, -0x8, 0x0084631Cu);
}

void sub_007BC680(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007BC680u, 0x20, 0x0040A000u);
}

void sub_007BC688(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007BC688u, 0x8, 0x0040A000u);
}

void sub_007BC690(void) {
    /* ecx = ebp - 0x3C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC690u, -0x3C, 0x0040A000u);
}

void sub_007BC698(void) {
    /* ecx = ebp - 0xB4; tail 0x0040A000 */
    cd_ebp_lea(0x007BC698u, -0xB4, 0x0040A000u);
}

void sub_007BC6A3(void) {
    /* ecx = ebp - 0x84; tail 0x0040A000 */
    cd_ebp_lea(0x007BC6A3u, -0x84, 0x0040A000u);
}

void sub_007BC6AE(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC6AEu, -0x6C, 0x0040A000u);
}

void sub_007BC6B6(void) {
    /* ecx = ebp - 0x54; tail 0x0040A000 */
    cd_ebp_lea(0x007BC6B6u, -0x54, 0x0040A000u);
}

void sub_007BC6BE(void) {
    /* ecx = ebp - 0x9C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC6BEu, -0x9C, 0x0040A000u);
}

void sub_007BC6C9(void) {
    /* GS cookies [edx - 0xB4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00846370, tail deleting destructor */
    cd_gs_cookie2(0x007BC6C9u, 0xC, -0xB4, 0, -0x4, 0x00846370u);
}

void sub_007BC700(void) {
    /* ecx = ebp + 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x007BC700u, 0x38, 0x0040A000u);
}

void sub_007BC708(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007BC708u, 0x20, 0x0040A000u);
}

void sub_007BC710(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007BC710u, 0x8, 0x0040A000u);
}

void sub_007BC718(void) {
    /* ecx = ebp - 0x3C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC718u, -0x3C, 0x0040A000u);
}

void sub_007BC720(void) {
    /* ecx = ebp - 0x9C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC720u, -0x9C, 0x0040A000u);
}

void sub_007BC72B(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC72Bu, -0x6C, 0x0040A000u);
}

void sub_007BC733(void) {
    /* ecx = ebp - 0x84; tail 0x0040A000 */
    cd_ebp_lea(0x007BC733u, -0x84, 0x0040A000u);
}

void sub_007BC73E(void) {
    /* ecx = ebp - 0x54; tail 0x0040A000 */
    cd_ebp_lea(0x007BC73Eu, -0x54, 0x0040A000u);
}

void sub_007BC746(void) {
    /* ecx = ebp - 0x54; tail 0x0040A000 */
    cd_ebp_lea(0x007BC746u, -0x54, 0x0040A000u);
}

void sub_007BC74E(void) {
    /* ecx = ebp - 0x84; tail 0x0040A000 */
    cd_ebp_lea(0x007BC74Eu, -0x84, 0x0040A000u);
}

void sub_007BC759(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC759u, -0x6C, 0x0040A000u);
}

void sub_007BC761(void) {
    /* ecx = ebp - 0x9C; tail 0x0040A000 */
    cd_ebp_lea(0x007BC761u, -0x9C, 0x0040A000u);
}

void sub_007BC76C(void) {
    /* GS cookies [edx - 0xA4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008463D8, tail deleting destructor */
    cd_gs_cookie2(0x007BC76Cu, 0xC, -0xA4, 0, -0x4, 0x008463D8u);
}

void sub_007BC7A0(void) {
    /* ecx = ebp + 0x50; tail 0x0040A000 */
    cd_ebp_lea(0x007BC7A0u, 0x50, 0x0040A000u);
}

void sub_007BC7A8(void) {
    /* ecx = ebp + 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x007BC7A8u, 0x38, 0x0040A000u);
}

void sub_007BC7B0(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007BC7B0u, 0x20, 0x0040A000u);
}
