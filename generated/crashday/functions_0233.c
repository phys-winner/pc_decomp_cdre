#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B414C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B414Cu);

L_007B414C:
    eax = MEM32(ebp + (-0x24)); /* 0x007B414C: mov eax, dword ptr [ebp - 0x24] */
    PUSH32(esp, eax); /* 0x007B414F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4150: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4156: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4157: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4158(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4158u);

L_007B4158:
    eax = MEM32(ebp + (-0x24)); /* 0x007B4158: mov eax, dword ptr [ebp - 0x24] */
    PUSH32(esp, eax); /* 0x007B415B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B415C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4162: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4163: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4164(void) {
    /* GS cookie [edx - 0x40] from [edx - 0x3C], vtable 0x0083DD30, tail deleting destructor */
    cd_gs_cookie(0x007B4164u, -0x3C, -0x40, 0x0083DD30u);
}

void sub_007B4180(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B4180u, -0x14, 0x0040A000u);
}

void sub_007B4188(void) {
    /* ecx = *(ebp - 0x10); tail 0x005FA9D0 */
    cd_ebp_load(0x007B4188u, -0x10, 0x005FA9D0u);
}

void sub_007B4190(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083DD98, tail deleting destructor */
    cd_gs_cookie(0x007B4190u, 0xC, -0x18, 0x0083DD98u);
}

void sub_007B41B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B41B0u, -0x10, 0x0040A000u);
}

void sub_007B41B8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B41B8u, -0x14, 0x0040A000u);
}

void sub_007B41C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B41C0u);

L_007B41C0:
    eax = MEM32(ebp + (-0x14)); /* 0x007B41C0: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007B41C3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B41C4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B41CA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B41CB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B41CC(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083DDCC, tail deleting destructor */
    cd_gs_cookie(0x007B41CCu, 0xC, -0x14, 0x0083DDCCu);
}

void sub_007B41F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x004E3920 */
    cd_ebp_load(0x007B41F0u, -0x10, 0x004E3920u);
}

void sub_007B41F8(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B41F8u, 0x10, 0x0040A000u);
}

void sub_007B4200(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007B4200u, 0xC, 0x0040A000u);
}

void sub_007B4208(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083DE08, tail deleting destructor */
    cd_gs_cookie(0x007B4208u, 0xC, -0x10, 0x0083DE08u);
}

void sub_007B4230(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DD880 */
    cd_ebp_load(0x007B4230u, -0x10, 0x005DD880u);
}

void sub_007B4238(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083DE44, tail deleting destructor */
    cd_gs_cookie(0x007B4238u, 0xC, -0xC, 0x0083DE44u);
}

void sub_007B4260(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007B4260u, 0xC, 0x0040A000u);
}

void sub_007B4268(void) {
    /* ecx = *(ebp - 0x148); tail 0x005DD880 */
    cd_ebp_load(0x007B4268u, -0x148, 0x005DD880u);
}

void sub_007B4273(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4273u);

L_007B4273:
    eax = MEM32(ebp + (-0x144)); /* 0x007B4273: mov eax, dword ptr [ebp - 0x144] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B4279: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B4291; /* 0x007B427C: je 0x7b4291 */
L_007B4282:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x144))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x144)) = MEM32(ebp + (-0x144)) & 0xFFFFFFFEu; /* 0x007B4282: and dword ptr [ebp - 0x144], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x38); /* 0x007B4289: lea ecx, [ebp - 0x38] */
    goto L_004F38E0; /* 0x007B428C: jmp 0x4f38e0 */
L_007B4291:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4291: ret  */
    L_004F38E0: RECOMP_ITAIL(0x004F38E0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B4292(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007B4292u, -0x13C, 0x0040A000u);
}

void sub_007B429D(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007B429Du, -0x140, 0x0040A000u);
}

void sub_007B42A8(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007B42A8u, -0x140, 0x0040A000u);
}

void sub_007B42B3(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007B42B3u, -0x13C, 0x0040A000u);
}

void sub_007B42BE(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007B42BEu, -0x140, 0x0040A000u);
}

void sub_007B42C9(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007B42C9u, -0x13C, 0x0040A000u);
}

void sub_007B42D4(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B42D4u, -0x2C, 0x0040A000u);
}

void sub_007B42DC(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B42DCu, -0x44, 0x0040A000u);
}

void sub_007B42E4(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B42E4u, -0x2C, 0x0040A000u);
}

void sub_007B42EC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B42ECu, -0x2C, 0x0040A000u);
}

void sub_007B42F4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B42F4u, -0x44, 0x0040A000u);
}

void sub_007B42FC(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B42FCu, -0x44, 0x0040A000u);
}

void sub_007B4304(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4304u, -0x2C, 0x0040A000u);
}

void sub_007B430C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B430Cu, -0x2C, 0x0040A000u);
}

void sub_007B4314(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4314u, -0x44, 0x0040A000u);
}

void sub_007B431C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B431Cu, -0x44, 0x0040A000u);
}

void sub_007B4324(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4324u, -0x2C, 0x0040A000u);
}

void sub_007B432C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B432Cu, -0x2C, 0x0040A000u);
}

void sub_007B4334(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4334u, -0x44, 0x0040A000u);
}

void sub_007B433C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B433Cu, -0x2C, 0x0040A000u);
}

void sub_007B4344(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4344u, -0x2C, 0x0040A000u);
}

void sub_007B434C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B434Cu, -0x2C, 0x0040A000u);
}

void sub_007B4354(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4354u, -0x44, 0x0040A000u);
}

void sub_007B435C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B435Cu, -0x2C, 0x0040A000u);
}

void sub_007B4364(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4364u, -0x44, 0x0040A000u);
}

void sub_007B436C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B436Cu, -0x2C, 0x0040A000u);
}

void sub_007B4374(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4374u, -0x44, 0x0040A000u);
}

void sub_007B437C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B437Cu, -0x2C, 0x0040A000u);
}

void sub_007B4384(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4384u, -0x44, 0x0040A000u);
}

void sub_007B438C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B438Cu, -0x2C, 0x0040A000u);
}

void sub_007B4394(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4394u, -0x44, 0x0040A000u);
}

void sub_007B439C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B439Cu, -0x2C, 0x0040A000u);
}

void sub_007B43A4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B43A4u, -0x44, 0x0040A000u);
}

void sub_007B43AC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B43ACu, -0x2C, 0x0040A000u);
}

void sub_007B43B4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B43B4u, -0x44, 0x0040A000u);
}

void sub_007B43BC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B43BCu, -0x2C, 0x0040A000u);
}

void sub_007B43C4(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B43C4u, -0x2C, 0x0040A000u);
}

void sub_007B43CC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B43CCu, -0x2C, 0x0040A000u);
}

void sub_007B43D4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B43D4u, -0x44, 0x0040A000u);
}

void sub_007B43DC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B43DCu, -0x2C, 0x0040A000u);
}

void sub_007B43E4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B43E4u, -0x44, 0x0040A000u);
}

void sub_007B43EC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B43ECu, -0x2C, 0x0040A000u);
}

void sub_007B43F4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B43F4u, -0x44, 0x0040A000u);
}

void sub_007B43FC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B43FCu, -0x2C, 0x0040A000u);
}

void sub_007B4404(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4404u, -0x44, 0x0040A000u);
}

void sub_007B440C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B440Cu, -0x2C, 0x0040A000u);
}

void sub_007B4414(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4414u, -0x44, 0x0040A000u);
}

void sub_007B441C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B441Cu, -0x44, 0x0040A000u);
}

void sub_007B4424(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4424u, -0x2C, 0x0040A000u);
}

void sub_007B442C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B442Cu, -0x2C, 0x0040A000u);
}

void sub_007B4434(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4434u, -0x44, 0x0040A000u);
}

void sub_007B443C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B443Cu, -0x2C, 0x0040A000u);
}

void sub_007B4444(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4444u, -0x44, 0x0040A000u);
}

void sub_007B444C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B444Cu, -0x2C, 0x0040A000u);
}

void sub_007B4454(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4454u, -0x44, 0x0040A000u);
}

void sub_007B445C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B445Cu, -0x2C, 0x0040A000u);
}

void sub_007B4464(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4464u, -0x2C, 0x0040A000u);
}

void sub_007B446C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B446Cu, -0x2C, 0x0040A000u);
}

void sub_007B4474(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4474u, -0x44, 0x0040A000u);
}

void sub_007B447C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B447Cu, -0x2C, 0x0040A000u);
}

void sub_007B4484(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4484u, -0x44, 0x0040A000u);
}

void sub_007B448C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B448Cu, -0x2C, 0x0040A000u);
}

void sub_007B4494(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4494u, -0x44, 0x0040A000u);
}

void sub_007B449C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B449Cu, -0x2C, 0x0040A000u);
}

void sub_007B44A4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B44A4u, -0x44, 0x0040A000u);
}

void sub_007B44AC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B44ACu, -0x2C, 0x0040A000u);
}

void sub_007B44B4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B44B4u, -0x44, 0x0040A000u);
}

void sub_007B44BC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B44BCu, -0x2C, 0x0040A000u);
}

void sub_007B44C4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B44C4u, -0x44, 0x0040A000u);
}

void sub_007B44CC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B44CCu, -0x2C, 0x0040A000u);
}

void sub_007B44D4(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B44D4u, -0x2C, 0x0040A000u);
}

void sub_007B44DC(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B44DCu, -0x44, 0x0040A000u);
}

void sub_007B44E4(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B44E4u, -0x2C, 0x0040A000u);
}

void sub_007B44EC(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B44ECu, -0x44, 0x0040A000u);
}

void sub_007B44F4(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B44F4u, -0x2C, 0x0040A000u);
}

void sub_007B44FC(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B44FCu, -0x44, 0x0040A000u);
}

void sub_007B4504(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4504u, -0x2C, 0x0040A000u);
}

void sub_007B450C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B450Cu, -0x44, 0x0040A000u);
}

void sub_007B4514(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4514u, -0x2C, 0x0040A000u);
}

void sub_007B451C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B451Cu, -0x44, 0x0040A000u);
}

void sub_007B4524(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4524u, -0x2C, 0x0040A000u);
}
