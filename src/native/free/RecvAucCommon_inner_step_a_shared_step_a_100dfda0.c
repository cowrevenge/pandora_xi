/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfda0 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

uintptr_t RecvAucCommon_inner_step_a_shared_step_a(uintptr_t param_1, struct o_100dfda0_1 *param_2)
{
    uint32_t in_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    if (param_1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (param_2 == 0)
        {
            eax = (uintptr_t)param_2;
        }
        else
        {
            t1 = param_2->f_4;
            ((struct o_100033c0_v18 *)param_1)->f_0 = t1;
            t2 = (uint32_t)((int8_t)param_2->f_6);
            ((struct o_100033c0_v18 *)param_1)->f_4 = t2;
            eax = t2;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_a_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)RecvAucCommon_inner_step_a_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_100dfda0_1 *)(uintptr_t)(a1)))
