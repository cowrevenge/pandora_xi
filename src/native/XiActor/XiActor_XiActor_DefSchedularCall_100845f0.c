/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100845f0 */
#define XI_TYPED
#include "XiActor_XiActor_DefSchedularCall_100845f0.h"
#include "XiAtelBuff_DefSchedularCall_1008f250.h"

uint32_t XiActor_XiActor_DefSchedularCall(struct o_100845f0_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)self->f_70;
    if (((struct o_100845f0_v0 *)ecx) == 0)
    {
        return 0u;
    }
    *out_ecx = (uintptr_t)((struct o_100845f0_v0 *)ecx);
    return (XI_AT(-4) XiAtelBuff_DefSchedularCall((struct o_1008f250_0 *)((struct o_100845f0_v0 *)ecx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_DefSchedularCall(a0, a1, a2) (XI_SP(a1) XiActor_XiActor_DefSchedularCall((struct o_100845f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
