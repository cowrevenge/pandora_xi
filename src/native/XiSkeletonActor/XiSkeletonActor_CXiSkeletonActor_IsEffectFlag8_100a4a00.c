/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4a00 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_IsEffectFlag8_100a4a00.h"

void XiSkeletonActor_CXiSkeletonActor_IsEffectFlag8(struct o_100a48a0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_734 >> 3) & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_IsEffectFlag8(a0, a1) XiSkeletonActor_CXiSkeletonActor_IsEffectFlag8((struct o_100a48a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
