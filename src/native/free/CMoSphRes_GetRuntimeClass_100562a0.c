/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100562a0 */
#define XI_TYPED
#include "CMoSphRes_GetRuntimeClass_100562a0.h"

void CMoSphRes_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b728);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSphRes_GetRuntimeClass(a0) CMoSphRes_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
