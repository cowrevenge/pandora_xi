/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b100 */
#define XI_TYPED
#include "XiZone_GetRuntimeClass_1018b100.h"

void XiZone_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1033682c);
    *out_eax = (uintptr_t)(&g_1033682c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_GetRuntimeClass(a0) XiZone_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
