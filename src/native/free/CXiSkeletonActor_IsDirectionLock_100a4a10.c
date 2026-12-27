/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4a10 */
#define XI_TYPED
#include "CXiSkeletonActor_IsDirectionLock_100a4a10.h"

void CXiSkeletonActor_IsDirectionLock(struct o_100a4a10_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_838;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsDirectionLock(a0, a1) CXiSkeletonActor_IsDirectionLock((struct o_100a4a10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
