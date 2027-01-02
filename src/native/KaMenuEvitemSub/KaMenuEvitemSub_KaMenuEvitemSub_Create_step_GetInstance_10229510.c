/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229510 */
#define XI_TYPED
#include "KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance_10229510.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

uintptr_t KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(uintptr_t param, uintptr_t in_ecx, uintptr_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101bb4b0_v111 *t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        l_4.f_0 = param;
        pnx_callee_eax = param;
        reg_ecx = in_ecx;
        reg_edx = in_edx;
        t1 = ((XI_AT(-8) CTkSocial_fn_10153ff0(&pnx_callee_eax, &reg_ecx, &reg_edx)), ((struct o_101bb4b0_v111 *)pnx_callee_eax));
    }
    t2 = reg_edx;
    eax = (uintptr_t)t1;
    edx = t2;
    reg_eax = (uintptr_t)((struct o_101bb4b0_v111 *)eax);
    t3 = (uintptr_t)TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)((struct o_101bb4b0_v111 *)eax), param, reg_eax, (uintptr_t)((struct o_101bb4b0_v111 *)eax), reg_edx, param, &reg_edx);
    eax = t3;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
