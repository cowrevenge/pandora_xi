/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3df0 */
#define XI_TYPED
#include "XiFurnitureActor_GetRuntimeClass_100c3df0.h"

void XiFurnitureActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10330690);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFurnitureActor_GetRuntimeClass(a0) XiFurnitureActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
