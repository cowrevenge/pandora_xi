/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4910 */
#define XI_TYPED
#include "CXiSkeletonActor_SetDistAmount_100a4910.h"

void CXiSkeletonActor_SetDistAmount(struct o_100a4910_0 *param_1, uintptr_t param_2)
{
    param_1->f_744 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetDistAmount(a0, a1) CXiSkeletonActor_SetDistAmount((struct o_100a4910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
