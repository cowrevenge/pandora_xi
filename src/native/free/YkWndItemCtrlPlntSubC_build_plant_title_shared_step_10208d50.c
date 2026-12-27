/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208d50 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"
#include "operator_delete_10311bf0.h"

void YkWndItemCtrlPlntSubC_build_plant_title_shared_step(struct o_10208d50_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ebx = 0u;
    if (param_1->f_c != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
        param_1->f_c = 0;
    }
    if (param_1->f_24 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_24, out_eax, &pnx_callee_ecx));
        param_1->f_24 = 0;
    }
    param_1->f_21 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_build_plant_title_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) YkWndItemCtrlPlntSubC_build_plant_title_shared_step((struct o_10208d50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
