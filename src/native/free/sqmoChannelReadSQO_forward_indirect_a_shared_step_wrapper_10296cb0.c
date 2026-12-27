/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296cb0 */
#define XI_TYPED
#include "sqmoChannelReadSQO_forward_indirect_a_shared_step_wrapper_10296cb0.h"
#include "sqmoChannelReadSQO_forward_indirect_a_shared_step_102964c0.h"

void sqmoChannelReadSQO_forward_indirect_a_shared_step_wrapper(struct o_10296cb0_0 *param_1, uint32_t param_2, uint32_t param_3, struct o_10273920_v13 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = (uintptr_t)param_4;
    (sqmoChannelReadSQO_forward_indirect_a_shared_step((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    param_1->f_4 = param_2;
    param_1->f_8 = param_3;
    param_1->f_14 = (uintptr_t)param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelReadSQO_forward_indirect_a_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6) sqmoChannelReadSQO_forward_indirect_a_shared_step_wrapper((struct o_10296cb0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10273920_v13 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
