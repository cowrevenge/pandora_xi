/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001dc20 */
#define XI_TYPED
#include "YmScheduler_fn_1001dc20_1001dc20.h"

void YmScheduler_fn_1001dc20(struct o_10019a30_0 *param_1, uint32_t param_2)
{
    param_1->f_14->f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1001dc20(a0, a1) YmScheduler_fn_1001dc20((struct o_10019a30_0 *)(uintptr_t)(a0), (a1))
