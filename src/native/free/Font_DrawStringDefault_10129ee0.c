/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129ee0 */
#define XI_TYPED
#include "Font_DrawStringDefault_10129ee0.h"
#include "Font_MeasureString_1011bfd0.h"

void Font_DrawStringDefault(struct o_10117210_5 *param_1, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
    *out_eax = (XI_AT(-12) Font_MeasureString(0u, 0u, (uintptr_t)((struct o_10117210_5 *)(*out_eax)), 1065353216u, in_esi, in_ebp, in_edi, in_esi, (uintptr_t)((struct o_10117210_5 *)(*out_eax)), 1065353216u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_DrawStringDefault(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Font_DrawStringDefault((struct o_10117210_5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
