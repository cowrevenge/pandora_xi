/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250b00 */
#define XI_TYPED
#include "StDancer_restart_timer_inner_step_10250b00.h"

void StDancer_restart_timer_inner_step(struct o_10250b00_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t t1;
    t1 = param_1->f_0_1;
    if (t1 & 1u)
    {
        if (((int32_t)param_2) >= 0)
        {
            if (((int32_t)param_2) < 5)
            {
                param_1->a_28[(int32_t)param_2].a_0[0].f_0 = param_3;
            }
        }
    }
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_restart_timer_inner_step(a0, a1, a2, a3, a4) StDancer_restart_timer_inner_step((struct o_10250b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
