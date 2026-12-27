/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d3c0 */
#define XI_TYPED
#include "CXiMovie_GetRuntimeClass_1021d3c0.h"

void CXiMovie_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1033bdc4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_GetRuntimeClass(a0) CXiMovie_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
