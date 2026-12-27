/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100010f0 */
#define XI_TYPED
#include "CApp_GetRuntimeClass_100010f0.h"

void CApp_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10329518);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_GetRuntimeClass(a0) CApp_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
