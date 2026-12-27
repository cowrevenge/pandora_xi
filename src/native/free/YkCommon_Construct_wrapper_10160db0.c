/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160db0 */
#define XI_TYPED
#include "YkCommon_Construct_wrapper_10160db0.h"
#include "YkCommon_Construct_101c7f80.h"

void YkCommon_Construct_wrapper(struct o_10160db0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (YkCommon_Construct((struct o_101c7f80_0 *)param_1), 0u);
    param_1->f_0 = (uintptr_t)c_10335334;
    param_1->f_18 = 0;
    param_1->f_61c = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_Construct_wrapper(a0, a1, a2) YkCommon_Construct_wrapper((struct o_10160db0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
