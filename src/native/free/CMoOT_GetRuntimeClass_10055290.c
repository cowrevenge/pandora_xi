/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055290 */
#define XI_TYPED
#include "CMoOT_GetRuntimeClass_10055290.h"

void CMoOT_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b6dc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOT_GetRuntimeClass(a0) CMoOT_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
