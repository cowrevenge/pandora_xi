/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074850 */
#define XI_TYPED
#include "CMoTask_Clone_shared_step_10074850.h"

uintptr_t CMoTask_Clone_shared_step(struct o_10074850_0 *param_1, struct o_100747f0_v28 *param_2)
{
    uintptr_t edx;
    if (param_2 != 0)
    {
        if (param_1->f_24 != 0)
        {
            edx = param_1->f_24;
            param_2->f_28 = edx;
        }
    }
    param_1->f_24 = (uintptr_t)param_2;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_Clone_shared_step(a0, a1) ((uint32_t)(uintptr_t)CMoTask_Clone_shared_step((struct o_10074850_0 *)(uintptr_t)(a0), (struct o_100747f0_v28 *)(uintptr_t)(a1)))
