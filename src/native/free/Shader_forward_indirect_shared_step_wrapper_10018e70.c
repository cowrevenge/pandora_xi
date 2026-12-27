/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018e70 */
#define XI_TYPED
#include "Shader_forward_indirect_shared_step_wrapper_10018e70.h"
#include "Shader_forward_indirect_shared_step_10018e90.h"
#include "operator_delete_10311bf0.h"

void Shader_forward_indirect_shared_step_wrapper(struct o_10002790_v4 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (Shader_forward_indirect_shared_step((struct o_10018e90_0 *)param_1, (*out_edx), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_forward_indirect_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) Shader_forward_indirect_shared_step_wrapper((struct o_10002790_v4 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
