/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a49d0 */
#define XI_TYPED
#include "CXiSkeletonActor_IsEnvmap_100a49d0.h"

void CXiSkeletonActor_IsEnvmap(struct o_100a48a0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)param_1->f_734 & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsEnvmap(a0, a1) CXiSkeletonActor_IsEnvmap((struct o_100a48a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
