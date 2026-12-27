/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee400 */
#define XI_TYPED
#include "OnDrawCalc_OnDrawCalc_return_const_c_101ee400.h"

void OnDrawCalc_OnDrawCalc_return_const_c(uintptr_t *out_eax)
{
    *out_eax = 0xc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDrawCalc_OnDrawCalc_return_const_c(a0) OnDrawCalc_OnDrawCalc_return_const_c((uintptr_t *)(uintptr_t)(a0))
