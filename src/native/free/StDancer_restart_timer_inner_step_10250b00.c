/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250b00 */
#define XI_TYPED
#include "StDancer_restart_timer_inner_step_10250b00.h"

void StDancer_restart_timer_inner_step(struct o_10250b00_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    if ((((param_1->f_0 & 1) != 0) && ((int32_t)param_2 > -1)) && (param_2 < 5))
    {
        param_1->a_28[(int32_t)param_2] = param_3;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_restart_timer_inner_step(a0, a1, a2, a3, a4) StDancer_restart_timer_inner_step((struct o_10250b00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
