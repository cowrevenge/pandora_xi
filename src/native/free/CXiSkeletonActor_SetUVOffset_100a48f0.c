/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a48f0 */
#define XI_TYPED
#include "CXiSkeletonActor_SetUVOffset_100a48f0.h"

void CXiSkeletonActor_SetUVOffset(struct o_100a48f0_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->f_73c = param_2;
    param_1->f_740 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetUVOffset(a0, a1, a2) CXiSkeletonActor_SetUVOffset((struct o_100a48f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
