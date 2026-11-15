#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079C298(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0079C298u, -0x104, 0x0040A000u);
}

void sub_0079C2A3(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x0079C2A3u, -0x11C, 0x0040A000u);
}

void sub_0079C2AE(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x0079C2AEu, -0xD4, 0x0040A000u);
}

void sub_0079C2B9(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x0079C2B9u, -0x124, 0x0040A000u);
}

void sub_0079C2C4(void) {
    /* GS cookies [edx - 0x128] and [edx - 0x8] from [edx - 0x124], eax += 0xC, vtable 0x00827378, tail deleting destructor */
    cd_gs_cookie2(0x0079C2C4u, -0x124, -0x128, 0xC, -0x8, 0x00827378u);
}

void sub_0079C300(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079C300u, -0x8C, 0x0040A000u);
}

void sub_0079C30B(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079C30Bu, -0x2C, 0x0040A000u);
}

void sub_0079C313(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079C313u, -0x5C, 0x0040A000u);
}

void sub_0079C31B(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079C31Bu, -0x74, 0x0040A000u);
}

void sub_0079C323(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079C323u, -0x44, 0x0040A000u);
}

void sub_0079C32B(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0079C32Bu, -0x90, 0x0040A000u);
}

void sub_0079C336(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x0079C336u, -0x94, 0x0040A000u);
}

void sub_0079C341(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x0079C341u, -0x98, 0x0040A000u);
}

void sub_0079C34C(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x0079C34Cu, -0x98, 0x0040A000u);
}

void sub_0079C357(void) {
    /* GS cookies [edx - 0x98] and [edx - 0x8] from [edx - 0x94], eax += 0x4, vtable 0x008275F0, tail deleting destructor */
    cd_gs_cookie2(0x0079C357u, -0x94, -0x98, 0x4, -0x8, 0x008275F0u);
}

void sub_0079C390(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079C390u, -0x44, 0x0040A000u);
}

void sub_0079C398(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079C398u, -0x2C, 0x0040A000u);
}

void sub_0079C3A0(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx - 0x44], eax += 0xC, vtable 0x00827660, tail deleting destructor */
    cd_gs_cookie2(0x0079C3A0u, -0x44, -0x48, 0xC, -0x8, 0x00827660u);
}

void sub_0079C3D0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C3D0u);

L_0079C3D0:
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C3D0: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3D0)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C3D9(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00827694, tail deleting destructor */
    cd_gs_cookie(0x0079C3D9u, 0xC, -0x14, 0x00827694u);
}

void sub_0079C400(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C400u, 0x00409980u);
}

void sub_0079C405(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C405u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C405: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0079C408: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C410(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C410u);

L_0079C410:
    eax = MEM32(ebp + (-0x10)); /* 0x0079C410: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x0079C413: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0079C414: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079C41A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079C41B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079C41C(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008276C0, tail deleting destructor */
    cd_gs_cookie(0x0079C41Cu, 0xC, -0xC, 0x008276C0u);
}

void sub_0079C440(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C440u, 0x00409980u);
}

void sub_0079C445(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C445u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C445: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0079C448: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C450(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008276FC, tail deleting destructor */
    cd_gs_cookie(0x0079C450u, 0xC, -0x14, 0x008276FCu);
}

void sub_0079C470(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C470u);

L_0079C470:
    eax = MEM32(ebp + (-0x10)); /* 0x0079C470: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079C473: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079C48C; /* 0x0079C476: je 0x79c48c */
L_0079C47C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0079C47C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x0079C480: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x60u; /* 0x0079C483: add ecx, 0x60 */
    _flag_k = FK_ADD;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3F4)); goto _ljump; }
L_0079C48C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079C48C: ret  */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C48D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C48Du);

L_0079C48D:
    ecx = MEM32(ebp + (-0x14)); /* 0x0079C48D: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079C490: add ecx, 8 */
    _flag_k = FK_ADD;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3F8)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C499(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C499u);

L_0079C499:
    ecx = MEM32(ebp + (-0x18)); /* 0x0079C499: mov ecx, dword ptr [ebp - 0x18] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3D0)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C4A2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C4A2u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0079C4A2: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079C4A5: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C4AD(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00827740, tail deleting destructor */
    cd_gs_cookie(0x0079C4ADu, 0xC, -0x18, 0x00827740u);
}

void sub_0079C4D0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00827784, tail deleting destructor */
    cd_gs_cookie(0x0079C4D0u, 0xC, -0x18, 0x00827784u);
}

void sub_0079C4F0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C4F0u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0079C4F0: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079C4F3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C4FB(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008277DC, tail deleting destructor */
    cd_gs_cookie(0x0079C4FBu, 0xC, -0x18, 0x008277DCu);
}

void sub_0079C520(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x0079C520u, -0x10, 0x0040B340u);
}

void sub_0079C528(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x0079C528u, -0x10, 0x0040B2E0u);
}

void sub_0079C530(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00827808, tail deleting destructor */
    cd_gs_cookie(0x0079C530u, 0xC, -0xC, 0x00827808u);
}

void sub_0079C550(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C550u);

L_0079C550:
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C550: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x58u; /* 0x0079C553: sub ecx, 0x58 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3F8)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C55C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C55Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C55C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x5Cu; /* 0x0079C55F: sub ecx, 0x5c */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C567(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0082783C, tail deleting destructor */
    cd_gs_cookie(0x0079C567u, 0xC, -0x10, 0x0082783Cu);
}

void sub_0079C590(void) {
    /* ecx = ebp + 0xC; tail 0x0052C530 */
    cd_ebp_lea(0x0079C590u, 0xC, 0x0052C530u);
}

void sub_0079C598(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00827870, tail deleting destructor */
    cd_gs_cookie(0x0079C598u, 0xC, -0xC, 0x00827870u);
}

void sub_0079C5C0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0082789C, tail deleting destructor */
    cd_gs_cookie(0x0079C5C0u, 0xC, -0x18, 0x0082789Cu);
}

void sub_0079C5E0(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C5E0u, 0x00409980u);
}

void sub_0079C5E5(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C5E5u, 0x00409980u);
}

void sub_0079C5EA(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008278F4, tail deleting destructor */
    cd_gs_cookie(0x0079C5EAu, 0xC, -0x18, 0x008278F4u);
}

void sub_0079C610(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C610u, 0x00409980u);
}

void sub_0079C615(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C615u, 0x00409980u);
}

void sub_0079C61A(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0082795C, tail deleting destructor */
    cd_gs_cookie(0x0079C61Au, 0xC, -0x18, 0x0082795Cu);
}

void sub_0079C640(void) {
    /* ecx = *(ebp - 0x10); tail 0x0053CC70 */
    cd_ebp_load(0x0079C640u, -0x10, 0x0053CC70u);
}

void sub_0079C648(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008279C4, tail deleting destructor */
    cd_gs_cookie(0x0079C648u, 0xC, -0xC, 0x008279C4u);
}

void sub_0079C670(void) {
    /* ecx = ebp - 0xEC; tail 0x0040B340 */
    cd_ebp_lea(0x0079C670u, -0xEC, 0x0040B340u);
}

void sub_0079C67B(void) {
    /* ecx = ebp - 0xEC; tail 0x0040B2E0 */
    cd_ebp_lea(0x0079C67Bu, -0xEC, 0x0040B2E0u);
}

void sub_0079C686(void) {
    /* ecx = ebp - 0xEC; tail 0x0053CD20 */
    cd_ebp_lea(0x0079C686u, -0xEC, 0x0053CD20u);
}

void sub_0079C691(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C691u);

L_0079C691:
    PUSH32(esp, 0x0053CD20u); /* 0x0079C691: push 0x53cd20 */
    PUSH32(esp, 0x1Au); /* 0x0079C696: push 0x1a */
    PUSH32(esp, 8); /* 0x0079C698: push 8 */
    eax = ebp + (-0xE4); /* 0x0079C69A: lea eax, [ebp - 0xe4] */
    PUSH32(esp, eax); /* 0x0079C6A0: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x0079C6A1: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079C6A6: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079C6A7(void) {
    /* ecx = ebp - 0xEC; tail 0x0040B2E0 */
    cd_ebp_lea(0x0079C6A7u, -0xEC, 0x0040B2E0u);
}

void sub_0079C6B2(void) {
    /* ecx = ebp - 0xEC; tail 0x0040B340 */
    cd_ebp_lea(0x0079C6B2u, -0xEC, 0x0040B340u);
}

void sub_0079C6BD(void) {
    /* GS cookies [edx - 0x100] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008279F0, tail deleting destructor */
    cd_gs_cookie2(0x0079C6BDu, 0xC, -0x100, 0, -0x8, 0x008279F0u);
}

void sub_0079C6F0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C6F0u);

L_0079C6F0:
    ecx = ebp + (-0x14); /* 0x0079C6F0: lea ecx, [ebp - 0x14] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC358)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C6F9(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00827A44, tail deleting destructor */
    cd_gs_cookie(0x0079C6F9u, 0xC, -0x24, 0x00827A44u);
}

void sub_0079C720(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00827A70, tail deleting destructor */
    cd_gs_cookie(0x0079C720u, 0xC, -0x1C, 0x00827A70u);
}

void sub_0079C740(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C740u, 0x00409980u);
}

void sub_0079C745(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C745u);
    ecx = MEM32(ebp + 0x8); /* 0x0079C745: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079C748: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C750(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00827AC8, tail deleting destructor */
    cd_gs_cookie(0x0079C750u, 0xC, -0x14, 0x00827AC8u);
}

void sub_0079C770(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C770u, 0x00409980u);
}

void sub_0079C775(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00827B30, tail deleting destructor */
    cd_gs_cookie(0x0079C775u, 0xC, -0x14, 0x00827B30u);
}

void sub_0079C790(void) {
    /* ecx = ebp - 0x40; tail 0x0053C6A0 */
    cd_ebp_lea(0x0079C790u, -0x40, 0x0053C6A0u);
}

void sub_0079C798(void) {
    /* ecx = ebp - 0x40; tail 0x0052DAD0 */
    cd_ebp_lea(0x0079C798u, -0x40, 0x0052DAD0u);
}

void sub_0079C7A0(void) {
    /* ecx = ebp - 0x18; tail 0x0053ED40 */
    cd_ebp_lea(0x0079C7A0u, -0x18, 0x0053ED40u);
}

void sub_0079C7A8(void) {
    /* ecx = ebp - 0x40; tail 0x0053C6A0 */
    cd_ebp_lea(0x0079C7A8u, -0x40, 0x0053C6A0u);
}

void sub_0079C7B0(void) {
    /* GS cookie [edx - 0x40] from [edx + 0xC], vtable 0x00827B90, tail deleting destructor */
    cd_gs_cookie(0x0079C7B0u, 0xC, -0x40, 0x00827B90u);
}

void sub_0079C7D0(void) {
    /* ecx = ebp - 0x10; tail 0x0053EFE0 */
    cd_ebp_lea(0x0079C7D0u, -0x10, 0x0053EFE0u);
}

void sub_0079C7D8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00827BD4, tail deleting destructor */
    cd_gs_cookie(0x0079C7D8u, 0xC, -0x10, 0x00827BD4u);
}

void sub_0079C800(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C800u, 0x00409980u);
}

void sub_0079C805(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00827C00, tail deleting destructor */
    cd_gs_cookie(0x0079C805u, 0xC, -0x18, 0x00827C00u);
}

void sub_0079C820(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C820u, 0x00409980u);
}

void sub_0079C825(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00827C60, tail deleting destructor */
    cd_gs_cookie(0x0079C825u, 0xC, -0x8, 0x00827C60u);
}

void sub_0079C840(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C840u, 0x00409980u);
}

void sub_0079C845(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00827C8C, tail deleting destructor */
    cd_gs_cookie(0x0079C845u, 0xC, -0x10, 0x00827C8Cu);
}

void sub_0079C860(void) {
    /* ecx = ebp - 0x18; tail 0x005409D0 */
    cd_ebp_lea(0x0079C860u, -0x18, 0x005409D0u);
}

void sub_0079C868(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00827CC0, tail deleting destructor */
    cd_gs_cookie(0x0079C868u, 0xC, -0x14, 0x00827CC0u);
}

void sub_0079C890(void) {
    /* ecx = ebp - 0x34; tail 0x005409D0 */
    cd_ebp_lea(0x0079C890u, -0x34, 0x005409D0u);
}

void sub_0079C898(void) {
    /* GS cookie [edx - 0x38] from [edx + 0xC], vtable 0x00827CEC, tail deleting destructor */
    cd_gs_cookie(0x0079C898u, 0xC, -0x38, 0x00827CECu);
}

void sub_0079C8C0(void) {
    /* ecx = ebp - 0x40; tail 0x005409D0 */
    cd_ebp_lea(0x0079C8C0u, -0x40, 0x005409D0u);
}

void sub_0079C8C8(void) {
    /* GS cookie [edx - 0x44] from [edx + 0xC], vtable 0x00827D18, tail deleting destructor */
    cd_gs_cookie(0x0079C8C8u, 0xC, -0x44, 0x00827D18u);
}

void sub_0079C8F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0053C8D0 */
    cd_ebp_load(0x0079C8F0u, -0x10, 0x0053C8D0u);
}

void sub_0079C8F8(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079C8F8u, 0x00409980u);
}

void sub_0079C8FD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C8FDu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C8FD: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0079C900: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C908(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00827D64, tail deleting destructor */
    cd_gs_cookie(0x0079C908u, 0xC, -0x14, 0x00827D64u);
}

void sub_0079C930(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C930u);

L_0079C930:
    eax = MEM32(ebp + (-0x10)); /* 0x0079C930: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079C933: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079C948; /* 0x0079C936: je 0x79c948 */
L_0079C93C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0079C93C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x0079C940: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x0079C943: jmp 0x40a000 */
L_0079C948:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079C948: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079C949(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00827DB0, tail deleting destructor */
    cd_gs_cookie(0x0079C949u, 0xC, -0x18, 0x00827DB0u);
}

void sub_0079C970(void) {
    /* ecx = ebp - 0xDC; tail 0x005411A0 */
    cd_ebp_lea(0x0079C970u, -0xDC, 0x005411A0u);
}

void sub_0079C97B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C97Bu);

L_0079C97B:
    ecx = MEM32(ebp + (-0x24)); /* 0x0079C97B: mov ecx, dword ptr [ebp - 0x24] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x58u; /* 0x0079C97E: sub ecx, 0x58 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3FC)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C987(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C987u);
    ecx = MEM32(ebp + (-0x24)); /* 0x0079C987: mov ecx, dword ptr [ebp - 0x24] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x60u; /* 0x0079C98A: sub ecx, 0x60 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C992(void) {
    /* GS cookies [edx - 0xD8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00827DDC, tail deleting destructor */
    cd_gs_cookie2(0x0079C992u, 0xC, -0xD8, 0, -0x8, 0x00827DDCu);
}

void sub_0079C9C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C9C0u);

L_0079C9C0:
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C9C0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x58u; /* 0x0079C9C3: sub ecx, 0x58 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3FC)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_0079C9CC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079C9CCu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079C9CC: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x60u; /* 0x0079C9CF: sub ecx, 0x60 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079C9D7(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00827E18, tail deleting destructor */
    cd_gs_cookie(0x0079C9D7u, 0xC, -0xC, 0x00827E18u);
}

void sub_0079CA00(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA00u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA00: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079CA03: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}
