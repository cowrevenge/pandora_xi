/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bf40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_glyph_bridge_1011bf40.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "font_draw_glyph_1011bba0.h"
#include "font_moji_shape_get_1011bae0.h"

uint32_t font_glyph_bridge(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x64u), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x48u), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x2cu), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x10u), (uint32_t)(param_2));
    if ((int16_t)param_1 >= 8469) goto L_1011bf7b;
    *out_eax = param_1;
    *out_edx = param_4;
    { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x104e1b90u)); t2 = (font_draw_glyph(param_1, 0x104e1b88u, param_4, param_5, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_1011bf7b: ;
    if ((XI_GLOBAL(uint32_t, 0x10621934u)) == 0u)
    {
        eax = param_1;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621934u));
        if ((int16_t)param_1 > 8515)
        {
            eax = param_1;
            edx = in_edx;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + (uint32_t)(int16_t)param_1 * 4u - 0x8454u)) == 0u)
            {
                eax = (uint32_t)(int16_t)param_1;
                edx = in_edx;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + (uint32_t)(int16_t)param_1 * 4u - 0x8454u));
                *out_eax = (XI_GLOBAL(uint32_t, 0x104e1b88u));
                t4 = (XI_GLOBAL(uint32_t, 0x104e1b88u));
                t5 = (XI_GLOBAL(uint32_t, 0x104e1b8cu));
                { pnx_callee_eax = (*out_eax); t6 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t4, t5, 0x80808080u, reg_ebp, reg_ebx, reg_edi, t5, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
        }
    }
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t8 = Gfx_SetAdditiveBlend(0u, (pnx_sp0_src - 0x4u), &pnx_callee_eax, out_edx); }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    *out_edx = edx;
    return font_moji_shape_get(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
}
