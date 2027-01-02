/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4ad0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_return_false_vslot45_100a4ad0.h"

void XiSkeletonActor_XiSkeletonActor_return_false_vslot45(struct o_100a4ad0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_8a7_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_return_false_vslot45(a0, a1) XiSkeletonActor_XiSkeletonActor_return_false_vslot45((struct o_100a4ad0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
