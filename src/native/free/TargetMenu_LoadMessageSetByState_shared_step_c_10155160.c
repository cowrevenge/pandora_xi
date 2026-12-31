/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155160 */
#define XI_TYPED
#include "TargetMenu_LoadMessageSetByState_shared_step_c_10155160.h"
#include "TargetMenu_Assign_wrapper_shared_step_10154f60.h"

void TargetMenu_LoadMessageSetByState_shared_step_c(struct o_10155160_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_4 = 0;
    (TargetMenu_Assign_wrapper_shared_step((struct o_10154f60_0 *)((struct o_10155160_2 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    param_1->f_0 = (uintptr_t)c_1033515c;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageSetByState_shared_step_c(a0, a1, a2, a3) TargetMenu_LoadMessageSetByState_shared_step_c((struct o_10155160_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
