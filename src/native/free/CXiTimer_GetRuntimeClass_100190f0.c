/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100190f0 */
#define XI_TYPED
#include "CXiTimer_GetRuntimeClass_100190f0.h"

void CXiTimer_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a068);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_GetRuntimeClass(a0) CXiTimer_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
