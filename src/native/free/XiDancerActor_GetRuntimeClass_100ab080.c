/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab080 */
#define XI_TYPED
#include "XiDancerActor_GetRuntimeClass_100ab080.h"

void XiDancerActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032e85c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_GetRuntimeClass(a0) XiDancerActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
