/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a140 */
#define XI_TYPED
#include "XiAtelBuff_SetName_1008a140.h"
#include "XiAtelBuff_Reset_1008a350.h"

void XiAtelBuff_SetName(struct o_1000d3d0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    param_1->f_0 = (uintptr_t)c_1032d69c;
    (XI_AT(-12) XiAtelBuff_Reset((struct o_1008a350_0 *)param_1, param_2, 0u, (*out_esi), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SetName(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiAtelBuff_SetName((struct o_1000d3d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
