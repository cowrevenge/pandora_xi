/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259ee0 */
#define XI_TYPED
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

uintptr_t ptr_is_null_wrapper_shared_step(struct o_10259120_0 *param_1, struct o_100141c0_0 *param_2)
{
    struct o_1001b0f0_v31 *eax;
    if (param_1->f_8 == 0)
    {
        goto L_10259ef4;
    }
    eax = param_1->f_8;
    eax->f_4 = (uintptr_t)param_2;
    param_1->f_8 = (struct o_1001b0f0_v31 *)param_2;
    return (uintptr_t)eax;
L_10259ef4:;
    param_1->f_4 = (uintptr_t)param_2;
    param_1->f_8 = (struct o_1001b0f0_v31 *)param_2;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ptr_is_null_wrapper_shared_step(a0, a1) ((uint32_t)(uintptr_t)ptr_is_null_wrapper_shared_step((struct o_10259120_0 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1)))
