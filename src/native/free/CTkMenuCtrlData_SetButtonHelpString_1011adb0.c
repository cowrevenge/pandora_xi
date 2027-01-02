/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011adb0 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"

void CTkMenuCtrlData_SetButtonHelpString(struct o_101190f0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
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
            t1 = (uintptr_t)(XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)param_1, param_2, (*out_eax), reg_edi, in_edx, reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
            if (eax != 0)
            {
                ((struct o_1011adb0_v24 *)eax)->f_4c = param_3;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t3 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)param_1, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)reg_edi, (struct o_101181d0_v23 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                eax = t3;
            }
        }
    }
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetButtonHelpString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
