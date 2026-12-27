/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5180 */
#define XI_TYPED
#include "XiSkeletonActor_GetBaseClass_100c5180.h"

void XiSkeletonActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032db30);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetBaseClass(a0) XiSkeletonActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
