/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043580 */
#define XI_TYPED
#include "CMoDistMorphElem_GetRuntimeClass_10043580.h"

void CMoDistMorphElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032af2c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistMorphElem_GetRuntimeClass(a0) CMoDistMorphElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
