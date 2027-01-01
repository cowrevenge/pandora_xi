/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ac90 */
#define XI_TYPED
#include "FsMiscConfigMenu_do_GetButtonStatus_a_1019ac90.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t FsMiscConfigMenu_do_GetButtonStatus_a(struct o_10028cd0_v279 *param_1, uintptr_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t4;
    if (param_1->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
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
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMiscConfigMenu_do_GetButtonStatus_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsMiscConfigMenu_do_GetButtonStatus_a((struct o_10028cd0_v279 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
