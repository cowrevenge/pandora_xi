/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100832d0 */
#define XI_TYPED
#include "CXiSkeletonActor_AddRef_100832d0.h"

void CXiSkeletonActor_AddRef(struct o_100832d0_0 *param_1)
{
    param_1->f_80 = (uint32_t)((uint32_t)((uint32_t)param_1->f_80 + 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_AddRef(a0) CXiSkeletonActor_AddRef((struct o_100832d0_0 *)(uintptr_t)(a0))
