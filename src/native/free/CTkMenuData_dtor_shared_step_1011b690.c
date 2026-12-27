/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b690 */
#define XI_TYPED
#include "CTkMenuData_dtor_shared_step_1011b690.h"
#include "operator_delete_10311bf0.h"

void CTkMenuData_dtor_shared_step(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    if (((struct o_1000f790_v127 *)param_1)->f_4 != 0)
    {
        (XI_AT(-8) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
        ((struct o_1000f790_v127 *)param_1)->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_dtor_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkMenuData_dtor_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
