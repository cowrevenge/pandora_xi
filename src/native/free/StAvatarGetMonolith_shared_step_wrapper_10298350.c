/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298350 */
#define XI_TYPED
#include "StAvatarGetMonolith_shared_step_wrapper_10298350.h"
#include "StAvatarGetMonolith_shared_step_10274d40.h"

void StAvatarGetMonolith_shared_step_wrapper(struct o_10250c40_v238 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_1099d200;
    *out_eax = (uintptr_t)param_1;
    *out_ecx += 0x12cu;
    (StAvatarGetMonolith_shared_step((struct o_101eaec0_v166 *)(*out_ecx), (struct o_10274d40_1 *)((struct o_10250c40_v238 *)(*out_eax)), out_eax, &pnx_callee_ecx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarGetMonolith_shared_step_wrapper(a0, a1, a2, a3) StAvatarGetMonolith_shared_step_wrapper((struct o_10250c40_v238 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
