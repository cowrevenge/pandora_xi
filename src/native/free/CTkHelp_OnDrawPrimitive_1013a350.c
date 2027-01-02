/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a350 */
#define XI_TYPED
#include "CTkHelp_OnDrawPrimitive_1013a350.h"
#include "CTkHelp_is_frame_visible_1011ae80.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "KaHelpMes_Draw_102214d0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "font_moji_shape_get_1011bae0.h"

uintptr_t CTkHelp_OnDrawPrimitive(struct o_1013a350_0 *self, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1013a250_v9 *t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-20) Gfx_SetAdditiveBlend(0u, &pnx_callee_eax, out_edx));
    }
    t2 = (*out_edx);
    (XI_AT(-20) font_moji_shape_get(*((uintptr_t *)&g_104e1958.a_0[0].p_238), reg_ebp, reg_ebx, reg_edi, t2, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    t4 = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
    ((struct o_100108b0_v159 *)t4)->f_64 = 0x80808080u;
    ((struct o_100108b0_v159 *)t4)->f_48 = 0x80808080u;
    ((struct o_100108b0_v159 *)t4)->f_2c = 0x80808080u;
    ((struct o_100108b0_v159 *)t4)->f_10 = 0x80808080u;
    *out_eax = t4;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-20) KaHelpMes_Draw(0u, (struct o_102214d0_1 *)(&self->a_20[0]), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, (struct o_102214d0_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t7 = ((XI_AT(-20) CTkHelp_is_frame_visible((struct o_1011ae80_0 *)self->f_8, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        l_14.f_0 = in_edi;
        l_18.f_0 = (uintptr_t)(&l_8);
        t9 = self->f_8;
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        t10 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t9, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0x80808080u;
        t11 = (uint32_t)((int16_t)l_6);
        l_24.f_0 = t11;
        t12 = ((uint32_t)((int16_t)l_4)) - 0x50u;
        l_28.f_0 = t12;
        *out_edx = t12;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-44) YmMenuShape_Draw(0u, self->f_1c, 0u, t12, t11, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkHelp_OnDrawPrimitive((struct o_1013a350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
