/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100820c0 */
#define XI_TYPED
#include "CXiSkeletonActor_SetWalkSpeed_100820c0.h"

void CXiSkeletonActor_SetWalkSpeed(struct o_100820c0_0 *param_1, uintptr_t param_2)
{
    param_1->a_34[26].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetWalkSpeed(a0, a1) CXiSkeletonActor_SetWalkSpeed((struct o_100820c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
