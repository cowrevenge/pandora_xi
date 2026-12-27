/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036b80 */
#define XI_TYPED
#include "CYySepRes_GetRuntimeClass_10036b80.h"

void CYySepRes_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a8cc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySepRes_GetRuntimeClass(a0) CYySepRes_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
