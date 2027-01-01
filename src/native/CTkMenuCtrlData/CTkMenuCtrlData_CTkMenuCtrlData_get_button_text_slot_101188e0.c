/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101188e0 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    *out_eax = param_1;
    t1 = (uintptr_t)(XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, param_1, (*out_eax), reg_edi, in_edx, reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t1;
    if (eax != 0)
    {
        goto L_101188f1;
    }
    {
        *out_eax = eax;
        return;
    }
L_101188f1:;
    {
        *out_eax = (uint32_t)eax + 0x54u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(a0, a1, a2, a3, a4) (XI_SP(a1) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
