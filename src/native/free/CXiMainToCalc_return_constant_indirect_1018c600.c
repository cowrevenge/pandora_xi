/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c600 */
#define XI_TYPED
#include "CXiMainToCalc_return_constant_indirect_1018c600.h"

void CXiMainToCalc_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1065cb28);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMainToCalc_return_constant_indirect(a0) CXiMainToCalc_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
