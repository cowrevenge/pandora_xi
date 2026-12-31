/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229530 */
#define XI_TYPED
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_GetByValue_10154520.h"

void RecvGmScitem_forward_helper_step_GetInstance(uintptr_t arg0)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10154520_0 *eax = ((XI_AT(0) CTkSocial_fn_10153ff0(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), ((struct o_10154520_0 *)pnx_callee_eax));
    (XI_AT(-8) TargetMenu_GetByValue(eax, arg0, 0u, 0u, &pnx_callee_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem_forward_helper_step_GetInstance(a0, a1) (XI_SP(a1) RecvGmScitem_forward_helper_step_GetInstance((uintptr_t)(uintptr_t)(a0)))
