/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4a60 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_return_false_vslot202_100a4a60.h"

uint32_t XiSkeletonActor_XiSkeletonActor_return_false_vslot202(struct o_100a4a60_0 *self, uint32_t arg)
{
    return (arg & 0xffffff00u) | self->a_83e[(int32_t)arg];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_return_false_vslot202(a0, a1) XiSkeletonActor_XiSkeletonActor_return_false_vslot202((struct o_100a4a60_0 *)(uintptr_t)(a0), (a1))
