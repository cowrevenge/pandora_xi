/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5420 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_read_members_b_100d5420.h"

void XiSkeletonActor_XiSkeletonActor_read_members_b(struct o_100473f0_v49 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_a4 + (-1))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_read_members_b(a0, a1) XiSkeletonActor_XiSkeletonActor_read_members_b((struct o_100473f0_v49 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
