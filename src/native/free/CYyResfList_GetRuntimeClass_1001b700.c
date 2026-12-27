/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b700 */
#define XI_TYPED
#include "CYyResfList_GetRuntimeClass_1001b700.h"

void CYyResfList_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a2d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyResfList_GetRuntimeClass(a0) CYyResfList_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
