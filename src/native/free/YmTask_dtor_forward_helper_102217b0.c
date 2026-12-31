/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102217b0 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_102217b0.h"
#include "YmTask_dtor_forward_helper_inner_step_a_10220cd0.h"
#include "YmTask_dtor_forward_helper_inner_step_b_1021ed60.h"
#include "menu_sortyn_fn_102225b0_102225b0.h"

void YmTask_dtor_forward_helper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (YmTask_dtor_forward_helper_inner_step_a(), 0u);
    *out_eax = ((XI_AT(-4) menu_sortyn_fn_102225b0(((void *)(*out_ecx)), (uint32_t)(*out_eax), (*out_edx), &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    (XI_AT(0) YmTask_dtor_forward_helper_inner_step_b(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper(a0, a1, a2, a3) (XI_SP(a0) YmTask_dtor_forward_helper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
