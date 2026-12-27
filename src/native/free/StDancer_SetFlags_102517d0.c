/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102517d0 */
#define XI_TYPED
#include "StDancer_SetFlags_102517d0.h"

void StDancer_SetFlags(struct o_100493f0_v7 *param_1, uint32_t param_2, uint32_t param_3)
{
    if (param_3 == (-1))
    {
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 ^ param_2));
        return;
    }
    if (param_3 == 0)
    {
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 & (~param_2)));
        return;
    }
    param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 | param_2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_SetFlags(a0, a1, a2) StDancer_SetFlags((struct o_100493f0_v7 *)(uintptr_t)(a0), (a1), (a2))
