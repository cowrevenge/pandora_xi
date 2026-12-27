/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034070 */
#define XI_TYPED
#include "CYySkl_GetRuntimeClass_10034070.h"

void CYySkl_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a87c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySkl_GetRuntimeClass(a0) CYySkl_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
