/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e75b0 */
#define XI_TYPED
#include "gcFriendSearch_inner_step_100e75b0.h"

void gcFriendSearch_inner_step(struct o_100e7120_0 *param_1, struct o_100e7120_0 *param_2, struct o_100e7120_0 *param_3, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = (uint32_t)((uint32_t)(((uint32_t)param_1->f_d2) - ((uint32_t)param_2->f_d2)));
    if (((-1) < iVar1) && (iVar1 = ((uint32_t)param_1->f_d2) - ((uint32_t)param_3->f_d2), iVar1 < 1))
    {
        iVar1 = 0;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSearch_inner_step(a0, a1, a2, a3) gcFriendSearch_inner_step((struct o_100e7120_0 *)(uintptr_t)(a0), (struct o_100e7120_0 *)(uintptr_t)(a1), (struct o_100e7120_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
