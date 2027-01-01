/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a500 */
#define XI_TYPED
#include "menu_do_reset_thunk_b_1014a500.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"

uint32_t menu_do_reset_thunk_b(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    struct o_100e3070_v95 **reg_edi = 0;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_10578428, arg1, reg_ebp, reg_ebx, (uintptr_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = t1;
        goto L_1014a51f;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1014a51f:;
    *out_ecx = g_10578428;
    *out_edx = edx;
    t3 = g_10578428;
    t4 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(0u, arg1, reg_eax, (*out_ecx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1014a536;
    }
    eax = t4;
    edx = t6;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1014a536:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffff0000u) | (((*((uint8_t *)eax)) & 0x3fu) >= ((struct o_1014a460_v12 *)esi)->f_3_1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_reset_thunk_b(a0, a1, a2, a3, a4) (XI_SP(a2) menu_do_reset_thunk_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
