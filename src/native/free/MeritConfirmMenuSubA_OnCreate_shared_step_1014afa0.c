/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014afa0 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnCreate_shared_step_1014afa0.h"
#include "menu_do_SetItem_1014b0d0.h"
#include "menu_do_SetItem_a_1014b300.h"

void MeritConfirmMenuSubA_OnCreate_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    if (param_2 == 0)
    {
        *out_eax = ((XI_AT(-8) menu_do_SetItem(0u, (uintptr_t)((struct o_1014afa0_8 *)(*out_ecx)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, param_1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    }
    else
    {
        if (param_2 == 1)
        {
            *out_eax = ((XI_AT(-8) menu_do_SetItem_a((struct o_1014b300_0 *)((struct o_1014afa0_8 *)(*out_ecx)), param_1, 0u, 0u, 0u, (*out_edx), 0u, param_1, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnCreate_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) MeritConfirmMenuSubA_OnCreate_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
