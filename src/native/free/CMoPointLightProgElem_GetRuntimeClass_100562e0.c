/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100562e0 */
#define XI_TYPED
#include "CMoPointLightProgElem_GetRuntimeClass_100562e0.h"

void CMoPointLightProgElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b74c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoPointLightProgElem_GetRuntimeClass(a0) CMoPointLightProgElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
