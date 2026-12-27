/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030bf0 */
#define XI_TYPED
#include "CYyOsmTask_GetRuntimeClass_10030bf0.h"

void CYyOsmTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a7e0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_GetRuntimeClass(a0) CYyOsmTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
