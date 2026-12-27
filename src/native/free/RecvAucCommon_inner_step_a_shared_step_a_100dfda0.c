/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfda0 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

void RecvAucCommon_inner_step_a_shared_step_a(uintptr_t param_1, struct o_100dfda0_1 *param_2)
{
    if ((param_1 != 0) && (param_2 != 0))
    {
        ((struct o_1000da80_t3 *)param_1)->f_0 = (uint32_t)((uint32_t)param_2->f_4);
        ((struct o_1000da80_t3 *)param_1)->f_4 = (uint32_t)((int)((int8_t)param_2->f_6));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_a_shared_step_a(a0, a1) RecvAucCommon_inner_step_a_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_100dfda0_1 *)(uintptr_t)(a1))
