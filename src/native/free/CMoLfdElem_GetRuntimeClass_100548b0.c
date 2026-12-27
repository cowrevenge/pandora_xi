/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100548b0 */
#define XI_TYPED
#include "CMoLfdElem_GetRuntimeClass_100548b0.h"

void CMoLfdElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b6c8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoLfdElem_GetRuntimeClass(a0) CMoLfdElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
