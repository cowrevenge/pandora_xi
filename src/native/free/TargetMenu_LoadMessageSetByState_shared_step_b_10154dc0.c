/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154dc0 */
#define XI_TYPED
#include "TargetMenu_LoadMessageSetByState_shared_step_b_10154dc0.h"
#include "Entry_do_SetEntryWithStrings_shared_step_10154ab0.h"

void TargetMenu_LoadMessageSetByState_shared_step_b(struct o_1003b210_v268 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    param_1->f_4 = 0;
    (Entry_do_SetEntryWithStrings_shared_step((struct o_10154ab0_0 *)((struct o_10154dc0_2 *)(*out_ecx))), 0u);
    ((struct o_10154dc0_3 *)(*out_edx))->f_0 = (uintptr_t)c_1033512c;
    *out_eax = (uintptr_t)((struct o_10154dc0_3 *)(*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageSetByState_shared_step_b(a0, a1, a2, a3) TargetMenu_LoadMessageSetByState_shared_step_b((struct o_1003b210_v268 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
