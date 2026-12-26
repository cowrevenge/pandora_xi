/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101443a0 */
#define XI_TYPED
#include "AbilitySortMenuSubF_OnKeyDown_shared_step_101443a0.h"

void AbilitySortMenuSubF_OnKeyDown_shared_step(struct o_101443a0_0 *param_1)
{
    param_1->f_18 = 0;
    if (param_1->f_8 != 0)
    {
        param_1->f_8->f_61 = (uint8_t)1;
        param_1->f_8->f_62 = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_OnKeyDown_shared_step(a0) AbilitySortMenuSubF_OnKeyDown_shared_step((struct o_101443a0_0 *)(uintptr_t)(a0))
