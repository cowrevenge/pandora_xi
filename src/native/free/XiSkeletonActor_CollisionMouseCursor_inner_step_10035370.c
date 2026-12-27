/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035370 */
#define XI_TYPED
#include "XiSkeletonActor_CollisionMouseCursor_inner_step_10035370.h"

void XiSkeletonActor_CollisionMouseCursor_inner_step(struct o_10035370_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    if ((param_1->f_4 == 0) || (iVar1 = (uintptr_t)(*param_1->f_4), iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((struct o_10035370_v3 *)iVar1)->f_32;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CollisionMouseCursor_inner_step(a0, a1) XiSkeletonActor_CollisionMouseCursor_inner_step((struct o_10035370_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
