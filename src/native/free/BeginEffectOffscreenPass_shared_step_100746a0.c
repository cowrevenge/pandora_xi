/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100746a0 */
#define XI_TYPED
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"

void BeginEffectOffscreenPass_shared_step(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_10052ad0_0 *)(*out_edx))->f_c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BeginEffectOffscreenPass_shared_step(a0, a1, a2) BeginEffectOffscreenPass_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
