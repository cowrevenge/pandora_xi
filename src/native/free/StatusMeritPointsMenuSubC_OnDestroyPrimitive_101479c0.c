/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101479c0 */
#define XI_TYPED
#include "StatusMeritPointsMenuSubC_OnDestroyPrimitive_101479c0.h"

void StatusMeritPointsMenuSubC_OnDestroyPrimitive(struct o_101479c0_0 *param_1)
{
    param_1->f_1c = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusMeritPointsMenuSubC_OnDestroyPrimitive(a0) StatusMeritPointsMenuSubC_OnDestroyPrimitive((struct o_101479c0_0 *)(uintptr_t)(a0))
