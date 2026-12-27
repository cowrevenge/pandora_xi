/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028fa0 */
#define XI_TYPED
#include "CYyLoadMemory_GetRuntimeClass_10028fa0.h"

void CYyLoadMemory_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a5d0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyLoadMemory_GetRuntimeClass(a0) CYyLoadMemory_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
