/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d250 */
#define XI_TYPED
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

void XiString_dtor(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    if (((struct o_1000d950_0 *)param_1)->f_0 != 0)
    {
        ((struct o_1000d950_0 *)param_1)->f_8 = 0;
        ((struct o_1000d950_0 *)param_1)->f_4 = 0;
        (XI_AT(-12) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
        ((struct o_1000d950_0 *)param_1)->f_0 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiString_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
