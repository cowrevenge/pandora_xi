/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b690 */
#define XI_TYPED
#include "CTkMenuData_dtor_shared_step_1011b690.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkMenuData_dtor_shared_step(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t t1;
    if (((struct o_1000be50_v51 *)param_1)->f_4 == 0u)
    {
        eax = ((struct o_1000be50_v51 *)param_1)->f_4;
    }
    else
    {
        eax = ((struct o_1000be50_v51 *)param_1)->f_4;
        reg_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        eax = t1;
        ((struct o_1000be50_v51 *)param_1)->f_4 = 0u;
    }
    *out_esi = in_esi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_dtor_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkMenuData_dtor_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
