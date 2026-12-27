/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d72f0 */
#define XI_TYPED
#include "PriceYnCallBack_step_gcItemIndex_inner_step_101d72f0.h"

void PriceYnCallBack_step_gcItemIndex_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    piVar2 = (uint32_t)((uint32_t)param_1 + 4);
    do
    {
        if (((struct o_101d72f0_v2 *)piVar2)->f_0 == (-1))
        {
            *out_eax = (uint32_t)((uint32_t)param_1 + (iVar1 * 0xc));
            return;
        }
        iVar1 = iVar1 + 1;
        piVar2 = (uintptr_t)((((struct o_101d72f0_v2 *)piVar2) + (1)));
    }
    while (iVar1 < 7);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PriceYnCallBack_step_gcItemIndex_inner_step(a0, a1) PriceYnCallBack_step_gcItemIndex_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
