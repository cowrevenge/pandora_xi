/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100426b0 */
#define XI_TYPED
#include "CMoDisintegrateProgElem_GetRuntimeClass_100426b0.h"

void CMoDisintegrateProgElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aee0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDisintegrateProgElem_GetRuntimeClass(a0) CMoDisintegrateProgElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
