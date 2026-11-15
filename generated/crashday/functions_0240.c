#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B6500(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6500u);

L_007B6500:
    eax = MEM32(0x9281A0); /* 0x007B6500: mov eax, dword ptr [0x9281a0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B6505: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x9281A0) = eax; /* 0x007B6508: mov dword ptr [0x9281a0], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B650D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B650E(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00840138, tail deleting destructor */
    cd_gs_cookie(0x007B650Eu, 0xC, -0x14, 0x00840138u);
}

void sub_007B6530(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B6530u, -0x2C, 0x0040A000u);
}

void sub_007B6538(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6538u);

L_007B6538:
    eax = MEM32(0x928188); /* 0x007B6538: mov eax, dword ptr [0x928188] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B653D: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928188) = eax; /* 0x007B6540: mov dword ptr [0x928188], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6545: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6546(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007B6546u, -0x5C, 0x0040A000u);
}

void sub_007B654E(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B654Eu, -0x44, 0x0040A000u);
}

void sub_007B6556(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B6556u, -0x44, 0x0040A000u);
}

void sub_007B655E(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B655Eu, 0x00409980u);
}

void sub_007B6563(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6563u);

L_007B6563:
    eax = MEM32(ebp + (-0x78)); /* 0x007B6563: mov eax, dword ptr [ebp - 0x78] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B6566: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B657E; /* 0x007B6569: je 0x7b657e */
L_007B656F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x78))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x78)) = MEM32(ebp + (-0x78)) & 0xFFFFFFFEu; /* 0x007B656F: and dword ptr [ebp - 0x78], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x84)); /* 0x007B6573: mov ecx, dword ptr [ebp - 0x84] */
    goto L_0040A000; /* 0x007B6579: jmp 0x40a000 */
L_007B657E:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B657E: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B657F(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00840168, tail deleting destructor */
    cd_gs_cookie2(0x007B657Fu, 0xC, -0x88, 0, -0x8, 0x00840168u);
}

void sub_007B65B0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B65B0u);

L_007B65B0:
    eax = MEM32(ebp + (-0x50)); /* 0x007B65B0: mov eax, dword ptr [ebp - 0x50] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B65B3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B65C8; /* 0x007B65B6: je 0x7b65c8 */
L_007B65BC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x50))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x50)) = MEM32(ebp + (-0x50)) & 0xFFFFFFFEu; /* 0x007B65BC: and dword ptr [ebp - 0x50], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x64)); /* 0x007B65C0: mov ecx, dword ptr [ebp - 0x64] */
    goto L_0040A000; /* 0x007B65C3: jmp 0x40a000 */
L_007B65C8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B65C8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B65C9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B65C9u);

L_007B65C9:
    eax = MEM32(0x92819C); /* 0x007B65C9: mov eax, dword ptr [0x92819c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B65CE: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x92819C) = eax; /* 0x007B65D1: mov dword ptr [0x92819c], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B65D6: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B65D7(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B65D7u, -0x48, 0x0040A000u);
}

void sub_007B65DF(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007B65DFu, -0x60, 0x0040A000u);
}

void sub_007B65E7(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B65E7u, -0x2C, 0x0040A000u);
}

void sub_007B65EF(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B65EFu, -0x44, 0x0040A000u);
}

void sub_007B65F7(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B65F7u, 0x00409980u);
}

void sub_007B65FC(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008401D8, tail deleting destructor */
    cd_gs_cookie2(0x007B65FCu, 0xC, -0x68, 0, -0x8, 0x008401D8u);
}

void sub_007B6630(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00840234, tail deleting destructor */
    cd_gs_cookie(0x007B6630u, 0xC, -0x20, 0x00840234u);
}

void sub_007B6650(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084028C, tail deleting destructor */
    cd_gs_cookie(0x007B6650u, 0xC, -0x18, 0x0084028Cu);
}

void sub_007B6670(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x008402E4, tail deleting destructor */
    cd_gs_cookie(0x007B6670u, 0xC, -0x24, 0x008402E4u);
}

void sub_007B6690(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B6690u, 0x00409980u);
}

void sub_007B6695(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0084033C, tail deleting destructor */
    cd_gs_cookie(0x007B6695u, 0xC, -0x14, 0x0084033Cu);
}

void sub_007B66B0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B66B0u);

    goto L_007B66B0;
L_006DF5F0:
    PUSH32(esp, ebp); /* 0x006DF5F0: push ebp */
    ebp = esp; /* 0x006DF5F1: mov ebp, esp */
    PUSH32(esp, 0xFFFFFFFFu); /* 0x006DF5F3: push -1 */
    PUSH32(esp, 0x007C6C98u); /* 0x006DF5F5: push 0x7c6c98 */
    eax = MEM32(FS_BASE + (0)); /* 0x006DF5FA: mov eax, dword ptr fs:[0] */
    PUSH32(esp, eax); /* 0x006DF600: push eax */
    PUSH32(esp, ecx); /* 0x006DF601: push ecx */
    PUSH32(esp, esi); /* 0x006DF602: push esi */
    eax = MEM32(0x855000); /* 0x006DF603: mov eax, dword ptr [0x855000] */
    _flag_a = (uint32_t)((eax ^ ebp)); _flag_b = (uint32_t)((eax ^ ebp));
    eax = eax ^ ebp; /* 0x006DF608: xor eax, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x006DF60A: push eax */
    eax = ebp + (-0xC); /* 0x006DF60B: lea eax, [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = eax; /* 0x006DF60E: mov dword ptr fs:[0], eax */
    esi = ecx; /* 0x006DF614: mov esi, ecx */
    MEM32(ebp + (-0x10)) = esi; /* 0x006DF616: mov dword ptr [ebp - 0x10], esi */
    MEM32(esi) = 0x00803E30u; /* 0x006DF619: mov dword ptr [esi], 0x803e30 */
    MEM32(ebp + (-0x4)) = 0; /* 0x006DF61F: mov dword ptr [ebp - 4], 0 */
    ecx = MEM32(esi + 0x4C); /* 0x006DF626: mov ecx, dword ptr [esi + 0x4c] */
    /* test ecx, ecx */ /* 0x006DF629: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF633; /* 0x006DF62B: je 0x6df633 */
L_006DF62D:
    PUSH32(esp, esi); /* 0x006DF62D: push esi */
    RECOMP_CALL(sub_006E0330); /* 0x006DF62E: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DF633:
    PUSH32(esp, MEM32(esi + 0x60)); /* 0x006DF633: push dword ptr [esi + 0x60] */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x006DF636: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = MEM32(esi + 0x64); /* 0x006DF63C: mov ecx, dword ptr [esi + 0x64] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006DF63F: add esp, 4 */
    _flag_k = FK_ADD;
    /* test ecx, ecx */ /* 0x006DF642: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF64C; /* 0x006DF644: je 0x6df64c */
L_006DF646:
    eax = MEM32(ecx); /* 0x006DF646: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x006DF648: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x006DF64A: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_006DF64C:
    MEM32(ebp + (-0x4)) = 0xFFFFFFFFu; /* 0x006DF64C: mov dword ptr [ebp - 4], 0xffffffff */
    ecx = MEM32(esi + 0x4C); /* 0x006DF653: mov ecx, dword ptr [esi + 0x4c] */
    MEM32(esi) = 0x007F8DACu; /* 0x006DF656: mov dword ptr [esi], 0x7f8dac */
    /* test ecx, ecx */ /* 0x006DF65C: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF666; /* 0x006DF65E: je 0x6df666 */
L_006DF660:
    PUSH32(esp, esi); /* 0x006DF660: push esi */
    RECOMP_CALL(sub_006E0330); /* 0x006DF661: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DF666:
    ecx = MEM32(ebp + (-0xC)); /* 0x006DF666: mov ecx, dword ptr [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = ecx; /* 0x006DF669: mov dword ptr fs:[0], ecx */
    ecx = POP32_VAL(esp); /* 0x006DF670: pop ecx */
    esi = POP32_VAL(esp); /* 0x006DF671: pop esi */
    esp = ebp; /* 0x006DF672: mov esp, ebp */
    ebp = POP32_VAL(esp); /* 0x006DF674: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DF675: ret  */
L_007B66B0:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B66B0: mov ecx, dword ptr [ebp - 0x10] */
    RECOMP_BACKEDGE();
    goto L_006DF5F0; /* 0x007B66B3: jmp 0x6df5f0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B66B8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B66B8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B66B8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x7Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x7Cu; /* 0x007B66BB: add ecx, 0x7c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B66C3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B66C3u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B66C3: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B66C6: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B66CE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B66CEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B66CE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x9Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x9Cu; /* 0x007B66D1: add ecx, 0x9c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D0820u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B66DC(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084039C, tail deleting destructor */
    cd_gs_cookie(0x007B66DCu, 0xC, -0xC, 0x0084039Cu);
}

void sub_007B6700(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6700u);

    goto L_007B6700;
L_006DF5F0:
    PUSH32(esp, ebp); /* 0x006DF5F0: push ebp */
    ebp = esp; /* 0x006DF5F1: mov ebp, esp */
    PUSH32(esp, 0xFFFFFFFFu); /* 0x006DF5F3: push -1 */
    PUSH32(esp, 0x007C6C98u); /* 0x006DF5F5: push 0x7c6c98 */
    eax = MEM32(FS_BASE + (0)); /* 0x006DF5FA: mov eax, dword ptr fs:[0] */
    PUSH32(esp, eax); /* 0x006DF600: push eax */
    PUSH32(esp, ecx); /* 0x006DF601: push ecx */
    PUSH32(esp, esi); /* 0x006DF602: push esi */
    eax = MEM32(0x855000); /* 0x006DF603: mov eax, dword ptr [0x855000] */
    _flag_a = (uint32_t)((eax ^ ebp)); _flag_b = (uint32_t)((eax ^ ebp));
    eax = eax ^ ebp; /* 0x006DF608: xor eax, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x006DF60A: push eax */
    eax = ebp + (-0xC); /* 0x006DF60B: lea eax, [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = eax; /* 0x006DF60E: mov dword ptr fs:[0], eax */
    esi = ecx; /* 0x006DF614: mov esi, ecx */
    MEM32(ebp + (-0x10)) = esi; /* 0x006DF616: mov dword ptr [ebp - 0x10], esi */
    MEM32(esi) = 0x00803E30u; /* 0x006DF619: mov dword ptr [esi], 0x803e30 */
    MEM32(ebp + (-0x4)) = 0; /* 0x006DF61F: mov dword ptr [ebp - 4], 0 */
    ecx = MEM32(esi + 0x4C); /* 0x006DF626: mov ecx, dword ptr [esi + 0x4c] */
    /* test ecx, ecx */ /* 0x006DF629: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF633; /* 0x006DF62B: je 0x6df633 */
L_006DF62D:
    PUSH32(esp, esi); /* 0x006DF62D: push esi */
    RECOMP_CALL(sub_006E0330); /* 0x006DF62E: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DF633:
    PUSH32(esp, MEM32(esi + 0x60)); /* 0x006DF633: push dword ptr [esi + 0x60] */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x006DF636: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = MEM32(esi + 0x64); /* 0x006DF63C: mov ecx, dword ptr [esi + 0x64] */
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006DF63F: add esp, 4 */
    _flag_k = FK_ADD;
    /* test ecx, ecx */ /* 0x006DF642: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF64C; /* 0x006DF644: je 0x6df64c */
L_006DF646:
    eax = MEM32(ecx); /* 0x006DF646: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x006DF648: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x006DF64A: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_006DF64C:
    MEM32(ebp + (-0x4)) = 0xFFFFFFFFu; /* 0x006DF64C: mov dword ptr [ebp - 4], 0xffffffff */
    ecx = MEM32(esi + 0x4C); /* 0x006DF653: mov ecx, dword ptr [esi + 0x4c] */
    MEM32(esi) = 0x007F8DACu; /* 0x006DF656: mov dword ptr [esi], 0x7f8dac */
    /* test ecx, ecx */ /* 0x006DF65C: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF666; /* 0x006DF65E: je 0x6df666 */
L_006DF660:
    PUSH32(esp, esi); /* 0x006DF660: push esi */
    RECOMP_CALL(sub_006E0330); /* 0x006DF661: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DF666:
    ecx = MEM32(ebp + (-0xC)); /* 0x006DF666: mov ecx, dword ptr [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = ecx; /* 0x006DF669: mov dword ptr fs:[0], ecx */
    ecx = POP32_VAL(esp); /* 0x006DF670: pop ecx */
    esi = POP32_VAL(esp); /* 0x006DF671: pop esi */
    esp = ebp; /* 0x006DF672: mov esp, ebp */
    ebp = POP32_VAL(esp); /* 0x006DF674: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DF675: ret  */
L_007B6700:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6700: mov ecx, dword ptr [ebp - 0x10] */
    RECOMP_BACKEDGE();
    goto L_006DF5F0; /* 0x007B6703: jmp 0x6df5f0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6708(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6708u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6708: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x7Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x7Cu; /* 0x007B670B: add ecx, 0x7c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6713(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6713u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6713: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x9Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x9Cu; /* 0x007B6716: add ecx, 0x9c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D0820u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6721(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6721u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B6721: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B6724: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B672C(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008403E0, tail deleting destructor */
    cd_gs_cookie(0x007B672Cu, 0xC, -0x18, 0x008403E0u);
}

void sub_007B6750(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6750u);

L_007B6750:
    eax = MEM32(ebp + (-0x18)); /* 0x007B6750: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x007B6753: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B6754: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B675A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B675B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B675C(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x00840424, tail deleting destructor */
    cd_gs_cookie(0x007B675Cu, -0x1C, -0x20, 0x00840424u);
}

void sub_007B6780(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6780u);

L_007B6780:
    eax = MEM32(ebp + (-0x10)); /* 0x007B6780: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x007B6783: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B6784: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B678A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B678B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B678C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B678Cu);

    goto L_007B678C;
L_006DEF90:
    PUSH32(esp, ebp); /* 0x006DEF90: push ebp */
    ebp = esp; /* 0x006DEF91: mov ebp, esp */
    PUSH32(esp, 0xFFFFFFFFu); /* 0x006DEF93: push -1 */
    PUSH32(esp, 0x007C6C68u); /* 0x006DEF95: push 0x7c6c68 */
    eax = MEM32(FS_BASE + (0)); /* 0x006DEF9A: mov eax, dword ptr fs:[0] */
    PUSH32(esp, eax); /* 0x006DEFA0: push eax */
    PUSH32(esp, ecx); /* 0x006DEFA1: push ecx */
    PUSH32(esp, esi); /* 0x006DEFA2: push esi */
    PUSH32(esp, edi); /* 0x006DEFA3: push edi */
    eax = MEM32(0x855000); /* 0x006DEFA4: mov eax, dword ptr [0x855000] */
    _flag_a = (uint32_t)((eax ^ ebp)); _flag_b = (uint32_t)((eax ^ ebp));
    eax = eax ^ ebp; /* 0x006DEFA9: xor eax, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x006DEFAB: push eax */
    eax = ebp + (-0xC); /* 0x006DEFAC: lea eax, [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = eax; /* 0x006DEFAF: mov dword ptr fs:[0], eax */
    esi = ecx; /* 0x006DEFB5: mov esi, ecx */
    MEM32(ebp + (-0x10)) = esi; /* 0x006DEFB7: mov dword ptr [ebp - 0x10], esi */
    MEM32(esi) = 0x00803E14u; /* 0x006DEFBA: mov dword ptr [esi], 0x803e14 */
    MEM32(ebp + (-0x4)) = 0; /* 0x006DEFC0: mov dword ptr [ebp - 4], 0 */
    edi = MEM32(esi + 0x1AC); /* 0x006DEFC7: mov edi, dword ptr [esi + 0x1ac] */
    /* test edi, edi */ /* 0x006DEFCD: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DEFE8; /* 0x006DEFCF: je 0x6defe8 */
L_006DEFD1:
    ecx = edi; /* 0x006DEFD1: mov ecx, edi */
    RECOMP_CALL(sub_006E9080); /* 0x006DEFD3: call 0x6e9080 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(edi + 0x50), 0 */ /* 0x006DEFD8: cmp dword ptr [edi + 0x50], 0 */
    _flag_a = (uint32_t)(MEM32(edi + 0x50)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_006DEFE8; /* 0x006DEFDC: jne 0x6defe8 */
L_006DEFDE:
    PUSH32(esp, edi); /* 0x006DEFDE: push edi */
    RECOMP_ICALL(MEM32(0x7CC44C)); /* 0x006DEFDF: call dword ptr [0x7cc44c] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006DEFE5: add esp, 4 */
    _flag_k = FK_ADD;
L_006DEFE8:
    eax = MEM32(esi + 0x1A0); /* 0x006DEFE8: mov eax, dword ptr [esi + 0x1a0] */
    ecx = MEM32(esi + 0x1A8); /* 0x006DEFEE: mov ecx, dword ptr [esi + 0x1a8] */
    /* cmp ecx, MEM32(eax + 0x68) */ /* 0x006DEFF4: cmp ecx, dword ptr [eax + 0x68] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax + 0x68));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_006DF003; /* 0x006DEFF7: je 0x6df003 */
L_006DEFF9:
    /* test ecx, ecx */ /* 0x006DEFF9: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF003; /* 0x006DEFFB: je 0x6df003 */
L_006DEFFD:
    eax = MEM32(ecx); /* 0x006DEFFD: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x006DEFFF: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x006DF001: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_006DF003:
    ecx = esi; /* 0x006DF003: mov ecx, esi */
    MEM32(ebp + (-0x4)) = 0xFFFFFFFFu; /* 0x006DF005: mov dword ptr [ebp - 4], 0xffffffff */
    RECOMP_CALL(sub_006DEAD0); /* 0x006DF00C: call 0x6dead0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(ebp + (-0xC)); /* 0x006DF011: mov ecx, dword ptr [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = ecx; /* 0x006DF014: mov dword ptr fs:[0], ecx */
    ecx = POP32_VAL(esp); /* 0x006DF01B: pop ecx */
    edi = POP32_VAL(esp); /* 0x006DF01C: pop edi */
    esi = POP32_VAL(esp); /* 0x006DF01D: pop esi */
    esp = ebp; /* 0x006DF01E: mov esp, ebp */
    ebp = POP32_VAL(esp); /* 0x006DF020: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DF021: ret  */
L_007B678C:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B678C: mov ecx, dword ptr [ebp - 0x10] */
    RECOMP_BACKEDGE();
    goto L_006DEF90; /* 0x007B678F: jmp 0x6def90 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6794(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00840450, tail deleting destructor */
    cd_gs_cookie(0x007B6794u, 0xC, -0x14, 0x00840450u);
}

void sub_007B67B0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B67B0u);

    goto L_007B67B0;
L_006DEF90:
    PUSH32(esp, ebp); /* 0x006DEF90: push ebp */
    ebp = esp; /* 0x006DEF91: mov ebp, esp */
    PUSH32(esp, 0xFFFFFFFFu); /* 0x006DEF93: push -1 */
    PUSH32(esp, 0x007C6C68u); /* 0x006DEF95: push 0x7c6c68 */
    eax = MEM32(FS_BASE + (0)); /* 0x006DEF9A: mov eax, dword ptr fs:[0] */
    PUSH32(esp, eax); /* 0x006DEFA0: push eax */
    PUSH32(esp, ecx); /* 0x006DEFA1: push ecx */
    PUSH32(esp, esi); /* 0x006DEFA2: push esi */
    PUSH32(esp, edi); /* 0x006DEFA3: push edi */
    eax = MEM32(0x855000); /* 0x006DEFA4: mov eax, dword ptr [0x855000] */
    _flag_a = (uint32_t)((eax ^ ebp)); _flag_b = (uint32_t)((eax ^ ebp));
    eax = eax ^ ebp; /* 0x006DEFA9: xor eax, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x006DEFAB: push eax */
    eax = ebp + (-0xC); /* 0x006DEFAC: lea eax, [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = eax; /* 0x006DEFAF: mov dword ptr fs:[0], eax */
    esi = ecx; /* 0x006DEFB5: mov esi, ecx */
    MEM32(ebp + (-0x10)) = esi; /* 0x006DEFB7: mov dword ptr [ebp - 0x10], esi */
    MEM32(esi) = 0x00803E14u; /* 0x006DEFBA: mov dword ptr [esi], 0x803e14 */
    MEM32(ebp + (-0x4)) = 0; /* 0x006DEFC0: mov dword ptr [ebp - 4], 0 */
    edi = MEM32(esi + 0x1AC); /* 0x006DEFC7: mov edi, dword ptr [esi + 0x1ac] */
    /* test edi, edi */ /* 0x006DEFCD: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DEFE8; /* 0x006DEFCF: je 0x6defe8 */
L_006DEFD1:
    ecx = edi; /* 0x006DEFD1: mov ecx, edi */
    RECOMP_CALL(sub_006E9080); /* 0x006DEFD3: call 0x6e9080 */
    RECOMP_FLAGS_IN();
    /* cmp MEM32(edi + 0x50), 0 */ /* 0x006DEFD8: cmp dword ptr [edi + 0x50], 0 */
    _flag_a = (uint32_t)(MEM32(edi + 0x50)); _flag_b = (uint32_t)(0);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_NE(_flag_a, _flag_b)) goto L_006DEFE8; /* 0x006DEFDC: jne 0x6defe8 */
L_006DEFDE:
    PUSH32(esp, edi); /* 0x006DEFDE: push edi */
    RECOMP_ICALL(MEM32(0x7CC44C)); /* 0x006DEFDF: call dword ptr [0x7cc44c] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006DEFE5: add esp, 4 */
    _flag_k = FK_ADD;
L_006DEFE8:
    eax = MEM32(esi + 0x1A0); /* 0x006DEFE8: mov eax, dword ptr [esi + 0x1a0] */
    ecx = MEM32(esi + 0x1A8); /* 0x006DEFEE: mov ecx, dword ptr [esi + 0x1a8] */
    /* cmp ecx, MEM32(eax + 0x68) */ /* 0x006DEFF4: cmp ecx, dword ptr [eax + 0x68] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(MEM32(eax + 0x68));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_EQ(_flag_a, _flag_b)) goto L_006DF003; /* 0x006DEFF7: je 0x6df003 */
L_006DEFF9:
    /* test ecx, ecx */ /* 0x006DEFF9: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DF003; /* 0x006DEFFB: je 0x6df003 */
L_006DEFFD:
    eax = MEM32(ecx); /* 0x006DEFFD: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x006DEFFF: push 1 */
    RECOMP_ICALL(MEM32(eax)); /* 0x006DF001: call dword ptr [eax] */
    RECOMP_FLAGS_IN();
L_006DF003:
    ecx = esi; /* 0x006DF003: mov ecx, esi */
    MEM32(ebp + (-0x4)) = 0xFFFFFFFFu; /* 0x006DF005: mov dword ptr [ebp - 4], 0xffffffff */
    RECOMP_CALL(sub_006DEAD0); /* 0x006DF00C: call 0x6dead0 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(ebp + (-0xC)); /* 0x006DF011: mov ecx, dword ptr [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = ecx; /* 0x006DF014: mov dword ptr fs:[0], ecx */
    ecx = POP32_VAL(esp); /* 0x006DF01B: pop ecx */
    edi = POP32_VAL(esp); /* 0x006DF01C: pop edi */
    esi = POP32_VAL(esp); /* 0x006DF01D: pop esi */
    esp = ebp; /* 0x006DF01E: mov esp, ebp */
    ebp = POP32_VAL(esp); /* 0x006DF020: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DF021: ret  */
L_007B67B0:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B67B0: mov ecx, dword ptr [ebp - 0x10] */
    RECOMP_BACKEDGE();
    goto L_006DEF90; /* 0x007B67B3: jmp 0x6def90 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B67B8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00840484, tail deleting destructor */
    cd_gs_cookie(0x007B67B8u, 0xC, -0xC, 0x00840484u);
}

void sub_007B67E0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B67E0u);

    goto L_007B67E0;
L_006DEAD0:
    PUSH32(esp, ebx); /* 0x006DEAD0: push ebx */
    ebx = ecx; /* 0x006DEAD1: mov ebx, ecx */
    PUSH32(esp, esi); /* 0x006DEAD3: push esi */
    PUSH32(esp, edi); /* 0x006DEAD4: push edi */
    edi = 8; /* 0x006DEAD5: mov edi, 8 */
    MEM32(ebx) = 0x00803DF8u; /* 0x006DEADA: mov dword ptr [ebx], 0x803df8 */
    esi = ebx + 0x16C; /* 0x006DEAE0: lea esi, [ebx + 0x16c] */
L_006DEAE6:
    ecx = MEM32(esi); /* 0x006DEAE6: mov ecx, dword ptr [esi] */
    /* test ecx, ecx */ /* 0x006DEAE8: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DEAF3; /* 0x006DEAEA: je 0x6deaf3 */
L_006DEAEC:
    eax = MEM32(ecx); /* 0x006DEAEC: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x006DEAEE: push 1 */
    RECOMP_ICALL(MEM32(eax + 0x20)); /* 0x006DEAF0: call dword ptr [eax + 0x20] */
    RECOMP_FLAGS_IN();
L_006DEAF3:
    _flag_a = (uint32_t)(esi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esi = esi + 4; /* 0x006DEAF3: add esi, 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    edi = edi - 1; /* 0x006DEAF6: dec edi */
    _flag_k = FK_DEC;
    RECOMP_BACKEDGE();
    if (/* dec result */ CMP_NE(_flag_a, _flag_b)) goto L_006DEAE6; /* 0x006DEAF7: jne 0x6deae6 */
L_006DEAF9:
    edi = MEM32(ebx + 0x18C); /* 0x006DEAF9: mov edi, dword ptr [ebx + 0x18c] */
    esi = MEM32(0x7CC694); /* 0x006DEAFF: mov esi, dword ptr [0x7cc694] */
    /* test edi, edi */ /* 0x006DEB05: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DEB13; /* 0x006DEB07: je 0x6deb13 */
L_006DEB09:
    PUSH32(esp, MEM32(edi)); /* 0x006DEB09: push dword ptr [edi] */
    RECOMP_ICALL(esi); /* 0x006DEB0B: call esi */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x006DEB0D: push edi */
    RECOMP_ICALL(esi); /* 0x006DEB0E: call esi */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x006DEB10: add esp, 8 */
    _flag_k = FK_ADD;
L_006DEB13:
    edi = MEM32(ebx + 0x190); /* 0x006DEB13: mov edi, dword ptr [ebx + 0x190] */
    /* test edi, edi */ /* 0x006DEB19: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DEB27; /* 0x006DEB1B: je 0x6deb27 */
L_006DEB1D:
    PUSH32(esp, MEM32(edi)); /* 0x006DEB1D: push dword ptr [edi] */
    RECOMP_ICALL(esi); /* 0x006DEB1F: call esi */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x006DEB21: push edi */
    RECOMP_ICALL(esi); /* 0x006DEB22: call esi */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 8; /* 0x006DEB24: add esp, 8 */
    _flag_k = FK_ADD;
L_006DEB27:
    edi = POP32_VAL(esp); /* 0x006DEB27: pop edi */
    esi = POP32_VAL(esp); /* 0x006DEB28: pop esi */
    ebx = POP32_VAL(esp); /* 0x006DEB29: pop ebx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DEB2A: ret  */
L_007B67E0:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B67E0: mov ecx, dword ptr [ebp - 0x10] */
    RECOMP_BACKEDGE();
    goto L_006DEAD0; /* 0x007B67E3: jmp 0x6dead0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B67E8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B67E8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B67E8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1A8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1A8u; /* 0x007B67EB: add ecx, 0x1a8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B67F6(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008404B0, tail deleting destructor */
    cd_gs_cookie(0x007B67F6u, 0xC, -0xC, 0x008404B0u);
}

void sub_007B6820(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6820u);

    goto L_007B6820;
L_006DECF0:
    eax = MEM32(ecx + 0x4C); /* 0x006DECF0: mov eax, dword ptr [ecx + 0x4c] */
    MEM32(ecx) = 0x007F8DACu; /* 0x006DECF3: mov dword ptr [ecx], 0x7f8dac */
    /* test eax, eax */ /* 0x006DECF9: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DED05; /* 0x006DECFB: je 0x6ded05 */
L_006DECFD:
    PUSH32(esp, ecx); /* 0x006DECFD: push ecx */
    ecx = eax; /* 0x006DECFE: mov ecx, eax */
    RECOMP_CALL(sub_006E0330); /* 0x006DED00: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DED05:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DED05: ret  */
L_007B6820:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6820: mov ecx, dword ptr [ebp - 0x10] */
    RECOMP_BACKEDGE();
    goto L_006DECF0; /* 0x007B6823: jmp 0x6decf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6828(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008404E4, tail deleting destructor */
    cd_gs_cookie(0x007B6828u, 0xC, -0xC, 0x008404E4u);
}

void sub_007B6850(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6850u);

    goto L_007B6850;
L_006DECF0:
    eax = MEM32(ecx + 0x4C); /* 0x006DECF0: mov eax, dword ptr [ecx + 0x4c] */
    MEM32(ecx) = 0x007F8DACu; /* 0x006DECF3: mov dword ptr [ecx], 0x7f8dac */
    /* test eax, eax */ /* 0x006DECF9: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DED05; /* 0x006DECFB: je 0x6ded05 */
L_006DECFD:
    PUSH32(esp, ecx); /* 0x006DECFD: push ecx */
    ecx = eax; /* 0x006DECFE: mov ecx, eax */
    RECOMP_CALL(sub_006E0330); /* 0x006DED00: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DED05:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DED05: ret  */
L_007B6850:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6850: mov ecx, dword ptr [ebp - 0x10] */
    RECOMP_BACKEDGE();
    goto L_006DECF0; /* 0x007B6853: jmp 0x6decf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6858(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00840510, tail deleting destructor */
    cd_gs_cookie(0x007B6858u, 0xC, -0x8, 0x00840510u);
}

void sub_007B6880(void) {
    /* tail 0x0061D4F0 */
    cd_tail(0x007B6880u, 0x0061D4F0u);
}

void sub_007B6885(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6885u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6885: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B6888: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6890(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6890u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6890: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B6893: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B689B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B689Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B689B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B689E: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061BB00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B68A6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B68A6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B68A6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x108u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x108u; /* 0x007B68A9: add ecx, 0x108 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061BB00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B68B4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B68B4u);

    goto L_007B68B4;
L_006E0720:
    PUSH32(esp, ebp); /* 0x006E0720: push ebp */
    ebp = esp; /* 0x006E0721: mov ebp, esp */
    PUSH32(esp, 0xFFFFFFFFu); /* 0x006E0723: push -1 */
    PUSH32(esp, 0x007C6D46u); /* 0x006E0725: push 0x7c6d46 */
    eax = MEM32(FS_BASE + (0)); /* 0x006E072A: mov eax, dword ptr fs:[0] */
    PUSH32(esp, eax); /* 0x006E0730: push eax */
    PUSH32(esp, ecx); /* 0x006E0731: push ecx */
    PUSH32(esp, ebx); /* 0x006E0732: push ebx */
    PUSH32(esp, esi); /* 0x006E0733: push esi */
    PUSH32(esp, edi); /* 0x006E0734: push edi */
    eax = MEM32(0x855000); /* 0x006E0735: mov eax, dword ptr [0x855000] */
    _flag_a = (uint32_t)((eax ^ ebp)); _flag_b = (uint32_t)((eax ^ ebp));
    eax = eax ^ ebp; /* 0x006E073A: xor eax, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x006E073C: push eax */
    eax = ebp + (-0xC); /* 0x006E073D: lea eax, [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = eax; /* 0x006E0740: mov dword ptr fs:[0], eax */
    esi = ecx; /* 0x006E0746: mov esi, ecx */
    MEM32(ebp + (-0x10)) = esi; /* 0x006E0748: mov dword ptr [ebp - 0x10], esi */
    MEM32(ebp + (-0x4)) = 1; /* 0x006E074B: mov dword ptr [ebp - 4], 1 */
    RECOMP_CALL(sub_006E03B0); /* 0x006E0752: call 0x6e03b0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esi + 0x8); /* 0x006E0757: mov eax, dword ptr [esi + 8] */
    /* test eax, eax */ /* 0x006E075A: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006E0764; /* 0x006E075C: je 0x6e0764 */
L_006E075E:
    PUSH32(esp, esi); /* 0x006E075E: push esi */
    RECOMP_ICALL(eax); /* 0x006E075F: call eax */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006E0761: add esp, 4 */
    _flag_k = FK_ADD;
L_006E0764:
    edi = MEM32(esi + 0x4); /* 0x006E0764: mov edi, dword ptr [esi + 4] */
    MEM32(esi + 0x8) = 0; /* 0x006E0767: mov dword ptr [esi + 8], 0 */
    /* test edi, edi */ /* 0x006E076E: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006E0783; /* 0x006E0770: je 0x6e0783 */
L_006E0772:
    PUSH32(esp, edi); /* 0x006E0772: push edi */
    RECOMP_ICALL(MEM32(0x7CC15C)); /* 0x006E0773: call dword ptr [0x7cc15c] */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x006E0779: push edi */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x006E077A: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006E0780: add esp, 4 */
    _flag_k = FK_ADD;
L_006E0783:
    MEM32(esi + 0x4) = 0; /* 0x006E0783: mov dword ptr [esi + 4], 0 */
    edi = esi + 0x10B8; /* 0x006E078A: lea edi, [esi + 0x10b8] */
    ebx = 8; /* 0x006E0790: mov ebx, 8 */
L_006E0795:
    ecx = MEM32(edi); /* 0x006E0795: mov ecx, dword ptr [edi] */
    /* test ecx, ecx */ /* 0x006E0797: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006E07A2; /* 0x006E0799: je 0x6e07a2 */
L_006E079B:
    eax = MEM32(ecx); /* 0x006E079B: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x006E079D: push 1 */
    RECOMP_ICALL(MEM32(eax + 0x20)); /* 0x006E079F: call dword ptr [eax + 0x20] */
    RECOMP_FLAGS_IN();
L_006E07A2:
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 4; /* 0x006E07A2: add edi, 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(1);
    ebx = ebx - 1; /* 0x006E07A5: dec ebx */
    _flag_k = FK_DEC;
    RECOMP_BACKEDGE();
    if (/* dec result */ CMP_NE(_flag_a, _flag_b)) goto L_006E0795; /* 0x006E07A6: jne 0x6e0795 */
L_006E07A8:
    ebx = MEM32(0x7CC694); /* 0x006E07A8: mov ebx, dword ptr [0x7cc694] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x006E07AE: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(esi + 0x19D58), edi */ /* 0x006E07B0: cmp dword ptr [esi + 0x19d58], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x19D58)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_006E07D7; /* 0x006E07B6: jbe 0x6e07d7 */
L_006E07B8:
    goto L_006E07C0; /* 0x006E07B8: jmp 0x6e07c0 */
L_006E07C0:
    eax = MEM32(esi + 0x19D54); /* 0x006E07C0: mov eax, dword ptr [esi + 0x19d54] */
    PUSH32(esp, MEM32(eax + edi * 4)); /* 0x006E07C6: push dword ptr [eax + edi*4] */
    RECOMP_ICALL(ebx); /* 0x006E07C9: call ebx */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    edi = edi + 1; /* 0x006E07CB: inc edi */
    _flag_k = FK_INC;
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006E07CC: add esp, 4 */
    _flag_k = FK_ADD;
    /* cmp edi, MEM32(esi + 0x19D58) */ /* 0x006E07CF: cmp edi, dword ptr [esi + 0x19d58] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(esi + 0x19D58));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_006E07C0; /* 0x006E07D5: jb 0x6e07c0 */
L_006E07D7:
    PUSH32(esp, MEM32(esi + 0x19D54)); /* 0x006E07D7: push dword ptr [esi + 0x19d54] */
    RECOMP_ICALL(ebx); /* 0x006E07DD: call ebx */
    RECOMP_FLAGS_IN();
    PUSH32(esp, MEM32(esi + 0x28)); /* 0x006E07DF: push dword ptr [esi + 0x28] */
    RECOMP_ICALL(ebx); /* 0x006E07E2: call ebx */
    RECOMP_FLAGS_IN();
    PUSH32(esp, MEM32(esi + 0x18)); /* 0x006E07E4: push dword ptr [esi + 0x18] */
    RECOMP_ICALL(ebx); /* 0x006E07E7: call ebx */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x006E07E9: add esp, 0xc */
    _flag_k = FK_ADD;
    ecx = MEM32(ebp + (-0xC)); /* 0x006E07EC: mov ecx, dword ptr [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = ecx; /* 0x006E07EF: mov dword ptr fs:[0], ecx */
    ecx = POP32_VAL(esp); /* 0x006E07F6: pop ecx */
    edi = POP32_VAL(esp); /* 0x006E07F7: pop edi */
    esi = POP32_VAL(esp); /* 0x006E07F8: pop esi */
    ebx = POP32_VAL(esp); /* 0x006E07F9: pop ebx */
    esp = ebp; /* 0x006E07FA: mov esp, ebp */
    ebp = POP32_VAL(esp); /* 0x006E07FC: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006E07FD: ret  */
L_007B68B4:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B68B4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1D0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1D0u; /* 0x007B68B7: add ecx, 0x1d0 */
    _flag_k = FK_ADD;
    RECOMP_BACKEDGE();
    goto L_006E0720; /* 0x007B68BD: jmp 0x6e0720 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B68C2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B68C2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B68C2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x0001AF38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x0001AF38u; /* 0x007B68C5: add ecx, 0x1af38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061D500u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B68D0(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0084053C, tail deleting destructor */
    cd_gs_cookie(0x007B68D0u, 0xC, -0x10, 0x0084053Cu);
}

void sub_007B68F0(void) {
    /* tail 0x0061D4F0 */
    cd_tail(0x007B68F0u, 0x0061D4F0u);
}

void sub_007B68F5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B68F5u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B68F5: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B68F8: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6900(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6900u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6900: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B6903: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B690B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B690Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B690B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B690E: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061BB00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6916(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6916u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6916: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x108u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x108u; /* 0x007B6919: add ecx, 0x108 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061BB00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6924(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6924u);

    goto L_007B6924;
L_006E0720:
    PUSH32(esp, ebp); /* 0x006E0720: push ebp */
    ebp = esp; /* 0x006E0721: mov ebp, esp */
    PUSH32(esp, 0xFFFFFFFFu); /* 0x006E0723: push -1 */
    PUSH32(esp, 0x007C6D46u); /* 0x006E0725: push 0x7c6d46 */
    eax = MEM32(FS_BASE + (0)); /* 0x006E072A: mov eax, dword ptr fs:[0] */
    PUSH32(esp, eax); /* 0x006E0730: push eax */
    PUSH32(esp, ecx); /* 0x006E0731: push ecx */
    PUSH32(esp, ebx); /* 0x006E0732: push ebx */
    PUSH32(esp, esi); /* 0x006E0733: push esi */
    PUSH32(esp, edi); /* 0x006E0734: push edi */
    eax = MEM32(0x855000); /* 0x006E0735: mov eax, dword ptr [0x855000] */
    _flag_a = (uint32_t)((eax ^ ebp)); _flag_b = (uint32_t)((eax ^ ebp));
    eax = eax ^ ebp; /* 0x006E073A: xor eax, ebp */
    _cf = 0;
    _flag_k = FK_TEST;
    PUSH32(esp, eax); /* 0x006E073C: push eax */
    eax = ebp + (-0xC); /* 0x006E073D: lea eax, [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = eax; /* 0x006E0740: mov dword ptr fs:[0], eax */
    esi = ecx; /* 0x006E0746: mov esi, ecx */
    MEM32(ebp + (-0x10)) = esi; /* 0x006E0748: mov dword ptr [ebp - 0x10], esi */
    MEM32(ebp + (-0x4)) = 1; /* 0x006E074B: mov dword ptr [ebp - 4], 1 */
    RECOMP_CALL(sub_006E03B0); /* 0x006E0752: call 0x6e03b0 */
    RECOMP_FLAGS_IN();
    eax = MEM32(esi + 0x8); /* 0x006E0757: mov eax, dword ptr [esi + 8] */
    /* test eax, eax */ /* 0x006E075A: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006E0764; /* 0x006E075C: je 0x6e0764 */
L_006E075E:
    PUSH32(esp, esi); /* 0x006E075E: push esi */
    RECOMP_ICALL(eax); /* 0x006E075F: call eax */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006E0761: add esp, 4 */
    _flag_k = FK_ADD;
L_006E0764:
    edi = MEM32(esi + 0x4); /* 0x006E0764: mov edi, dword ptr [esi + 4] */
    MEM32(esi + 0x8) = 0; /* 0x006E0767: mov dword ptr [esi + 8], 0 */
    /* test edi, edi */ /* 0x006E076E: test edi, edi */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(edi);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006E0783; /* 0x006E0770: je 0x6e0783 */
L_006E0772:
    PUSH32(esp, edi); /* 0x006E0772: push edi */
    RECOMP_ICALL(MEM32(0x7CC15C)); /* 0x006E0773: call dword ptr [0x7cc15c] */
    RECOMP_FLAGS_IN();
    PUSH32(esp, edi); /* 0x006E0779: push edi */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x006E077A: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006E0780: add esp, 4 */
    _flag_k = FK_ADD;
L_006E0783:
    MEM32(esi + 0x4) = 0; /* 0x006E0783: mov dword ptr [esi + 4], 0 */
    edi = esi + 0x10B8; /* 0x006E078A: lea edi, [esi + 0x10b8] */
    ebx = 8; /* 0x006E0790: mov ebx, 8 */
L_006E0795:
    ecx = MEM32(edi); /* 0x006E0795: mov ecx, dword ptr [edi] */
    /* test ecx, ecx */ /* 0x006E0797: test ecx, ecx */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(ecx);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006E07A2; /* 0x006E0799: je 0x6e07a2 */
L_006E079B:
    eax = MEM32(ecx); /* 0x006E079B: mov eax, dword ptr [ecx] */
    PUSH32(esp, 1); /* 0x006E079D: push 1 */
    RECOMP_ICALL(MEM32(eax + 0x20)); /* 0x006E079F: call dword ptr [eax + 0x20] */
    RECOMP_FLAGS_IN();
L_006E07A2:
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    edi = edi + 4; /* 0x006E07A2: add edi, 4 */
    _flag_k = FK_ADD;
    _flag_a = (uint32_t)(ebx); _flag_b = (uint32_t)(1);
    ebx = ebx - 1; /* 0x006E07A5: dec ebx */
    _flag_k = FK_DEC;
    RECOMP_BACKEDGE();
    if (/* dec result */ CMP_NE(_flag_a, _flag_b)) goto L_006E0795; /* 0x006E07A6: jne 0x6e0795 */
L_006E07A8:
    ebx = MEM32(0x7CC694); /* 0x006E07A8: mov ebx, dword ptr [0x7cc694] */
    _flag_a = (uint32_t)(0); _flag_b = (uint32_t)(0);
    edi = 0; /* 0x006E07AE: xor edi, edi */
    _cf = 0;
    _flag_k = FK_TEST;
    /* cmp MEM32(esi + 0x19D58), edi */ /* 0x006E07B0: cmp dword ptr [esi + 0x19d58], edi */
    _flag_a = (uint32_t)(MEM32(esi + 0x19D58)); _flag_b = (uint32_t)(edi);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    if (CMP_BE(_flag_a, _flag_b)) goto L_006E07D7; /* 0x006E07B6: jbe 0x6e07d7 */
L_006E07B8:
    goto L_006E07C0; /* 0x006E07B8: jmp 0x6e07c0 */
L_006E07C0:
    eax = MEM32(esi + 0x19D54); /* 0x006E07C0: mov eax, dword ptr [esi + 0x19d54] */
    PUSH32(esp, MEM32(eax + edi * 4)); /* 0x006E07C6: push dword ptr [eax + edi*4] */
    RECOMP_ICALL(ebx); /* 0x006E07C9: call ebx */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(1);
    edi = edi + 1; /* 0x006E07CB: inc edi */
    _flag_k = FK_INC;
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 4; /* 0x006E07CC: add esp, 4 */
    _flag_k = FK_ADD;
    /* cmp edi, MEM32(esi + 0x19D58) */ /* 0x006E07CF: cmp edi, dword ptr [esi + 0x19d58] */
    _flag_a = (uint32_t)(edi); _flag_b = (uint32_t)(MEM32(esi + 0x19D58));
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    _flag_k = FK_CMP;
    RECOMP_BACKEDGE();
    if (CMP_B(_flag_a, _flag_b)) goto L_006E07C0; /* 0x006E07D5: jb 0x6e07c0 */
L_006E07D7:
    PUSH32(esp, MEM32(esi + 0x19D54)); /* 0x006E07D7: push dword ptr [esi + 0x19d54] */
    RECOMP_ICALL(ebx); /* 0x006E07DD: call ebx */
    RECOMP_FLAGS_IN();
    PUSH32(esp, MEM32(esi + 0x28)); /* 0x006E07DF: push dword ptr [esi + 0x28] */
    RECOMP_ICALL(ebx); /* 0x006E07E2: call ebx */
    RECOMP_FLAGS_IN();
    PUSH32(esp, MEM32(esi + 0x18)); /* 0x006E07E4: push dword ptr [esi + 0x18] */
    RECOMP_ICALL(ebx); /* 0x006E07E7: call ebx */
    RECOMP_FLAGS_IN();
    _flag_a = (uint32_t)(esp); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    esp = esp + 0xCu; /* 0x006E07E9: add esp, 0xc */
    _flag_k = FK_ADD;
    ecx = MEM32(ebp + (-0xC)); /* 0x006E07EC: mov ecx, dword ptr [ebp - 0xc] */
    MEM32(FS_BASE + (0)) = ecx; /* 0x006E07EF: mov dword ptr fs:[0], ecx */
    ecx = POP32_VAL(esp); /* 0x006E07F6: pop ecx */
    edi = POP32_VAL(esp); /* 0x006E07F7: pop edi */
    esi = POP32_VAL(esp); /* 0x006E07F8: pop esi */
    ebx = POP32_VAL(esp); /* 0x006E07F9: pop ebx */
    esp = ebp; /* 0x006E07FA: mov esp, ebp */
    ebp = POP32_VAL(esp); /* 0x006E07FC: pop ebp */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006E07FD: ret  */
L_007B6924:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6924: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1D0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1D0u; /* 0x007B6927: add ecx, 0x1d0 */
    _flag_k = FK_ADD;
    RECOMP_BACKEDGE();
    goto L_006E0720; /* 0x007B692D: jmp 0x6e0720 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6932(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6932u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6932: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x0001AF38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x0001AF38u; /* 0x007B6935: add ecx, 0x1af38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061D500u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6940(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00840598, tail deleting destructor */
    cd_gs_cookie(0x007B6940u, 0xC, -0x14, 0x00840598u);
}

void sub_007B6960(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6960u);

    goto L_007B6960;
L_006DECF0:
    eax = MEM32(ecx + 0x4C); /* 0x006DECF0: mov eax, dword ptr [ecx + 0x4c] */
    MEM32(ecx) = 0x007F8DACu; /* 0x006DECF3: mov dword ptr [ecx], 0x7f8dac */
    /* test eax, eax */ /* 0x006DECF9: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DED05; /* 0x006DECFB: je 0x6ded05 */
L_006DECFD:
    PUSH32(esp, ecx); /* 0x006DECFD: push ecx */
    ecx = eax; /* 0x006DECFE: mov ecx, eax */
    RECOMP_CALL(sub_006E0330); /* 0x006DED00: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DED05:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DED05: ret  */
L_007B6960:
    ecx = ebp + (-0x80); /* 0x007B6960: lea ecx, [ebp - 0x80] */
    RECOMP_BACKEDGE();
    goto L_006DECF0; /* 0x007B6963: jmp 0x6decf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6968(void) {
    /* ecx = ebp - 0x80; tail 0x0061C4B0 */
    cd_ebp_lea(0x007B6968u, -0x80, 0x0061C4B0u);
}

void sub_007B6970(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6970u);

    goto L_007B6970;
L_006DECF0:
    eax = MEM32(ecx + 0x4C); /* 0x006DECF0: mov eax, dword ptr [ecx + 0x4c] */
    MEM32(ecx) = 0x007F8DACu; /* 0x006DECF3: mov dword ptr [ecx], 0x7f8dac */
    /* test eax, eax */ /* 0x006DECF9: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DED05; /* 0x006DECFB: je 0x6ded05 */
L_006DECFD:
    PUSH32(esp, ecx); /* 0x006DECFD: push ecx */
    ecx = eax; /* 0x006DECFE: mov ecx, eax */
    RECOMP_CALL(sub_006E0330); /* 0x006DED00: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DED05:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DED05: ret  */
L_007B6970:
    ecx = ebp + (-0x80); /* 0x007B6970: lea ecx, [ebp - 0x80] */
    RECOMP_BACKEDGE();
    goto L_006DECF0; /* 0x007B6973: jmp 0x6decf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6978(void) {
    /* GS cookie [edx - 0x84] from [edx + 0xC], vtable 0x008405F4, tail deleting destructor */
    cd_gs_cookie(0x007B6978u, 0xC, -0x84, 0x008405F4u);
}

void sub_007B69A0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B69A0u, 0x00409980u);
}

void sub_007B69A5(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B69A5u);

    goto L_007B69A5;
L_006DECF0:
    eax = MEM32(ecx + 0x4C); /* 0x006DECF0: mov eax, dword ptr [ecx + 0x4c] */
    MEM32(ecx) = 0x007F8DACu; /* 0x006DECF3: mov dword ptr [ecx], 0x7f8dac */
    /* test eax, eax */ /* 0x006DECF9: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DED05; /* 0x006DECFB: je 0x6ded05 */
L_006DECFD:
    PUSH32(esp, ecx); /* 0x006DECFD: push ecx */
    ecx = eax; /* 0x006DECFE: mov ecx, eax */
    RECOMP_CALL(sub_006E0330); /* 0x006DED00: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DED05:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DED05: ret  */
L_007B69A5:
    ecx = MEM32(ebp + 0x8); /* 0x007B69A5: mov ecx, dword ptr [ebp + 8] */
    RECOMP_BACKEDGE();
    goto L_006DECF0; /* 0x007B69A8: jmp 0x6decf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B69AD(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B69ADu);

    goto L_007B69AD;
L_006DECF0:
    eax = MEM32(ecx + 0x4C); /* 0x006DECF0: mov eax, dword ptr [ecx + 0x4c] */
    MEM32(ecx) = 0x007F8DACu; /* 0x006DECF3: mov dword ptr [ecx], 0x7f8dac */
    /* test eax, eax */ /* 0x006DECF9: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DED05; /* 0x006DECFB: je 0x6ded05 */
L_006DECFD:
    PUSH32(esp, ecx); /* 0x006DECFD: push ecx */
    ecx = eax; /* 0x006DECFE: mov ecx, eax */
    RECOMP_CALL(sub_006E0330); /* 0x006DED00: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DED05:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DED05: ret  */
L_007B69AD:
    ecx = MEM32(ebp + 0x8); /* 0x007B69AD: mov ecx, dword ptr [ebp + 8] */
    RECOMP_BACKEDGE();
    goto L_006DECF0; /* 0x007B69B0: jmp 0x6decf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B69B5(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00840630, tail deleting destructor */
    cd_gs_cookie(0x007B69B5u, 0xC, -0x10, 0x00840630u);
}

void sub_007B69D0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084066C, tail deleting destructor */
    cd_gs_cookie(0x007B69D0u, 0xC, -0x20, 0x0084066Cu);
}

void sub_007B69F0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008406C4, tail deleting destructor */
    cd_gs_cookie(0x007B69F0u, 0xC, -0x1C, 0x008406C4u);
}

void sub_007B6A10(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B6A10u, 0x00409980u);
}

void sub_007B6A15(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6A15u);

    goto L_007B6A15;
L_006DECF0:
    eax = MEM32(ecx + 0x4C); /* 0x006DECF0: mov eax, dword ptr [ecx + 0x4c] */
    MEM32(ecx) = 0x007F8DACu; /* 0x006DECF3: mov dword ptr [ecx], 0x7f8dac */
    /* test eax, eax */ /* 0x006DECF9: test eax, eax */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(eax);
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_006DED05; /* 0x006DECFB: je 0x6ded05 */
L_006DECFD:
    PUSH32(esp, ecx); /* 0x006DECFD: push ecx */
    ecx = eax; /* 0x006DECFE: mov ecx, eax */
    RECOMP_CALL(sub_006E0330); /* 0x006DED00: call 0x6e0330 */
    RECOMP_FLAGS_IN();
L_006DED05:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x006DED05: ret  */
L_007B6A15:
    ecx = MEM32(ebp + (-0x18)); /* 0x007B6A15: mov ecx, dword ptr [ebp - 0x18] */
    RECOMP_BACKEDGE();
    goto L_006DECF0; /* 0x007B6A18: jmp 0x6decf0 */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    RECOMP_REGS_OUT();
}

void sub_007B6A1D(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084071C, tail deleting destructor */
    cd_gs_cookie(0x007B6A1Du, 0xC, -0x20, 0x0084071Cu);
}

void sub_007B6A40(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6A40u);

L_007B6A40:
    eax = MEM32(ebp + (-0x48)); /* 0x007B6A40: mov eax, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B6A43: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6A58; /* 0x007B6A46: je 0x7b6a58 */
L_007B6A4C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x48))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x48)) = MEM32(ebp + (-0x48)) & 0xFFFFFFFEu; /* 0x007B6A4C: and dword ptr [ebp - 0x48], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x007B6A50: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x007B6A53: jmp 0x40a000 */
L_007B6A58:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6A58: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6A59(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6A59u);

L_007B6A59:
    eax = MEM32(ebp + (-0x48)); /* 0x007B6A59: mov eax, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007B6A5C: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6A71; /* 0x007B6A5F: je 0x7b6a71 */
L_007B6A65:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x48))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x48)) = MEM32(ebp + (-0x48)) & 0xFFFFFFFDu; /* 0x007B6A65: and dword ptr [ebp - 0x48], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x44); /* 0x007B6A69: lea ecx, [ebp - 0x44] */
    goto L_0040A000; /* 0x007B6A6C: jmp 0x40a000 */
L_007B6A71:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6A71: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6A72(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6A72u);

L_007B6A72:
    eax = MEM32(ebp + (-0x48)); /* 0x007B6A72: mov eax, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007B6A75: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6A8A; /* 0x007B6A78: je 0x7b6a8a */
L_007B6A7E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x48))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x48)) = MEM32(ebp + (-0x48)) & 0xFFFFFFFBu; /* 0x007B6A7E: and dword ptr [ebp - 0x48], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x4C)); /* 0x007B6A82: mov ecx, dword ptr [ebp - 0x4c] */
    goto L_0040A000; /* 0x007B6A85: jmp 0x40a000 */
L_007B6A8A:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6A8A: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6A8B(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00840784, tail deleting destructor */
    cd_gs_cookie2(0x007B6A8Bu, 0xC, -0x50, 0, -0x8, 0x00840784u);
}

void sub_007B6AB0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6AB0u);

L_007B6AB0:
    eax = MEM32(ebp + (-0x10)); /* 0x007B6AB0: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B6AB3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6AC8; /* 0x007B6AB6: je 0x7b6ac8 */
L_007B6ABC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007B6ABC: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x007B6AC0: mov ecx, dword ptr [ebp + 8] */
    goto L_005C6270; /* 0x007B6AC3: jmp 0x5c6270 */
L_007B6AC8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6AC8: ret  */
    L_005C6270: RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6AC9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6AC9u);

L_007B6AC9:
    eax = MEM32(ebp + (-0x10)); /* 0x007B6AC9: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007B6ACC: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6AE1; /* 0x007B6ACF: je 0x7b6ae1 */
L_007B6AD5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFDu; /* 0x007B6AD5: and dword ptr [ebp - 0x10], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x30); /* 0x007B6AD9: lea ecx, [ebp - 0x30] */
    goto L_005C6270; /* 0x007B6ADC: jmp 0x5c6270 */
L_007B6AE1:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6AE1: ret  */
    L_005C6270: RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6AE2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6AE2u);

L_007B6AE2:
    eax = MEM32(ebp + (-0x10)); /* 0x007B6AE2: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007B6AE5: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6AFA; /* 0x007B6AE8: je 0x7b6afa */
L_007B6AEE:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFBu; /* 0x007B6AEE: and dword ptr [ebp - 0x10], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x20); /* 0x007B6AF2: lea ecx, [ebp - 0x20] */
    goto L_005C6270; /* 0x007B6AF5: jmp 0x5c6270 */
L_007B6AFA:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6AFA: ret  */
    L_005C6270: RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6AFB(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x008407C0, tail deleting destructor */
    cd_gs_cookie(0x007B6AFBu, 0xC, -0x34, 0x008407C0u);
}

void sub_007B6B20(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B6B20u, 0x00409980u);
}

void sub_007B6B25(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6B25u);

L_007B6B25:
    eax = MEM32(ebp + (-0x2C)); /* 0x007B6B25: mov eax, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B6B28: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6B3D; /* 0x007B6B2B: je 0x7b6b3d */
L_007B6B31:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x2C)) = MEM32(ebp + (-0x2C)) & 0xFFFFFFFEu; /* 0x007B6B31: and dword ptr [ebp - 0x2c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x30)); /* 0x007B6B35: mov ecx, dword ptr [ebp - 0x30] */
    goto L_005C6270; /* 0x007B6B38: jmp 0x5c6270 */
L_007B6B3D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6B3D: ret  */
    L_005C6270: RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6B3E(void) {
    /* GS cookies [edx - 0x30] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008407FC, tail deleting destructor */
    cd_gs_cookie2(0x007B6B3Eu, 0xC, -0x30, 0, -0x8, 0x008407FCu);
}

void sub_007B6B70(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B6B70u, -0x2C, 0x0040A000u);
}

void sub_007B6B78(void) {
    /* ecx = ebp - 0x40; tail 0x005C6270 */
    cd_ebp_lea(0x007B6B78u, -0x40, 0x005C6270u);
}

void sub_007B6B80(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0xC, vtable 0x00840840, tail deleting destructor */
    cd_gs_cookie2(0x007B6B80u, -0x4C, -0x50, 0xC, -0x8, 0x00840840u);
}

void sub_007B6BB0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0061DF60 */
    cd_ebp_load(0x007B6BB0u, -0x10, 0x0061DF60u);
}

void sub_007B6BB8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6BB8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B6BB8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B6BBB: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6BC3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084087C, tail deleting destructor */
    cd_gs_cookie(0x007B6BC3u, 0xC, -0xC, 0x0084087Cu);
}

void sub_007B6BE0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B6BE0u, -0x40, 0x0040A000u);
}

void sub_007B6BE8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B6BE8u, -0x28, 0x0040A000u);
}

void sub_007B6BF0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B6BF0u, -0x58, 0x0040A000u);
}

void sub_007B6BF8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6BF8u);

L_007B6BF8:
    eax = MEM32(ebp + (-0x5C)); /* 0x007B6BF8: mov eax, dword ptr [ebp - 0x5c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B6BFB: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B6C10; /* 0x007B6BFE: je 0x7b6c10 */
L_007B6C04:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x5C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x5C)) = MEM32(ebp + (-0x5C)) & 0xFFFFFFFEu; /* 0x007B6C04: and dword ptr [ebp - 0x5c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x60)); /* 0x007B6C08: mov ecx, dword ptr [ebp - 0x60] */
    goto L_0040A000; /* 0x007B6C0B: jmp 0x40a000 */
L_007B6C10:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6C10: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B6C11(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008408B0, tail deleting destructor */
    cd_gs_cookie2(0x007B6C11u, 0xC, -0x60, 0, -0x4, 0x008408B0u);
}

void sub_007B6C40(void) {
    /* ecx = ebp - 0x20; tail 0x005C6270 */
    cd_ebp_lea(0x007B6C40u, -0x20, 0x005C6270u);
}

void sub_007B6C48(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x008408F4, tail deleting destructor */
    cd_gs_cookie(0x007B6C48u, -0x24, -0x28, 0x008408F4u);
}
