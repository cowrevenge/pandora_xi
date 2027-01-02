/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129f40 */
#define XI_TYPED
#include "Font_DrawStringFlags44_10129f40.h"
#include "FontGlyphs_FontGlyphs_DrawString_1011c080.h"

void Font_DrawStringFlags44(uintptr_t param_1, uintptr_t param_2, struct o_10117210_5 *param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t edx;
    uintptr_t t1;
    *out_edx = param_2;
    (XI_AT(-36) FontGlyphs_FontGlyphs_DrawString_1011c080((struct o_100108b0_v159 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_238)), reg_ebx, reg_esi, reg_edi, reg_ebp, param_1, param_2, (struct o_1011bfd0_v99 *)param_3, param_4, param_5, 0x44u, param_6, param_7, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t1 = (*out_edx);
    edx = t1;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_DrawStringFlags44(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) Font_DrawStringFlags44((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10117210_5 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
