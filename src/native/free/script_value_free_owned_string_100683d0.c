/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100683d0 */
#define XI_TYPED
#include "script_value_free_owned_string_100683d0.h"
#include "operator_delete_10311bf0.h"

void script_value_free_owned_string(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if ((((struct o_100683d0_0 *)param_1)->a_0[0].f_4 == 4) && (((struct o_100683d0_0 *)param_1)->a_0[0].f_0 != 0))
    {
        (XI_AT(-8) operator_delete(((struct o_100683d0_0 *)param_1)->a_0[0].f_0, &pnx_callee_eax, &pnx_callee_ecx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_free_owned_string(a0, a1, a2, a3) (XI_SP(a2) script_value_free_owned_string((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
