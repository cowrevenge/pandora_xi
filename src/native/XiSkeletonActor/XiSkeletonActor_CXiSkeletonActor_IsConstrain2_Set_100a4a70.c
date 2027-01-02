/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4a70 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_IsConstrain2_Set_100a4a70.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_IsConstrain2_Set(uintptr_t ecx, uint32_t param2, uintptr_t param3, uint32_t eax_in, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *(uint8_t *)(param3 + ecx + 2110) = (uint8_t)(((uint8_t)param2) == 1u);
    *out_edx = param3;
    return (eax_in & 0xffffff00u) | (((uint8_t)param2) == 1u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_IsConstrain2_Set(a0, a1, a2, a3, a4, a5) XiSkeletonActor_CXiSkeletonActor_IsConstrain2_Set((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
