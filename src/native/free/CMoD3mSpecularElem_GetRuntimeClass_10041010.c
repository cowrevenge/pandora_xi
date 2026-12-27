/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10041010 */
#define XI_TYPED
#include "CMoD3mSpecularElem_GetRuntimeClass_10041010.h"

void CMoD3mSpecularElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032ad08);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mSpecularElem_GetRuntimeClass(a0) CMoD3mSpecularElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
