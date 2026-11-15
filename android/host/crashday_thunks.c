/* MSVC this-adjustment and GS-cookie stubs for the lifted Crashday bodies.
 * One copy of each tail, instead of twenty thousand identical prologues. */
#include "host.h"
#include "crashday_thunks.h"

void sub_0077F4C2(void);

/* Production RECOMP_ENTER only reloads flag locals. These helpers keep the
 * flags in the globals the caller already published, so that reload is a
 * no-op. Diagnostic builds still record the stub VA. */
static void cd_enter(uint32_t entry)
{
#if defined(RECOMP_TRACE)
    g_cur_func = entry;
    g_enter_trace[g_enter_idx++ & (RECOMP_ENTER_SIZE - 1)] = entry;
#elif defined(RECOMP_CALL_DIAG)
    g_cur_func = entry;
#else
    (void)entry;
#endif
}

/* RECOMP_ITAIL, without flag locals: host code has none. A target of
 * RECOMP_RETADDR is the setjmp leak and is a return, not a call. */
static void cd_itail(uint32_t target)
{
    RECOMP_DIAG_ICALL(target);
    if (target != RECOMP_RETADDR)
        void_resolve(target)();
}

void cd_tail(uint32_t entry, uint32_t target)
{
    cd_enter(entry);
    cd_itail(target);
}

void cd_ebp_lea(uint32_t entry, int32_t disp, uint32_t target)
{
    cd_enter(entry);
    g_ecx = g_ebp + (uint32_t)disp;
    cd_itail(target);
}

void cd_ebp_load(uint32_t entry, int32_t disp, uint32_t target)
{
    cd_enter(entry);
    g_ecx = MEM32(g_ebp + (uint32_t)disp);
    cd_itail(target);
}

void cd_ecx_set(uint32_t entry, uint32_t value, uint32_t target)
{
    cd_enter(entry);
    g_ecx = value;
    cd_itail(target);
}

/* The lifted xor: flags describe ecx^eax, ecx becomes that value, CF is
 * cleared, then __security_check_cookie runs with the dummy return address
 * RECOMP_CALL would have pushed. edx/eax/flags afterwards are whatever the
 * check published. */
static void cd_cookie_check(int32_t obj_disp)
{
    uint32_t mixed;
    g_ecx = MEM32(g_edx + (uint32_t)obj_disp);
    mixed = g_ecx ^ g_eax;
    g_flag_a = mixed;
    g_flag_b = mixed;
    g_ecx = mixed;
    g_flag_cf = 0;
    g_flag_k = FK_TEST;
    PUSH32(g_esp, RECOMP_RETADDR);
    sub_0077F4C2();
}

static void cd_cookie_open(int32_t eax_disp)
{
    g_edx = MEM32(g_esp + 8u);
    g_eax = g_edx + (uint32_t)eax_disp;
}

static void cd_cookie_tail(uint32_t vtable)
{
    uint32_t target;
    g_eax = vtable;
    RECOMP_BACKEDGE();
    target = MEM32(0x7CC670u);
    cd_itail(target);
}

void cd_gs_cookie(uint32_t entry, int32_t eax_disp, int32_t obj_disp, uint32_t vtable)
{
    cd_enter(entry);
    cd_cookie_open(eax_disp);
    cd_cookie_check(obj_disp);
    cd_cookie_tail(vtable);
}

void cd_gs_cookie2(uint32_t entry, int32_t eax_disp, int32_t obj_disp, int32_t eax_add,
    int32_t obj_disp2, uint32_t vtable)
{
    cd_enter(entry);
    cd_cookie_open(eax_disp);
    cd_cookie_check(obj_disp);
    /* Second xor uses the check's eax and edx. eax_add is applied to that
     * eax; the add's flags are overwritten by the xor before the next call. */
    g_eax += (uint32_t)eax_add;
    cd_cookie_check(obj_disp2);
    cd_cookie_tail(vtable);
}
