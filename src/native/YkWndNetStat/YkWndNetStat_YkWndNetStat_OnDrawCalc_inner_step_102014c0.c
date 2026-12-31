/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102014c0 */
#define XI_TYPED
#include "YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step_102014c0.h"

void YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step(struct o_101df440_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    uintptr_t iVar1;
    if (param_2 == -1)
    {
        iVar1 = (uint32_t)((uint32_t)((uint32_t)param_1->a_0[0].f_14 + 1));
        param_1->a_0[0].f_14 = iVar1;
        if (1 < (uint32_t)iVar1)
        {
            param_1->a_0[0].f_14 = 0;
            param_1->a_0[0].f_18 = 0;
            return;
        }
    }
    else
    {
        param_1->a_0[0].f_14 = param_2;
    }
    param_1->a_0[0].f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step(a0, a1, a2) YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step((struct o_101df440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
