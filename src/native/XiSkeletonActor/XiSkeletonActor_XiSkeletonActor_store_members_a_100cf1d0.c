/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf1d0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_store_members_a_100cf1d0.h"

void XiSkeletonActor_XiSkeletonActor_store_members_a(struct o_100cf1d0_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4)
{
    if (param_1->f_81c != param_3)
    {
        param_1->f_81c = param_3;
        param_1->f_820 = param_4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_store_members_a(a0, a1, a2, a3) XiSkeletonActor_XiSkeletonActor_store_members_a((struct o_100cf1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3))
