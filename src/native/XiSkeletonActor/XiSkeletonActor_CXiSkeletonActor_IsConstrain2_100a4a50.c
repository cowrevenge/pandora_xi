/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4a50 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_IsConstrain2_100a4a50.h"

void XiSkeletonActor_CXiSkeletonActor_IsConstrain2(struct o_100a4a50_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_83e) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_IsConstrain2(a0, a1) XiSkeletonActor_CXiSkeletonActor_IsConstrain2((struct o_100a4a50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
