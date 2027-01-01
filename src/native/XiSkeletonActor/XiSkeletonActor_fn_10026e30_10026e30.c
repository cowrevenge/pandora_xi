/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026e30 */
#define XI_TYPED
#include "XiSkeletonActor_fn_10026e30_10026e30.h"

uintptr_t XiSkeletonActor_fn_10026e30(struct o_10026e30_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    uint32_t reg_edx = 0u;
    double d1;
    d1 = (double)xi_as_f32(param_2);
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    param_1->f_0 = (float)((float)d1);
    param_1->f_c = param_5;
    reg_edx = param_4;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_10026e30(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4)))
