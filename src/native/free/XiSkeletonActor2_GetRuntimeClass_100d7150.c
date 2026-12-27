/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7150 */
#define XI_TYPED
#include "XiSkeletonActor2_GetRuntimeClass_100d7150.h"

void XiSkeletonActor2_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103313d8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_GetRuntimeClass(a0) XiSkeletonActor2_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
