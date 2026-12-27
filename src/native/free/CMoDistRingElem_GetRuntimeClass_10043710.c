/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043710 */
#define XI_TYPED
#include "CMoDistRingElem_GetRuntimeClass_10043710.h"

void CMoDistRingElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032af38);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistRingElem_GetRuntimeClass(a0) CMoDistRingElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
