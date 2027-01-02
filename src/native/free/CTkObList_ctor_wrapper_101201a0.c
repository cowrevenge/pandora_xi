/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101201a0 */
#define XI_TYPED
#include "CTkObList_ctor_wrapper_101201a0.h"
#include "CTkObList_ctor_10126350.h"
#include "CTkObList_ctor_wrapper_shared_step_101201c0.h"

void CTkObList_ctor_wrapper(struct o_101201a0_0 *param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    reg_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkObList_ctor((struct o_10126350_0 *)param_1, &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-64) CTkObList_ctor_wrapper_shared_step_101201c0((struct o_101201c0_0 *)param_1, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_ctor_wrapper(a0, a1, a2, a3, a4) CTkObList_ctor_wrapper((struct o_101201a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
