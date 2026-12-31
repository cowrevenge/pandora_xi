/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208570 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_deleting_dtor_inner_step_10208570.h"
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"
#include "operator_delete_10311bf0.h"

void YkWndItemCtrlPlntSubC_deleting_dtor_inner_step(struct o_10208570_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_1033b28c;
    *out_eax = ((XI_AT(-8) YkWndItemCtrlPlntSubC_build_plant_title_shared_step((struct o_10208d50_0 *)param_1, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    param_1->f_0 = (uintptr_t)c_10334178;
    if (param_1->f_c != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete((uintptr_t)param_1->f_c, out_eax, &pnx_callee_ecx));
        param_1->f_c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_deleting_dtor_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndItemCtrlPlntSubC_deleting_dtor_inner_step((struct o_10208570_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
