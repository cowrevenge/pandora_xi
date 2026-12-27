/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230a60 */
#define XI_TYPED
#include "get_do_get_job_level_wrapper_b_inner_step_inner_step_10230a60.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"

void get_do_get_job_level_wrapper_b_inner_step_inner_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t uVar1;
    uVar1 = (CTkChat_OnDrawPrimitive_call_helper_helper(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)(uVar1 == ((uint32_t)param_1 & 0xff));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_get_job_level_wrapper_b_inner_step_inner_step(a0, a1, a2, a3) get_do_get_job_level_wrapper_b_inner_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
