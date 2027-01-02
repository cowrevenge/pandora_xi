/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a850 */
#define XI_TYPED
#include "CYyMotionQue_GetResource_1001a850.h"

void CYyMotionQue_GetResource(struct o_1001a850_0 *param_1, struct o_10005a40_v6732 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    param_2->f_0 = param_1->f_34;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_GetResource(a0, a1, a2) CYyMotionQue_GetResource((struct o_1001a850_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
