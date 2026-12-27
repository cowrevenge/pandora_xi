/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026870 */
#define XI_TYPED
#include "CYyIcon_GetBaseClass_10026870.h"

void CYyIcon_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_GetBaseClass(a0) CYyIcon_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
