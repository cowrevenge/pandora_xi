/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e590 */
#define XI_TYPED
#include "CYyCamMng2_SetDefaultDistances_1001e590.h"
#include "CYyCamMng2_Reset_1001e4f0.h"

void CYyCamMng2_SetDefaultDistances(struct o_1001e590_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    CYyCamMng2_Reset((struct o_1001e4f0_0 *)param_1, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    param_1->f_b4 = 0x40400000;
    param_1->f_b8 = 0x40c00000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyCamMng2_SetDefaultDistances(a0, a1, a2, a3, a4, a5) CYyCamMng2_SetDefaultDistances((struct o_1001e590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
