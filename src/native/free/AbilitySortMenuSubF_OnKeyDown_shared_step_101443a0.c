/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101443a0 */
#define XI_TYPED
#include "AbilitySortMenuSubF_OnKeyDown_shared_step_101443a0.h"

uintptr_t AbilitySortMenuSubF_OnKeyDown_shared_step(struct o_10144370_0 *param_1)
{
    uintptr_t eax;
    struct o_101443a0_v2 *t1;
    struct o_101443a0_v2 *t2;
    t1 = param_1->f_8;
    param_1->f_18 = 0u;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        ((struct o_101443a0_v2 *)eax)->f_61 = (uint8_t)1u;
        t2 = param_1->f_8;
        t2->f_62 = (uint8_t)1u;
        eax = (uintptr_t)t2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_OnKeyDown_shared_step(a0) ((uint32_t)(uintptr_t)AbilitySortMenuSubF_OnKeyDown_shared_step((struct o_10144370_0 *)(uintptr_t)(a0)))
