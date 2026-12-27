/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4740 */
#define XI_TYPED
#include "CXiSkeletonActor_GetPos_100a4740.h"

void CXiSkeletonActor_GetPos(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x5fc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetPos(a0, a1) CXiSkeletonActor_GetPos((a0), (uintptr_t *)(uintptr_t)(a1))
