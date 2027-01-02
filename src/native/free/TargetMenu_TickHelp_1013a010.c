/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a010 */
#define XI_TYPED
#include "TargetMenu_TickHelp_1013a010.h"
#include "CTkHelp_timer_step_1013a0d0.h"
#include "TargetMenu_AdvanceHelpTimer_1013a070.h"
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"

void TargetMenu_TickHelp(struct o_10139f90_3 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t r = 0u;
    r = TargetMenu_AdvanceHelpTimer((struct o_1013a070_0 *)self, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
    if (((uint8_t)r) != 0u)
    {
        *out_eax = r;
        ((XI_AT(-4) CTkHelp_timer_step(0u, (struct o_1013a0d0_1 *)self, in_eax, in_ebx, in_edx, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    }
    else
    {
        *out_eax = r;
        ((XI_AT(-4) TargetMenu_ResetHelpAndTitle((struct o_1013a100_0 *)self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edx)), (*out_eax));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_TickHelp(a0, a1, a2, a3, a4, a5) (XI_SP(a4) TargetMenu_TickHelp((struct o_10139f90_3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
