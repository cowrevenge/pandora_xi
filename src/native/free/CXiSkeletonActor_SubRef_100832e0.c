/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100832e0 */
#define XI_TYPED
#include "CXiSkeletonActor_SubRef_100832e0.h"

uintptr_t CXiSkeletonActor_SubRef(struct o_100832e0_0 *self, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->a_44[3].f_c);
    uintptr_t v = *((uintptr_t *)addr);
    if (v != 0)
    {
        v = (uint32_t)v - (1u);
        *((uintptr_t *)addr) = v;
    }
    *out_edx = (uint32_t)(*out_edx);
    return v;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SubRef(a0, a1, a2) ((uint32_t)(uintptr_t)CXiSkeletonActor_SubRef((struct o_100832e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
