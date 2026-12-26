/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a47a0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot151_100a47a0.h"

void XiSkeletonActor_XiSkeletonActor_empty_vslot151(struct o_100a47a0_0 *param_1)
{
    param_1->f_8ac = (uint8_t)((uint32_t)(param_1->f_8ac & 0xfe));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_empty_vslot151(a0) XiSkeletonActor_XiSkeletonActor_empty_vslot151((struct o_100a47a0_0 *)(uintptr_t)(a0))
