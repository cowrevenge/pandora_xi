/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4850 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_GetCameraDistance_100a4850.h"

void XiSkeletonActor_XiSkeletonActor_GetCameraDistance(struct o_100a4850_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_663_1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_GetCameraDistance(a0, a1) XiSkeletonActor_XiSkeletonActor_GetCameraDistance((struct o_100a4850_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
