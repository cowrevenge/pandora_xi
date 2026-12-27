/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ece0 */
#define XI_TYPED
#include "CBaseRenderer_EndFlush_1025ece0.h"
#include "CRendererPosPassThru_ResetMediaTime_10267d90.h"

void CBaseRenderer_EndFlush(struct o_1025ece0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uintptr_t)((struct o_10101360_v49 *)(*out_ecx));
    if (param_1->f_50 != 0)
    {
        *out_eax = (XI_AT(-4) CRendererPosPassThru_ResetMediaTime((struct o_10267c90_0 *)((struct o_10101360_v49 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    }
    XI_CALL_AT(0, (uintptr_t)param_1->f_0->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_EndFlush(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CBaseRenderer_EndFlush((struct o_1025ece0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
