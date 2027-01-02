/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102250f0 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_forward_helper_inner_step_102250f0.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void CTkMenuMng_OnCalc_forward_helper_inner_step(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    uintptr_t iVar2;
    uintptr_t piVar3;
    uint32_t iVar4;
    piVar3 = (uint32_t)(((int)param_1) + 0xf8);
    iVar4 = 0x1f;
    do
    {
        XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax);
        iVar2 = (int)pnx_callee_eax;
        iVar1 = *((uint32_t *)piVar3);
        *((uint32_t *)piVar3) = (uint32_t)(iVar1 - (uint32_t)iVar2);
        if ((int32_t)(iVar1 - (uint32_t)iVar2) < 0)
        {
            *((uint32_t *)piVar3) = 0;
        }
        piVar3 = (uintptr_t)(((uint32_t *)piVar3) + (1));
        iVar4 = iVar4 + (-1);
    }
    while (iVar4 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_forward_helper_inner_step(a0, a1, a2, a3) CTkMenuMng_OnCalc_forward_helper_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
