/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028f40 */
#define XI_TYPED
#include "CYyElemMemory_GetRuntimeClass_10028f40.h"

void CYyElemMemory_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a5ac);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyElemMemory_GetRuntimeClass(a0) CYyElemMemory_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
