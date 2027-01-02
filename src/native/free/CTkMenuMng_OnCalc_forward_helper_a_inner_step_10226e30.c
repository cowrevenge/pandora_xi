/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226e30 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_forward_helper_a_inner_step_10226e30.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

void CTkMenuMng_OnCalc_forward_helper_a_inner_step(struct o_10004a80_1 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
    t2 = param_1->f_8 - (uint32_t)eax;
    t3 = param_1->f_8;
    param_1->f_8 = t2;
    if (((int32_t)(t3 - (uint32_t)eax)) < 0)
    {
        param_1->f_8 = 0u;
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_forward_helper_a_inner_step(a0, a1, a2) CTkMenuMng_OnCalc_forward_helper_a_inner_step((struct o_10004a80_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
