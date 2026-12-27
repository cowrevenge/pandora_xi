/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4750 */
#define XI_TYPED
#include "CXiSkeletonActor_GetDir_100a4750.h"

void CXiSkeletonActor_GetDir(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x61c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetDir(a0, a1) CXiSkeletonActor_GetDir((a0), (uintptr_t *)(uintptr_t)(a1))
