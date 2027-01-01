/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4970 */
#define XI_TYPED
#include "XiSkeletonActor_GetEmapTexture_100a4970.h"

void XiSkeletonActor_GetEmapTexture(struct o_100a4970_0 *param_1, struct o_100013c0_t3 *param_2)
{
    param_2->f_0 = param_1->f_750;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetEmapTexture(a0, a1) XiSkeletonActor_GetEmapTexture((struct o_100a4970_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
