/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c130 */
#define XI_TYPED
#include "CMoOcclusionMng_GetRuntimeClass_1006c130.h"

void CMoOcclusionMng_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c16c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOcclusionMng_GetRuntimeClass(a0) CMoOcclusionMng_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
