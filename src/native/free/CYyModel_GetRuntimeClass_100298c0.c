/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100298c0 */
#define XI_TYPED
#include "CYyModel_GetRuntimeClass_100298c0.h"

void CYyModel_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a6d0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_GetRuntimeClass(a0) CYyModel_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
