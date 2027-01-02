/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bf40 */
#define XI_TYPED
#include "font_glyph_bridge_1011bf40.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "font_draw_glyph_1011bba0.h"
#include "font_moji_shape_get_1011bae0.h"

uintptr_t font_glyph_bridge(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
    ((struct o_100108b0_v159 *)t1)->f_64 = param_2;
    ((struct o_100108b0_v159 *)t1)->f_48 = param_2;
    ((struct o_100108b0_v159 *)t1)->f_2c = param_2;
    ((struct o_100108b0_v159 *)t1)->f_10 = param_2;
    if (((int16_t)param_1) >= 8469)
    {
        goto L_1011bf7b;
    }
    *out_eax = param_1;
    *out_edx = param_4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
        t2 = ((XI_AT(-20) font_draw_glyph(param_1, (struct o_10018370_0 *)(((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)), param_4, param_5, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_1011bf7b:;
    if (g_10621934 == 0)
    {
        eax = param_1;
        edx = in_edx;
    }
    else
    {
        ecx = g_10621934;
        if (((int16_t)param_1) > 8515)
        {
            eax = param_1;
            edx = in_edx;
        }
        else
        {
            if ((*(uint32_t *)((unsigned char *)(*((struct o_n22168 **)ecx)) - 33876 + ((int32_t)((uint32_t)((int16_t)param_1))) * 4)) == 0u)
            {
                eax = (uint32_t)((int16_t)param_1);
                edx = in_edx;
            }
            else
            {
                ecx = *(uint32_t *)((unsigned char *)(*((struct o_n22168 **)ecx)) - 33876 + ((int32_t)((uint32_t)((int16_t)param_1))) * 4);
                *out_eax = ((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0;
                t4 = ((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0;
                t5 = *((uintptr_t *)&g_104e1958.a_0[0].p_234);
                {
                    pnx_callee_eax = (*out_eax);
                    t6 = (XI_AT(-24) YmMenuShape_Draw(0u, ecx, 0u, t4, t5, 0x80808080u, reg_ebp, reg_ebx, reg_edi, t5, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
        }
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = (XI_AT(-4) Gfx_SetAdditiveBlend(0u, &pnx_callee_eax, out_edx));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    *out_edx = edx;
    return (XI_AT(0) font_moji_shape_get(*((uintptr_t *)&g_104e1958.a_0[0].p_238), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_glyph_bridge(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) font_glyph_bridge((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
