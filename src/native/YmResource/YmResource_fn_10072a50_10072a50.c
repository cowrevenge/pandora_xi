/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072a50 */
#define XI_TYPED
#include "YmResource_fn_10072a50_10072a50.h"

void YmResource_fn_10072a50(struct o_10072a50_0 *param_1, uint32_t *param_2)
{
    if ((*param_2) == 2)
    {
        param_1->f_3c_1 = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10072a50(a0, a1) YmResource_fn_10072a50((struct o_10072a50_0 *)(uintptr_t)(a0), (a1))
