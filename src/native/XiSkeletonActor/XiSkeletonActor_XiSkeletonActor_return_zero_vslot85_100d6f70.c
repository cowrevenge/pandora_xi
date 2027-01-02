/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6f70 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_return_zero_vslot85_100d6f70.h"

void XiSkeletonActor_XiSkeletonActor_return_zero_vslot85(struct o_100d6f70_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((param_1->f_8ac_1 >> 1) & 1)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_return_zero_vslot85(a0, a1) XiSkeletonActor_XiSkeletonActor_return_zero_vslot85((struct o_100d6f70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
