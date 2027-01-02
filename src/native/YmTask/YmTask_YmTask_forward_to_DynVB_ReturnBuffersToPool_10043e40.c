/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043e40 */
#define XI_TYPED
#include "YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool_10043e40.h"
#include "YmTask_fn_10043f00_10043f00.h"

void YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(struct o_10043e40_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_1032afd4;
    reg_eax = (XI_AT(0) YmTask_fn_10043f00((struct o_10043f00_0 *)param_1, in_eax, in_edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(a0, a1, a2, a3, a4) (XI_SP(a2) YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool((struct o_10043e40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
