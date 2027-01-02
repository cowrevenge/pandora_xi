/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f760 */
#define XI_TYPED
#include "UI_DockReset_1015f760.h"
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"

uintptr_t UI_DockReset(struct o_1015f760_0 *self, uintptr_t arg1, struct o_1015e530_v256 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1015e530_v257 *reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1015f790_9 **t1;
    uintptr_t t2;
    uintptr_t t3;
    self->a_a0[(int32_t)((uint32_t)arg1)] = (uint16_t)0u;
    if (arg2 == 0)
    {
        eax = arg1;
    }
    else
    {
        *out_edx = 0u;
        t1 = (XI_AT(-16) CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu((struct o_1015f960_0 *)self, arg1, reg_esi, reg_esi, &pnx_callee_esi));
        t2 = (*out_edx);
        {
            pnx_callee_eax = (uintptr_t)reg_eax;
            t3 = (XI_AT(-16) CTkMenuMng_CTkMenuMng_ChaseWindow(0u, (uintptr_t)t1, (struct o_1015f790_2 *)arg2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, (struct o_10003710_t3 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define UI_DockReset(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) UI_DockReset((struct o_1015f760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1015e530_v256 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
