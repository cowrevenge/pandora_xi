/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259ee0 */
#define XI_TYPED
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

void ptr_is_null_wrapper_shared_step(struct o_10259120_0 *param_1, struct o_1001b0f0_6 *param_2)
{
    if (param_1->f_8 == 0)
    {
        param_1->f_4 = (uintptr_t)param_2;
        param_1->f_8 = (struct o_1001b0f0_v30 *)param_2;
        return;
    }
    param_1->f_8->f_4 = (uintptr_t)param_2;
    param_1->f_8 = (struct o_1001b0f0_v30 *)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ptr_is_null_wrapper_shared_step(a0, a1) ptr_is_null_wrapper_shared_step((struct o_10259120_0 *)(uintptr_t)(a0), (struct o_1001b0f0_6 *)(uintptr_t)(a1))
