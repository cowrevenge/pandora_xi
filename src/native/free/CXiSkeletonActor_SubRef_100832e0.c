/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100832e0 */
#define XI_TYPED
#include "CXiSkeletonActor_SubRef_100832e0.h"

uint32_t CXiSkeletonActor_SubRef(struct o_100832e0_0 *self, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->p_80);
    uint32_t v = *((uint32_t *)addr);
    if (v != 0u)
    {
        v -= 1u;
        *((uint32_t *)addr) = v;
    }
    *out_edx = (uint32_t)(*out_edx);
    return v;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SubRef(a0, a1, a2) CXiSkeletonActor_SubRef((struct o_100832e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
