/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b390 */
#define XI_TYPED
#include "CTkMenuData_free_buffer_1011b390.h"
#include "operator_delete_10311bf0.h"

void CTkMenuData_free_buffer(struct o_1000f790_v127 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    if (param_1->f_4 != 0)
    {
        (XI_AT(-8) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
        param_1->f_4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_free_buffer(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkMenuData_free_buffer((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
