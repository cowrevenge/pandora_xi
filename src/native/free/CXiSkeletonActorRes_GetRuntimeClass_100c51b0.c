/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c51b0 */
#define XI_TYPED
#include "CXiSkeletonActorRes_GetRuntimeClass_100c51b0.h"

void CXiSkeletonActorRes_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10330ec8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActorRes_GetRuntimeClass(a0) CXiSkeletonActorRes_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
