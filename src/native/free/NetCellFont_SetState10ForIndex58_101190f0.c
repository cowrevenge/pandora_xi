/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101190f0 */
#define XI_TYPED
#include "NetCellFont_SetState10ForIndex58_101190f0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t NetCellFont_SetState10ForIndex58(struct o_101190f0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    if (((int16_t)param_1->f_58) <= 0)
    {
        eax = (uint32_t)((int16_t)param_1->f_58);
    }
    else
    {
        eax = (uint32_t)((int16_t)param_1->f_58);
        reg_eax = eax;
        t1 = (XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1, 0x10u, eax, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_SetState10ForIndex58(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) NetCellFont_SetState10ForIndex58((struct o_101190f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
