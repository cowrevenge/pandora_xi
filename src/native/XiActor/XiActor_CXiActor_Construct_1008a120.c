/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a120 */
#define XI_TYPED
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiAtelBuff_Reset_1008a350.h"

void XiActor_CXiActor_Construct(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    ((struct o_1000d3d0_0 *)param_1)->f_0 = (uintptr_t)c_1032d69c;
    (XI_AT(-12) XiAtelBuff_Reset((struct o_1008a350_0 *)param_1, 0u, 0u, (*out_esi), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    {
        *out_eax = param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_Construct(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiActor_CXiActor_Construct((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
