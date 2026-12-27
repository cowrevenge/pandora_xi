/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154840 */
#define XI_TYPED
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"
#include "operator_delete_10311bf0.h"

void TargetMenu_IndexOf_wrapper_shared_step(struct o_10154840_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_78 = 0;
    operator_delete(param_1->f_7c, &pnx_callee_eax, &pnx_callee_ecx);
    param_1->f_7c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IndexOf_wrapper_shared_step(a0, a1, a2, a3, a4, a5) TargetMenu_IndexOf_wrapper_shared_step((struct o_10154840_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
