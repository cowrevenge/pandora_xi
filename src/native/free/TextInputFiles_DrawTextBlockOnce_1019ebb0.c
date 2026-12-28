/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ebb0 */
#define XI_TYPED
#include "TextInputFiles_DrawTextBlockOnce_1019ebb0.h"
#include "TextInputFiles_GetScaleTimes0_1019ed20.h"
#include "text_input_get_line_height_1019ed10.h"
#include "text_input_scale_y_1019ed50.h"

/* not converted yet: TextInputFiles_DrawTextLines */
#ifdef XI_JUDGE32
#include "TextInputFiles_DrawTextLines_1019edb0.h"
#ifdef XI_STACK
#define TextInputFiles_DrawTextLines(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(TextInputFiles_DrawTextLines)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define TextInputFiles_DrawTextLines(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(TextInputFiles_DrawTextLines)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t TextInputFiles_DrawTextLines(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_DrawTextLines(sp, ...) (TextInputFiles_DrawTextLines)(__VA_ARGS__)
#endif
uint32_t TextInputFiles_DrawTextBlockOnce(struct o_1019ebb0_0 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_1019ebb0_v2 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_54 == 0u)
    {
        t1 = self->f_3c;
        t2 = self->f_40;
        *out_edx = in_edx;
        t3 = (uint32_t)((uint32_t)(text_input_scale_y((struct o_1019ed50_0 *)self, t2, (uintptr_t)t1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (uint32_t)((uint32_t)(TextInputFiles_GetScaleTimes0((struct o_1019ed10_0 *)self, t3, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (uint32_t)((uint32_t)(text_input_get_line_height((struct o_1019ed10_0 *)self, t5 - t3, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t8 = (*out_edx);
        t9 = ((uint32_t)TextInputFiles_DrawTextLines(-48, 0x0u, (uintptr_t)self, t7, t5 - t3, (uintptr_t)t1, 0x80808080u, 0x25u, in_eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)t1, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((int32_t)t9) < 0)
        {
            self->f_54 = (uint8_t)1u;
        }
    }
    return 1u;
    return 0u;
}

#undef TextInputFiles_DrawTextLines

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DrawTextBlockOnce(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a12) TextInputFiles_DrawTextBlockOnce((struct o_1019ebb0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13)))
