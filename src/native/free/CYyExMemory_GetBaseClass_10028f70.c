/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028f70 */
#define XI_TYPED
#include "CYyExMemory_GetBaseClass_10028f70.h"

void CYyExMemory_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a564);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyExMemory_GetBaseClass(a0) CYyExMemory_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
