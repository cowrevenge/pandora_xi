/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229530 */
#define XI_TYPED
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_GetByValue_10154520.h"

uintptr_t RecvGmScitem_forward_helper_step_GetInstance(uintptr_t arg0, uintptr_t in_ecx, uint32_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_10154520_0 *t1;
    uint32_t t2;
    uintptr_t t3;
    {
        l_4.f_0 = arg0;
        pnx_callee_eax = arg0;
        reg_ecx = in_ecx;
        reg_edx = in_edx;
        t1 = ((XI_AT(-8) CTkSocial_fn_10153ff0(&pnx_callee_eax, &reg_ecx, &reg_edx)), ((struct o_10154520_0 *)pnx_callee_eax));
    }
    t2 = (uint32_t)reg_edx;
    eax = (uintptr_t)t1;
    edx = t2;
    reg_eax = (uintptr_t)((struct o_10154520_0 *)eax);
    t3 = TargetMenu_GetByValue(((struct o_10154520_0 *)eax), arg0, (uint32_t)reg_edx, reg_esi, &reg_edx, &pnx_callee_esi);
    eax = t3;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem_forward_helper_step_GetInstance(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) RecvGmScitem_forward_helper_step_GetInstance((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3))))
