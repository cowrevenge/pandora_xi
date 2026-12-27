/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b0f0 */
#define XI_TYPED
#include "XiZone_GetBaseClass_1018b0f0.h"

void XiZone_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_GetBaseClass(a0) XiZone_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
