/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4770 */
#define XI_TYPED
#include "CXiSkeletonActor_IsMotionLock_Set_100a4770.h"

void CXiSkeletonActor_IsMotionLock_Set(struct o_1005e7e0_0 *param_1, uint32_t param_2, uintptr_t *out_edx)
{
    *out_edx = param_2;
    param_1->f_840 = (uint32_t)((uint32_t)((((param_2 << 6) ^ param_1->f_840) & 0x40) ^ param_1->f_840));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsMotionLock_Set(a0, a1, a2) CXiSkeletonActor_IsMotionLock_Set((struct o_1005e7e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
