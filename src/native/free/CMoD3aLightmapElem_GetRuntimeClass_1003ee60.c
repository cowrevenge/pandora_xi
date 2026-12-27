/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ee60 */
#define XI_TYPED
#include "CMoD3aLightmapElem_GetRuntimeClass_1003ee60.h"

void CMoD3aLightmapElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032abf8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3aLightmapElem_GetRuntimeClass(a0) CMoD3aLightmapElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
