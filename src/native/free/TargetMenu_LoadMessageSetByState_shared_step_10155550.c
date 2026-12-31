/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155550 */
#define XI_TYPED
#include "TargetMenu_LoadMessageSetByState_shared_step_10155550.h"
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"

void TargetMenu_LoadMessageSetByState_shared_step(struct o_10155550_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    param_1->f_0 = (uintptr_t)c_103350ec;
    param_1->f_4 = 0;
    (TargetMenu_SetString_wrapper_shared_step((struct o_1011a5a0_v180 *)((struct o_10018370_0 *)(*out_ecx))), 0u);
    param_1->f_0 = (uintptr_t)c_10335174;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageSetByState_shared_step(a0, a1, a2, a3) TargetMenu_LoadMessageSetByState_shared_step((struct o_10155550_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
