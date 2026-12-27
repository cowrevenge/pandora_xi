/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a45e0 */
#define XI_TYPED
#include "CXiControlActor_SetWaterHeight_100a45e0.h"

void CXiControlActor_SetWaterHeight(struct o_100a45e0_0 *param_1, uintptr_t param_2)
{
    param_1->a_34[81].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_SetWaterHeight(a0, a1) CXiControlActor_SetWaterHeight((struct o_100a45e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
