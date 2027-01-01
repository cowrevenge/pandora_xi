/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4860 */
#define XI_TYPED
#include "CXiSkeletonActor_SetMultiTexAlpha_100a4860.h"

void CXiSkeletonActor_SetMultiTexAlpha(struct o_100a4860_0 *param_1, uintptr_t param_2)
{
    param_1->f_668 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetMultiTexAlpha(a0, a1) CXiSkeletonActor_SetMultiTexAlpha((struct o_100a4860_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
