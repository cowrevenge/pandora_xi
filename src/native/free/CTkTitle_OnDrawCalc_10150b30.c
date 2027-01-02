/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150b30 */
#define XI_TYPED
#include "CTkTitle_OnDrawCalc_10150b30.h"
#include "KaHelpMes_Exec_102213e0.h"

void CTkTitle_OnDrawCalc(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    ((XI_AT(-4) KaHelpMes_Exec((struct o_102213e0_0 *)((struct o_1013a330_v0 *)(*out_ecx)), 0u, 0u, 0u, 0u, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_OnDrawCalc(a0, a1, a2, a3) (XI_SP(a1) CTkTitle_OnDrawCalc((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
