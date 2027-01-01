/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ece0 */
#define XI_TYPED
#include "CBaseRenderer_EndFlush_1025ece0.h"
#include "CRendererPosPassThru_ResetMediaTime_10267d90.h"

void CBaseRenderer_EndFlush(struct o_1025ece0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    struct o_1025e480_10 *ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (param_1->f_50 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = param_1->f_50;
        (XI_AT(-8) CRendererPosPassThru_ResetMediaTime((struct o_10267d90_0 *)ecx, in_edx, out_ecx, out_edx));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)param_1->f_0->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t2 = (uint32_t)(*out_edx);
    edx = t2;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_EndFlush(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CBaseRenderer_EndFlush((struct o_1025ece0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
