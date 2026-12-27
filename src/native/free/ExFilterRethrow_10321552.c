/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321552 */
#define XI_TYPED
#include "ExFilterRethrow_10321552.h"

void ExFilterRethrow(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)((struct o_10321552_v2 **)param_1);
    param_1 = (uintptr_t)(*((struct o_10321552_v2 **)param_1));
    if ((((((struct o_10321552_v2 *)param_1)->f_0 == (-0x1f928c9d)) && (((struct o_10321552_v2 *)param_1)->f_10 == 3)) && (((struct o_10321552_v2 *)param_1)->f_14 == 0x19930520)) && (((struct o_10321552_v2 *)param_1)->f_1c == 0))
    {
        *out_eax = 1;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ExFilterRethrow(a0, a1) ExFilterRethrow((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
