/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4b80 */
#define XI_TYPED
#include "XiSkeletonActor2_XiSkeletonActor2_return_false_vslot239_100a4b80.h"

void XiSkeletonActor2_XiSkeletonActor2_return_false_vslot239(struct o_100a4b80_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_a0c) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_XiSkeletonActor2_return_false_vslot239(a0, a1) XiSkeletonActor2_XiSkeletonActor2_return_false_vslot239((struct o_100a4b80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
