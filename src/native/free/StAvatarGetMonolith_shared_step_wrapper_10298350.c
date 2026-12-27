/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298350 */
#define XI_TYPED
#include "StAvatarGetMonolith_shared_step_wrapper_10298350.h"

/* not converted yet: StAvatarGetMonolith_shared_step */
#ifdef XI_JUDGE32
#include "StAvatarGetMonolith_shared_step_10274d40.h"
#define StAvatarGetMonolith_shared_step(a0, a1, a2, a3) (StAvatarGetMonolith_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void StAvatarGetMonolith_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void StAvatarGetMonolith_shared_step_wrapper(struct o_10298350_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_1099d200;
    *out_eax = (uintptr_t)param_1;
    (StAvatarGetMonolith_shared_step((*out_ecx), (uintptr_t)((struct o_10298350_0 *)(*out_eax)), out_eax, &pnx_callee_ecx), (*out_eax));
    return;
}

#undef StAvatarGetMonolith_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarGetMonolith_shared_step_wrapper(a0, a1, a2, a3) StAvatarGetMonolith_shared_step_wrapper((struct o_10298350_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
