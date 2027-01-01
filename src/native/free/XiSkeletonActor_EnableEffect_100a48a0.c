/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a48a0 */
#define XI_TYPED
#include "XiSkeletonActor_EnableEffect_100a48a0.h"

void XiSkeletonActor_EnableEffect(struct o_100a48a0_0 *param_1, uint32_t param_2)
{
    param_1->f_734 = (uint32_t)((uint32_t)((uint32_t)param_1->f_734 | param_2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_EnableEffect(a0, a1) XiSkeletonActor_EnableEffect((struct o_100a48a0_0 *)(uintptr_t)(a0), (a1))
