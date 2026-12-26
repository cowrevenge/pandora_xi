/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102520f0 */
#define XI_TYPED
#include "StMemWindowProcess_inner_step_a_102520f0.h"

void StMemWindowProcess_inner_step_a(struct o_102520f0_0 *param_1, uint32_t param_2)
{
    param_2 = (uint32_t)((uint32_t)(((int32_t)param_1->f_24) + param_2));
    param_1->f_24 = param_2;
    if (((int32_t)param_2) < 0)
    {
        param_2 = (uint32_t)((uint32_t)(((int32_t)param_1->f_10) + param_2));
        param_1->f_10 = param_2;
        param_1->f_24 = 0;
        if (((int32_t)param_2) < 0)
        {
            param_1->f_10 = 0;
            return;
        }
    }
    else
    {
        if (0xd < ((int32_t)param_2))
        {
            param_1->f_24 = 0xd;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowProcess_inner_step_a(a0, a1) StMemWindowProcess_inner_step_a((struct o_102520f0_0 *)(uintptr_t)(a0), (a1))
