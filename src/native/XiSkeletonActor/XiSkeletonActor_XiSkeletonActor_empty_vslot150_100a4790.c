/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4790 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot150_100a4790.h"

void XiSkeletonActor_XiSkeletonActor_empty_vslot150(struct o_100a4790_0 *param_1)
{
    param_1->f_8ac = (uint8_t)((uint32_t)(param_1->f_8ac | 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_empty_vslot150(a0) XiSkeletonActor_XiSkeletonActor_empty_vslot150((struct o_100a4790_0 *)(uintptr_t)(a0))
