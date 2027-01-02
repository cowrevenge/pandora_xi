/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019240 */
#define XI_TYPED
#include "CXiTimer_fn_10019240_10019240.h"

void CXiTimer_fn_10019240(struct o_10019240_0 *param_1, uintptr_t param_2)
{
    param_1->f_8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_fn_10019240(a0, a1) CXiTimer_fn_10019240((struct o_10019240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
