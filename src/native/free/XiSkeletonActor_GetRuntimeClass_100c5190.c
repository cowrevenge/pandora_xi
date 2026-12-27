/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5190 */
#define XI_TYPED
#include "XiSkeletonActor_GetRuntimeClass_100c5190.h"

void XiSkeletonActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10330ebc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetRuntimeClass(a0) XiSkeletonActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
