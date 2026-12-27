/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e2a0 */
#define XI_TYPED
#include "CYyCamMng2_GetRuntimeClass_1001e2a0.h"

void CYyCamMng2_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a36c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyCamMng2_GetRuntimeClass(a0) CYyCamMng2_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
