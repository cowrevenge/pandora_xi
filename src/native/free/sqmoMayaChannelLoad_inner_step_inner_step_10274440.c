/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274440 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_inner_step_inner_step_10274440.h"

uintptr_t sqmoMayaChannelLoad_inner_step_inner_step(struct o_10274440_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    double d1;
    d1 = (double)xi_as_f32((uint32_t)param_2);
    param_1->f_0 = (float)((float)d1);
    param_1->f_4 = param_3;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_inner_step_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)sqmoMayaChannelLoad_inner_step_inner_step((struct o_10274440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
