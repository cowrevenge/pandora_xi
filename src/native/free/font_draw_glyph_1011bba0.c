/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bba0 */
#define XI_TYPED
#include "font_draw_glyph_1011bba0.h"
#include "font_draw_letter_1011bbd0.h"

void font_draw_glyph(uintptr_t param_1, struct o_10018370_0 *param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    struct o_1011bba0_6 *in0_ecx = ((struct o_1011bba0_6 *)(*out_ecx));
    struct o_1011bba0_6 *self = in0_ecx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = (uintptr_t)param_2;
    *out_edx = param_1;
    t1 = (XI_AT(-24) font_draw_letter((struct o_1011bbd0_0 *)self, (struct o_1011bbd0_1 *)param_2, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, param_1, xi_as_f32((uint32_t)param_3), xi_as_f32((uint32_t)param_4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_draw_glyph(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) font_draw_glyph((uintptr_t)(uintptr_t)(a0), (struct o_10018370_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
