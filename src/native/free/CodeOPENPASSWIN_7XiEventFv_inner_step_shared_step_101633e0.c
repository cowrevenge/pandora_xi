/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101633e0 */
#define XI_TYPED
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step_101633e0.h"

void CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step(struct o_10005130_v361 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    param_1->f_0 = param_2;
    param_1->f_4 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step(a0, a1, a2, a3, a4) CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step((struct o_10005130_v361 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
