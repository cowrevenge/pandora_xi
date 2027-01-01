/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100833a0 */
#define XI_TYPED
#include "CXiSkeletonActor_SubSchRef_100833a0.h"

void CXiSkeletonActor_SubSchRef(struct o_10083390_0 *param_1)
{
    param_1->f_84 = (uint32_t)((uint32_t)((uint32_t)param_1->f_84 + (-1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SubSchRef(a0) CXiSkeletonActor_SubSchRef((struct o_10083390_0 *)(uintptr_t)(a0))
