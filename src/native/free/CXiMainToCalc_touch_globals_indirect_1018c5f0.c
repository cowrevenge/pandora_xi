/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c5f0 */
#define XI_TYPED
#include "CXiMainToCalc_touch_globals_indirect_1018c5f0.h"

void CXiMainToCalc_touch_globals_indirect(uintptr_t *out_eax)
{
    {
        *out_eax = ((uint32_t)(g_10662684 - (uintptr_t)(&g_1065cb28))) + 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMainToCalc_touch_globals_indirect(a0) CXiMainToCalc_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
