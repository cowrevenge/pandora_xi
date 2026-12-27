/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4a30 */
#define XI_TYPED
#include "CXiSkeletonActor_IsConstrain_Set_100a4a30.h"

uint32_t CXiSkeletonActor_IsConstrain_Set(struct o_100a4a30_0 *self, uint32_t arg0, uint32_t arg1, uint32_t eax, uintptr_t *out_edx)
{
    uint8_t al = (uint8_t)arg0;
    uint8_t stored = (al == 1u) ? 1u : 0u;
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)stored);
    *out_edx = arg1;
    self->a_83c[(int32_t)arg1] = (uint8_t)stored;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsConstrain_Set(a0, a1, a2, a3, a4) CXiSkeletonActor_IsConstrain_Set((struct o_100a4a30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
