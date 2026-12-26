/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce0b0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_read_members_100ce0b0.h"

void XiSkeletonActor_XiSkeletonActor_read_members(struct o_100ce0b0_0 *param_1)
{
    param_1->f_8aa = (uint8_t)((uint32_t)(param_1->f_8aa + '\x01'));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_read_members(a0) XiSkeletonActor_XiSkeletonActor_read_members((struct o_100ce0b0_0 *)(uintptr_t)(a0))
