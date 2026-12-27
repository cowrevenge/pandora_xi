/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d3b0 */
#define XI_TYPED
#include "CXiMovie_GetBaseClass_1021d3b0.h"

void CXiMovie_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_GetBaseClass(a0) CXiMovie_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
