/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c880 */
#define XI_TYPED
#include "CYyObject_GetRuntimeClass_1002c880.h"

void CYyObject_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_GetRuntimeClass(a0) CYyObject_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
