/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a48e0 */
#define XI_TYPED
#include "XiSkeletonActor_DisableEffectAll_100a48e0.h"

void XiSkeletonActor_DisableEffectAll(struct o_100a48e0_0 *param_1)
{
    param_1->f_734 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_DisableEffectAll(a0) XiSkeletonActor_DisableEffectAll((struct o_100a48e0_0 *)(uintptr_t)(a0))
