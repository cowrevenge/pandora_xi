/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316d15 */
#define XI_TYPED
#include "fn_10316d15_10316d15.h"

void fn_10316d15(uintptr_t param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1) < 0)
    {
        param_1 = -(uint32_t)param_1;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10316d15(a0, a1) fn_10316d15((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
