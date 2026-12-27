/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a47b0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_return_false_vslot152_100a47b0.h"

void XiSkeletonActor_XiSkeletonActor_return_false_vslot152(struct o_100a4790_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_8ac & 1)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_return_false_vslot152(a0, a1) XiSkeletonActor_XiSkeletonActor_return_false_vslot152((struct o_100a4790_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
