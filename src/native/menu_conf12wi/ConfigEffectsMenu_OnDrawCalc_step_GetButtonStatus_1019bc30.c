/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bc30 */
#define XI_TYPED
#include "ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus_1019bc30.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus(struct o_1000f790_v123 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_1->f_8 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = param_1->f_8;
        reg_eax = in_eax;
        t1 = (XI_AT(-16) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)ecx, param_2, reg_edi, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        if (eax == 5u)
        {
            reg_eax = eax;
            t3 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->f_8, 0xbu, param_2, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t3;
        }
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
