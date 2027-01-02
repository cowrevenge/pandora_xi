/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ae50 */
#define XI_TYPED
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMenuButton_set_state_10119d80.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_set_button_state(struct o_101190f0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1011ae50_v19 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int16_t)param_2) < 1)
    {
        eax = param_2;
    }
    else
    {
        if (((int16_t)param_2) > ((int16_t)param_1->f_58))
        {
            eax = param_2;
        }
        else
        {
            *out_eax = param_2;
            t1 = ((struct o_1011ae50_v19 *)(XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)param_1, param_2, (*out_eax), reg_edi, in_edx, reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t2 = (*out_edx);
            eax = (uintptr_t)t1;
            edx = t2;
            if (((struct o_1011ae50_v19 *)eax) != 0)
            {
                *out_eax = (uintptr_t)((struct o_1011ae50_v19 *)eax);
                t3 = CTkMenuButton_set_state((struct o_10119d80_0 *)((struct o_1011ae50_v19 *)eax), param_3);
                eax = t3;
            }
        }
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_set_button_state(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
