/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a19f0 */
#define XI_TYPED
#include "YmTask_dtor_inner_step_inner_step_101a19f0.h"

void YmTask_dtor_inner_step_inner_step(struct o_100108b0_v517 *arg1)
{
    XI_ENTER
    if (arg1 != 0)
    {
        if ((uintptr_t)arg1 == g_10662798)
        {
            XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)1u);
            g_10662798 = 0u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_inner_step_inner_step(a0, a1) (XI_SP(a1) YmTask_dtor_inner_step_inner_step((struct o_100108b0_v517 *)(uintptr_t)(a0)))
