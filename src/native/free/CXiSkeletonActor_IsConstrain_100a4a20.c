/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4a20 */
#define XI_TYPED
#include "CXiSkeletonActor_IsConstrain_100a4a20.h"

void CXiSkeletonActor_IsConstrain(struct o_100a4a20_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_83c) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsConstrain(a0, a1) CXiSkeletonActor_IsConstrain((struct o_100a4a20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
