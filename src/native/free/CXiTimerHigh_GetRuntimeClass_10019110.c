/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019110 */
#define XI_TYPED
#include "CXiTimerHigh_GetRuntimeClass_10019110.h"

void CXiTimerHigh_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a074);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerHigh_GetRuntimeClass(a0) CXiTimerHigh_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
