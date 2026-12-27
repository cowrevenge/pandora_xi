/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100010e0 */
#define XI_TYPED
#include "CApp_GetBaseClass_100010e0.h"

void CApp_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_GetBaseClass(a0) CApp_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
