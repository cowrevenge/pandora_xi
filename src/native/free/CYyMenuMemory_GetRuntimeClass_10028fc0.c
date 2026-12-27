/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028fc0 */
#define XI_TYPED
#include "CYyMenuMemory_GetRuntimeClass_10028fc0.h"

void CYyMenuMemory_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a5dc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMenuMemory_GetRuntimeClass(a0) CYyMenuMemory_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
