/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082080 */
#define XI_TYPED
#include "CXiSkeletonActor_SetMoveSpeed_10082080.h"

void CXiSkeletonActor_SetMoveSpeed(struct o_10082080_0 *param_1, uintptr_t param_2)
{
    param_1->a_34[25].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetMoveSpeed(a0, a1) CXiSkeletonActor_SetMoveSpeed((struct o_10082080_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
