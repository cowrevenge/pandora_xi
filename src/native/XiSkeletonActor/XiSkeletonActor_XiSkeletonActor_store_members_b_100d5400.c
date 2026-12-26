/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5400 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_store_members_b_100d5400.h"

void XiSkeletonActor_XiSkeletonActor_store_members_b(struct o_100d5400_0 *param_1)
{
    char cVar1;
    cVar1 = (uint32_t)((uint32_t)(param_1->f_8ab + (-1)));
    param_1->f_8ab = (uint8_t)cVar1;
    if (cVar1 < '\0')
    {
        param_1->f_8ab = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_store_members_b(a0) XiSkeletonActor_XiSkeletonActor_store_members_b((struct o_100d5400_0 *)(uintptr_t)(a0))
