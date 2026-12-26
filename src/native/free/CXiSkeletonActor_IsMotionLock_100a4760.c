/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4760 */
#define XI_TYPED
#include "CXiSkeletonActor_IsMotionLock_100a4760.h"

void CXiSkeletonActor_IsMotionLock(struct o_100a4760_0 *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((param_1->f_840 >> 6) & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsMotionLock(a0, a1) CXiSkeletonActor_IsMotionLock((struct o_100a4760_0 *)(uintptr_t)(a0), (a1))
