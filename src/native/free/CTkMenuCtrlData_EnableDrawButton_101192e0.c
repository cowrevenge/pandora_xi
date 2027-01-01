/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101192e0 */
#define XI_TYPED
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_EnableDrawButton(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = param_2;
    t1 = (uintptr_t)(XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)param_1, param_2, (*out_eax), reg_edi, in_edx, reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = reg_ecx;
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0)
    {
        ((struct o_101192b0_v10 *)eax)->f_3c = (uint8_t)1u;
        ((struct o_101192b0_v10 *)eax)->f_4a = (uint8_t)1u;
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_EnableDrawButton(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMenuCtrlData_EnableDrawButton((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
