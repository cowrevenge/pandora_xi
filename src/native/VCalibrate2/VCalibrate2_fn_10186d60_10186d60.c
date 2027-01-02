/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186d60 */
#define XI_TYPED
#include "VCalibrate2_fn_10186d60_10186d60.h"
#include "XiDoorActor_ActivateEntModel_inner_step_step_FindInScope_10044800.h"

void VCalibrate2_fn_10186d60(uintptr_t param_1, struct o_n21898 **param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_edi = 0u;
    uintptr_t iVar1;
    uintptr_t piVar2;
    uint32_t iVar3;
    iVar3 = 0;
    piVar2 = (uint32_t)((uint32_t)param_1 + 0xb4);
    while (((((uintptr_t *)piVar2)[-21] == 0) || ((*((uintptr_t *)piVar2)) == 0)) || (iVar1 = (XI_AT(-32) XiDoorActor_ActivateEntModel_inner_step_step_FindInScope(*((uintptr_t *)piVar2), param_3, param_3, (uintptr_t)param_2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), iVar1 == 0))
    {
        iVar3 = iVar3 + 1;
        piVar2 = (uintptr_t)(((uintptr_t *)piVar2) + (30));
        if (1 < iVar3)
        {
            *out_eax = 0;
            return;
        }
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10186d60(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) VCalibrate2_fn_10186d60((uintptr_t)(uintptr_t)(a0), (struct o_n21898 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
