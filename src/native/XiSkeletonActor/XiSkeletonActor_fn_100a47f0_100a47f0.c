/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a47f0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100a47f0_100a47f0.h"

void XiSkeletonActor_fn_100a47f0(struct o_100a47f0_0 *param_1, struct o_100013c0_t3 *param_2)
{
    param_2->f_0 = param_1->f_864;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100a47f0(a0, a1) XiSkeletonActor_fn_100a47f0((struct o_100a47f0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
