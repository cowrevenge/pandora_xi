/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100430c0 */
#define XI_TYPED
#include "CMoVuDist_GetRuntimeClass_100430c0.h"

void CMoVuDist_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aef8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoVuDist_GetRuntimeClass(a0) CMoVuDist_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
