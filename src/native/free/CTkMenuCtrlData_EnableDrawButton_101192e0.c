/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101192e0 */
#define XI_TYPED
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_EnableDrawButton(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    struct o_101192b0_v10 *iVar1;
    iVar1 = ((struct o_101192b0_v10 *)(XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)param_1, (*out_eax), param_2, 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    if (iVar1 != 0)
    {
        iVar1->f_3c_1 = (uint8_t)1;
        iVar1->f_4a_1 = (uint8_t)1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_EnableDrawButton(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMenuCtrlData_EnableDrawButton((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
