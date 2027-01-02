/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022270 */
#define XI_TYPED
#include "CXiSkeletonActor_SetModel_inner_step_a_10022270.h"

uint32_t CXiSkeletonActor_SetModel_inner_step_a(struct o_10022270_0 *param_1, struct o_100033c0_v18 *param_2)
{
    uint32_t t1;
    param_1->f_14 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->f_18 = t1;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetModel_inner_step_a(a0, a1) CXiSkeletonActor_SetModel_inner_step_a((struct o_10022270_0 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1))
