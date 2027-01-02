/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FontGlyphs_FontGlyphs_DrawString_1011c080.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "YmDrawString_report_bad_cell_1011c1f0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "font_char_advance_1011d840.h"
#include "font_glyph_bridge_1011bf40.h"
#include "font_moji_shape_get_1011bae0.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t FontGlyphs_FontGlyphs_DrawString_1011c080(struct o_100108b0_v159 *self, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uintptr_t arg_0x4, uintptr_t arg_0x8, struct o_1011bfd0_v99 *arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uintptr_t arg_0x1c, uintptr_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define arg_at_18 (*(struct o_10004f10_v370 **)(uintptr_t)(xi_my + (24)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10004f10_v370 *arg_at_18;
    arg_at_18 = (struct o_10004f10_v370 *)arg_0x18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    double d16;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t1 = arg_0x18;
    t2 = ((uint32_t)(((int32_t)t1) >> 6u)) & 3u;
    l_1c.f_0 = t2;
    t3 = ((uint32_t)(((int32_t)t1) >> 2u)) & 3u;
    l_20.f_0 = t3;
    l_24.f_0 = (uint32_t)((uint32_t)t1 & 3u);
    l_28.f_0 = 1u;
    {
        *out_edx = (uint32_t)t1 & 3u;
        (XI_AT(-44) YmDrawString_report_bad_cell(0u, 1u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    ((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0 = arg_0x4;
    arg_0x18 = (uintptr_t)arg_0xc;
    *((uintptr_t *)&g_104e1958.a_0[0].p_234) = arg_0x8;
    reg_eax = (uintptr_t)arg_0xc;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = arg_0x8;
        t4 = (XI_AT(-28) Gfx_SetAdditiveBlend(0u, &pnx_callee_eax, out_edx));
    }
    t5 = (*out_edx);
    (XI_AT(-28) font_moji_shape_get((uintptr_t)self, (*out_ebp), (*out_ebx), (*out_edi), t5, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    edx = t6;
    ebx = 0u;
    edi = t1;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_1011c0db:;
    if (arg_0x10 == 0)
    {
        goto L_1011c0eb;
    }
    if (((int32_t)ebx) >= ((int32_t)arg_0x10))
    {
        goto L_1011c1a5;
    }
L_1011c0eb:;
    if ((*(uint8_t *)((unsigned char *)arg_0xc + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))) == 0u)
    {
        goto L_1011c1a5;
    }
    eax = (uintptr_t)(((unsigned char *)arg_0xc + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    if (((struct o_1011bfd0_v99 *)arg_0x18)->f_0_1 == 0u)
    {
        goto L_1011c1a5;
    }
    ecx = (uintptr_t)((struct o_1011bfd0_v99 *)arg_0x18);
    l_1c.f_0 = eax;
    reg_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = reg_eax;
        t7 = (char_is_double_byte_lead(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uintptr_t)((void *)(*out_ecx));
    l_20.f_0 = (uintptr_t)(&arg_at_18);
    *out_edx = (uintptr_t)(&arg_at_18);
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        t9 = menu_cnqframe_fn_1011ce80((uintptr_t)((void *)(*out_ecx)), &arg_at_18, reg_eax, (*out_edx), out_ecx, out_edx);
    }
    t10 = (*out_edx);
    if (((uint16_t)t9) != 0x87u)
    {
        ebx = (uint32_t)ebx + t7;
        esi = t9;
    }
    else
    {
        edx = t10;
        ebx = (uint32_t)ebx + t7;
        esi = t9;
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            goto L_1011c13f;
        }
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        if (eax == 2u)
        {
            goto L_1011c15b;
        }
        if (eax == 3u)
        {
            goto L_1011c15b;
        }
    L_1011c13f:;
        if (eax == 2u)
        {
            if (((int32_t)((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0) >= 8)
            {
                ecx = ((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0;
                ((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0 = (uint32_t)((uint32_t)ecx - 8u);
            }
        }
    }
L_1011c15b:;
    l_1c.f_0 = arg_0x20;
    l_20.f_0 = arg_0x1c;
    l_24.f_0 = edi;
    l_28.f_0 = arg_0x14;
    l_2c.f_0 = esi;
    *out_ebx = ebx;
    *out_ecx = arg_0x1c;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = arg_0x14;
        (XI_AT(-48) font_glyph_bridge(esi, arg_0x14, edi, arg_0x1c, arg_0x20, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_8 = 0u;
    l_30.f_0 = (uintptr_t)(&l_8);
    l_34.f_0 = esi;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = (uint32_t)font_char_advance(esi, (uintptr_t)(&l_8), (uintptr_t)(&l_8), out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)0u)) * ((double)xi_as_f32((uint32_t)arg_0x1c))) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (uint32_t)(*out_edx);
    ((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0 = (uint32_t)(t17 + (uint32_t)((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0);
    edx = t18;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    goto L_1011c0db;
L_1011c1a5:;
    l_1c.f_0 = 5u;
    self->f_64 = 0x80808080u;
    self->f_48 = 0x80808080u;
    self->f_2c = 0x80808080u;
    self->f_10 = 0x80808080u;
    l_20.f_0 = 4u;
    l_24.f_0 = 0u;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t19;
    *out_edx = ((struct o_10003890_t3 *)t19)->f_0;
    t20 = ((struct o_10003890_t3 *)t19)->f_0;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10003b60_v170 *)t20)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    t21 = (*out_edx);
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x1bu;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_24.f_0 = t22;
    reg_eax = t22;
    *out_edx = t21;
    t23 = XI_CALL_AT(-24, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0x1bu, (uintptr_t)0u);
    t24 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = t24;
    return t23;
}

#undef free_ftol_10311c6c
#undef arg_at_18
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphs_FontGlyphs_DrawString_1011c080(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a13) FontGlyphs_FontGlyphs_DrawString_1011c080((struct o_100108b0_v159 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1011bfd0_v99 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
