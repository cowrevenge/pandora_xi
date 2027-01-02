/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101907e0 */
#define XI_TYPED
#include "YmDrawString_wrapper_101907e0.h"
#include "FontGlyphs_FontGlyphs_DrawString_1011c080.h"

void YmDrawString_wrapper(uintptr_t param_1, uintptr_t param_2, struct o_10076ff0_v2252 *param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t eax;
    uintptr_t t1;
    *out_eax = param_1;
    t1 = (XI_AT(-36) FontGlyphs_FontGlyphs_DrawString_1011c080((struct o_100108b0_v159 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_238)), reg_ebx, reg_esi, reg_edi, reg_ebp, param_1, param_2, (struct o_1011bfd0_v99 *)param_3, 0u, param_4, 0x44u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    eax = t1;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDrawString_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmDrawString_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10076ff0_v2252 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
