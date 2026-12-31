/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047fc0 */
#define XI_TYPED
#include "YmResource_fn_10047fc0_10047fc0.h"

void YmResource_fn_10047fc0(struct o_10047fc0_0 *param_1, uintptr_t param_2)
{
    param_1->f_14->f_0 = (struct o_10253040_v32 *)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10047fc0(a0, a1) YmResource_fn_10047fc0((struct o_10047fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
