/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaee0 */
#define XI_TYPED
#include "XiControlActor_SetGroundNormal_100aaee0.h"

void XiControlActor_SetGroundNormal(struct o_100aaee0_0 *param_1, uintptr_t param_2)
{
    param_1->f_17c = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_SetGroundNormal(a0, a1) XiControlActor_SetGroundNormal((struct o_100aaee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
