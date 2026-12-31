/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102586d0 */
#define XI_TYPED
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_1018d430.h"

void TargetMenuSubB_wraps_Assign_cstr(struct o_10111a60_v154 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = param_3;
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    ((XI_AT(-8) XiString_Assign_cstr(param_4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_wraps_Assign_cstr(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) TargetMenuSubB_wraps_Assign_cstr((struct o_10111a60_v154 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
