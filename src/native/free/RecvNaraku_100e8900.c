/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8900 */
#define XI_TYPED
#include "RecvNaraku_100e8900.h"
#include "PosList_shared_step_101777a0.h"

void RecvNaraku(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_eax = ((XI_AT(-4) PosList_shared_step(((void *)(*out_ecx)), 0u, &pnx_callee_eax)), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvNaraku(a0, a1, a2, a3) (XI_SP(a0) RecvNaraku((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
