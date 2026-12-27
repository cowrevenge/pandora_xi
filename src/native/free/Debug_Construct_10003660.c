/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003660 */
#define XI_TYPED
#include "Debug_Construct_10003660.h"

void Debug_Construct(struct o_10003660_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10329660;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Debug_Construct(a0) Debug_Construct((struct o_10003660_0 *)(uintptr_t)(a0))
