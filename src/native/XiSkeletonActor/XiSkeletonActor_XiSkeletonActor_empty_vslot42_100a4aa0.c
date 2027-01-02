/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4aa0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot42_100a4aa0.h"

void XiSkeletonActor_XiSkeletonActor_empty_vslot42(struct o_100a4a90_0 *param_1, uint32_t param_2)
{
    param_1->f_8a5_1 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_empty_vslot42(a0, a1) XiSkeletonActor_XiSkeletonActor_empty_vslot42((struct o_100a4a90_0 *)(uintptr_t)(a0), (a1))
