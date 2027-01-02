/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b340 */
#define XI_TYPED
#include "CYyMotionQue_IsActive_1001b340.h"

void CYyMotionQue_IsActive(struct o_1001b1a0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uint32_t iVar2;
    iVar2 = 0;
    for (iVar1 = (uintptr_t)param_1->a_0[0].start; ((struct o_1001b1a0_v0 *)iVar1) != 0; iVar1 = (uintptr_t)((struct o_1001b1a0_v0 *)iVar1)->f_4)
    {
        iVar2 = iVar2 + 1;
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_IsActive(a0, a1) CYyMotionQue_IsActive((struct o_1001b1a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
