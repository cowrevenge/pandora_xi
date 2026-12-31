/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ebb0 */
#define XI_TYPED
#include "TextInputFiles_DrawTextBlockOnce_1019ebb0.h"
#include "TextInputFiles_DrawTextLines_1019edb0.h"
#include "TextInputFiles_GetScaleTimes0_1019ed20.h"
#include "text_input_get_line_height_1019ed10.h"
#include "text_input_scale_y_1019ed50.h"

uint32_t TextInputFiles_DrawTextBlockOnce(struct o_1019ebb0_0 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10004f10_18 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_54 == 0u)
    {
        t1 = self->f_3c;
        t2 = self->f_40;
        *out_edx = in_edx;
        t3 = (uint32_t)((uint32_t)(text_input_scale_y((struct o_1019ed50_0 *)self, t2, (uintptr_t)t1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (uint32_t)((uint32_t)(TextInputFiles_GetScaleTimes0((struct o_1019ed10_0 *)self, t3, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (uint32_t)((uint32_t)(text_input_get_line_height((struct o_1019ed10_0 *)self, t5 - t3, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t8 = (*out_edx);
        t9 = (XI_AT(-32) TextInputFiles_DrawTextLines(0u, (struct o_1019edb0_1 *)self, 0x80808080u, 0x25u, t7, t5 - t3, 0x25u, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (struct o_1019edb0_1 *)in_esi, (uintptr_t)t1, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((int32_t)t9) < 0)
        {
            self->f_54 = (uint8_t)1u;
        }
    }
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DrawTextBlockOnce(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a12) TextInputFiles_DrawTextBlockOnce((struct o_1019ebb0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13)))
