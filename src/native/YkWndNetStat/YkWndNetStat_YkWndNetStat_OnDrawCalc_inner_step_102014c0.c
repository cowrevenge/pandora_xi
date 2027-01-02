/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102014c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step_102014c0.h"

void YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step(struct o_101df440_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    uintptr_t iVar1;
    if (param_2 == -1)
    {
        iVar1 = (uint32_t)((uint32_t)((uint32_t)param_1->a_0[0].f_14_4 + 1));
        param_1->a_0[0].f_14_4 = iVar1;
        if (1 < (uint32_t)iVar1)
        {
            param_1->a_0[0].f_14_4 = 0;
            *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0;
            return;
        }
    }
    else
    {
        param_1->a_0[0].f_14_4 = param_2;
    }
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step(a0, a1, a2) YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step((struct o_101df440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
