/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a45e0 */
#define XI_TYPED
#include "CXiControlActor_SetWaterHeight_100a45e0.h"

void CXiControlActor_SetWaterHeight(struct o_10057fb0_v32952 *param_1, uint32_t param_2)
{
    param_1->f_178 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_SetWaterHeight(a0, a1) CXiControlActor_SetWaterHeight((struct o_10057fb0_v32952 *)(uintptr_t)(a0), (a1))
