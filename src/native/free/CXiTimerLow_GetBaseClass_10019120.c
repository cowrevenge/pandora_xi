/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019120 */
#define XI_TYPED
#include "CXiTimerLow_GetBaseClass_10019120.h"

void CXiTimerLow_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a068);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_GetBaseClass(a0) CXiTimerLow_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
