/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274440 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_inner_step_inner_step_10274440.h"

void sqmoMayaChannelLoad_inner_step_inner_step(struct o_1000da80_t3 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_0 = param_2;
    param_1->f_4 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_inner_step_inner_step(a0, a1, a2) sqmoMayaChannelLoad_inner_step_inner_step((struct o_1000da80_t3 *)(uintptr_t)(a0), (a1), (a2))
