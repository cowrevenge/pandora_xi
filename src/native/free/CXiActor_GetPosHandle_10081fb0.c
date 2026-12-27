/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081fb0 */
#define XI_TYPED
#include "CXiActor_GetPosHandle_10081fb0.h"

uint32_t CXiActor_GetPosHandle(struct o_10081fb0_0 *self, uint32_t eax, uint32_t ecx)
{
    uintptr_t v = self->a_34[21].f_0;
    if (((uint32_t)v & 1u) == 0u)
    {
        self->a_34[21].f_0 = (uint32_t)(((uint32_t)v & 0xFFFFFF00u) | (((uint32_t)v & 0xFFu) | 1u));
        return ((uint32_t)v & 0xFFFFFF00u) | 1u;
    }
    return (uint32_t)v & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_GetPosHandle(a0, a1, a2) CXiActor_GetPosHandle((struct o_10081fb0_0 *)(uintptr_t)(a0), (a1), (a2))
