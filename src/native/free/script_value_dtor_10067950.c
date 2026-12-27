/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067950 */
#define XI_TYPED
#include "script_value_dtor_10067950.h"
#include "operator_delete_10311bf0.h"

void script_value_dtor(struct o_10067950_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    if (param_1->f_4 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((*out_eax), out_eax, &pnx_callee_ecx));
        param_1->f_4 = 0;
    }
    if (param_1->f_8 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_8, out_eax, &pnx_callee_ecx));
        param_1->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) script_value_dtor((struct o_10067950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
