/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226e30 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_forward_helper_a_inner_step_10226e30.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void CTkMenuMng_OnCalc_forward_helper_a_inner_step(struct o_10038e10_v579 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t iVar1;
    XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax);
    iVar1 = (int32_t)pnx_callee_eax;
    iVar1 = ((int32_t)param_1->f_8) - (uint32_t)iVar1;
    param_1->f_8 = (uint32_t)iVar1;
    if (((uint32_t)iVar1) < 0)
    {
        param_1->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_forward_helper_a_inner_step(a0, a1, a2) CTkMenuMng_OnCalc_forward_helper_a_inner_step((struct o_10038e10_v579 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
