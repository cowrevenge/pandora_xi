/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047580 */
#define XI_TYPED
#include "CMoSkeletonElem_GetRuntimeClass_10047580.h"

void CMoSkeletonElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b008);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSkeletonElem_GetRuntimeClass(a0) CMoSkeletonElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
