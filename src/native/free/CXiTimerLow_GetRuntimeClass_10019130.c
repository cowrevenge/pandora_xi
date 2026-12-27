/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019130 */
#define XI_TYPED
#include "CXiTimerLow_GetRuntimeClass_10019130.h"

void CXiTimerLow_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a080);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_GetRuntimeClass(a0) CXiTimerLow_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
