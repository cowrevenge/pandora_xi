/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dfa0 */
#define XI_TYPED
#include "YmScheduler_fn_1011dfa0_1011dfa0.h"
#include "menu_shape_sheet_remove_101202d0.h"

uintptr_t YmScheduler_fn_1011dfa0(struct o_10041af0_v6 *self, uint32_t eax, uint32_t ecx, uintptr_t edx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = edx;
    uint32_t reg_esi = in_esi;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    l_4.f_0 = (uintptr_t)self;
    l_4.f_0 = (uintptr_t)(&self->a_0[12]);
    l_8.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-12) menu_shape_sheet_remove(0u, (struct o_1011e360_v74 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t *)(&l_4), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, (uint32_t)reg_ebx, (struct o_1011e360_v74 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = reg_edx;
    v_eax = t1;
    v_edx = t2;
    reg_edx = v_edx;
    return v_eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1011dfa0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) YmScheduler_fn_1011dfa0((struct o_10041af0_v6 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10))))
