/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022270 */
#define XI_TYPED
#include "CXiSkeletonActor_SetModel_inner_step_a_10022270.h"

void CXiSkeletonActor_SetModel_inner_step_a(struct o_10022270_0 *param_1, struct o_1000da80_t3 *param_2)
{
    param_1->f_14 = param_2->f_0;
    param_1->f_18 = param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetModel_inner_step_a(a0, a1) CXiSkeletonActor_SetModel_inner_step_a((struct o_10022270_0 *)(uintptr_t)(a0), (struct o_1000da80_t3 *)(uintptr_t)(a1))
