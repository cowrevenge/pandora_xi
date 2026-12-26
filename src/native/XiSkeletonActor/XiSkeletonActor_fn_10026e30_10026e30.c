/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026e30 */
#define XI_TYPED
#include "XiSkeletonActor_fn_10026e30_10026e30.h"

void XiSkeletonActor_fn_10026e30(struct o_10026e30_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    param_1->f_0 = param_2;
    param_1->f_c = param_5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_10026e30(a0, a1, a2, a3, a4) XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
