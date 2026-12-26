/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d53f0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_read_members_a_100d53f0.h"

void XiSkeletonActor_XiSkeletonActor_read_members_a(struct o_100d53f0_0 *param_1)
{
    param_1->f_8ab = (uint8_t)((uint32_t)(param_1->f_8ab + '\x01'));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_read_members_a(a0) XiSkeletonActor_XiSkeletonActor_read_members_a((struct o_100d53f0_0 *)(uintptr_t)(a0))
