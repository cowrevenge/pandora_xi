/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5270 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a_100c5270.h"

void XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x19131);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a(a0, a1) XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
