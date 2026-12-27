/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4c10 */
#define XI_TYPED
#include "XiCollisionActor_GetRuntimeClass_100a4c10.h"

void XiCollisionActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032db30);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCollisionActor_GetRuntimeClass(a0) XiCollisionActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
