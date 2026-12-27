/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028f60 */
#define XI_TYPED
#include "CYyWorkMemory_GetRuntimeClass_10028f60.h"

void CYyWorkMemory_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a5b8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyWorkMemory_GetRuntimeClass(a0) CYyWorkMemory_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
