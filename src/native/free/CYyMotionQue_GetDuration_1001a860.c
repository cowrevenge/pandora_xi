/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a860 */
#define XI_TYPED
#include "CYyMotionQue_GetDuration_1001a860.h"

void CYyMotionQue_GetDuration(struct o_1001a860_0 *param_1, struct o_10005a40_v6732 *param_2)
{
    param_2->f_0 = param_1->f_3c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_GetDuration(a0, a1) CYyMotionQue_GetDuration((struct o_1001a860_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1))
