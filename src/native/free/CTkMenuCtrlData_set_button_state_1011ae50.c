/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ae50 */
#define XI_TYPED
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMenuButton_set_state_10119d80.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_set_button_state(struct o_1011a400_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    uintptr_t iVar1;
    if ((0 < ((short)param_2)) && ((short)(((int16_t)param_2) <= ((int16_t)((int16_t)param_1->f_58)))))
    {
        iVar1 = (uintptr_t)(XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)param_1, (*out_eax), param_2, 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (iVar1 != 0)
        {
            (CTkMenuButton_set_state((struct o_10119d80_0 *)((struct o_1011ae50_5 *)(*out_ecx)), param_3), 0u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_set_button_state(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkMenuCtrlData_set_button_state((struct o_1011a400_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
