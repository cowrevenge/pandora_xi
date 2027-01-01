/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163320 */
#define XI_TYPED
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_10163320.h"
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step_101633e0.h"

void CodeOPENPASSWIN_7XiEventFv_inner_step(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_2;
    *out_edx = param_1;
    (CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step((struct o_10005130_v363 *)((struct o_10005130_9 *)(*out_ecx)), (*out_edx), (uint32_t)(*out_eax), &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeOPENPASSWIN_7XiEventFv_inner_step(a0, a1, a2, a3, a4) CodeOPENPASSWIN_7XiEventFv_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
