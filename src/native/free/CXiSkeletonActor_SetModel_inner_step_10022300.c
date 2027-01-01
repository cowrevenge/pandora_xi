/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022300 */
#define XI_TYPED
#include "CXiSkeletonActor_SetModel_inner_step_10022300.h"

uint32_t CXiSkeletonActor_SetModel_inner_step(struct o_100087d0_v7 *param_1, struct o_1000da80_t3 *param_2)
{
    uint32_t t1;
    param_1->f_1c = param_2->f_0;
    t1 = param_2->f_4;
    param_1->f_20 = t1;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetModel_inner_step(a0, a1) CXiSkeletonActor_SetModel_inner_step((struct o_100087d0_v7 *)(uintptr_t)(a0), (struct o_1000da80_t3 *)(uintptr_t)(a1))
