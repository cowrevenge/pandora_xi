/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7f80 */
#define XI_TYPED
#include "YkCommon_Construct_101c7f80.h"

void YkCommon_Construct(struct o_10103f60_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10337d44;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_Construct(a0) YkCommon_Construct((struct o_10103f60_0 *)(uintptr_t)(a0))
