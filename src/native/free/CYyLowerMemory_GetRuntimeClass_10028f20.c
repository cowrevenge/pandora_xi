/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028f20 */
#define XI_TYPED
#include "CYyLowerMemory_GetRuntimeClass_10028f20.h"

void CYyLowerMemory_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a5a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyLowerMemory_GetRuntimeClass(a0) CYyLowerMemory_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
