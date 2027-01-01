/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c460 */
#define XI_TYPED
#include "CIwWarnMenu_OnKeyDown_1023c460.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

void CIwWarnMenu_OnKeyDown(struct o_1023c460_0 *param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if ((param_1->f_1c != 1) && (param_2 == 5))
    {
        param_1->f_1c = 1;
        param_1->f_8->f_5d = (uint8_t)1;
        ((XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)(*out_ecx), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwWarnMenu_OnKeyDown(a0, a1, a2, a3, a4) (XI_SP(a2) CIwWarnMenu_OnKeyDown((struct o_1023c460_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
