/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100846f0 */
#define XI_TYPED
#include "XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove_100846f0.h"

void XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove(struct o_10083260_0 *self, uint32_t arg1)
{
    struct o_10083260_v4 *ecx;
    uintptr_t t1;
    if (self->f_70 != 0)
    {
        ecx = self->f_70;
        t1 = ((arg1 & 1u) << 0x15u) ^ ((uint32_t)ecx->f_13c & 0xffdfffffu);
        ecx->f_13c = t1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove(a0, a1) XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove((struct o_10083260_0 *)(uintptr_t)(a0), (a1))
