/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150b40 */
#define XI_TYPED
#include "CTkTitle_OnDrawPrimitive_10150b40.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "KaHelpMes_Draw_102214d0.h"
#include "POL_ActiveHandleNameIdStrGet_100f1ac0.h"
#include "POL_ActiveHandleNameStrGet_100f1a60.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "draw_string_101c9780.h"
#include "font_moji_shape_get_1011bae0.h"

uintptr_t CTkTitle_OnDrawPrimitive(uintptr_t self, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10111f10_t3 l_24;
    struct o_10002f00_r l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28.f_0 = in_esi;
    if (((uint32_t)((int16_t)((struct o_10150b40_0 *)self)->f_448)) == 0u)
    {
        eax = (uint32_t)((int16_t)((struct o_10150b40_0 *)self)->f_448);
        goto L_10150c02;
    }
    eax = (uint32_t)((int16_t)((struct o_10150b40_0 *)self)->f_448);
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        edi = in_edi;
        goto L_10150c44;
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = g_10456a28;
        edx = in_edx;
        edi = in_edi;
        goto L_10150c44;
    }
    eax = g_10456a28;
    l_2c.f_0 = in_edi;
    l_30.f_0 = 0x80808080u;
    l_34.f_0 = (uintptr_t)(&g_10371d54);
    t1 = ((uint32_t)self & 0xffff0000u) | ((uint16_t)(((struct o_10150b40_0 *)self)->a_0[0].f_16_2 + 3u));
    l_38.f_0 = t1;
    t2 = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)(((struct o_10150b40_0 *)self)->a_0[0].f_14_2 + 4u));
    l_3c.f_0 = t2;
    *out_eax = eax;
    *out_ecx = t1;
    *out_edx = t2;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        l_24.f_0 = l_24.f_0;
        ((struct o_100013c0_t3 *)&l_24.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_24.f_4)->f_0;
        ((struct o_100013c0_t3 *)&l_24.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_8)->f_0;
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-64) draw_string(t2, t1, (uintptr_t)(&g_10371d54), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    l_40.f_0 = (uintptr_t)(&l_24);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-68) POL_ActiveHandleNameStrGet(0u, ((void *)(*out_ecx)), (struct o_100224d0_v1188 *)(&l_24), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        edi = t3;
        l_30.f_0 = 0x80808080u;
        l_34.f_0 = (uintptr_t)(&l_24);
        t8 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_10150b40_0 *)self)->a_0[0].f_16_2 + 3u));
        l_38.f_0 = t8;
        l_3c.f_0 = edi;
        t9 = (((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_10150b40_0 *)self)->a_0[0].f_18_2 - ((uint16_t)edi)))) - 2u;
        l_40.f_0 = t9;
        *out_edx = t8;
        (XI_AT(-68) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), (uintptr_t)(&l_24), edi, 0u, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), t9, edi, t8, (uintptr_t)(&l_24), 0x80808080u, out_ecx, out_edx));
        t10 = (*out_edx);
        edx = t10;
    }
    l_30.f_0 = (uintptr_t)(&l_14);
    *out_ecx = (uintptr_t)(&l_14);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-52) POL_ActiveHandleNameIdStrGet(0u, (void *)((struct o_10002f00_r *)(*out_ecx)), (uintptr_t)(&l_14), in_cf, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((int32_t)t11) < 0)
    {
        eax = t11;
        edx = t13;
        edi = l_2c.f_0;
        goto L_10150c44;
    }
    eax = t11;
    ecx = t12;
    edi = l_2c.f_0;
    l_2c.f_0 = 0x80808080u;
    l_30.f_0 = (uintptr_t)(&l_14);
    t14 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_10150b40_0 *)self)->a_0[0].f_16_2 + 0xfu));
    l_34.f_0 = t14;
    t15 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_10150b40_0 *)self)->a_0[0].f_14_2 + 4u));
    l_38.f_0 = t15;
    *out_eax = t14;
    *out_edx = (uintptr_t)(&l_14);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        ((struct o_100013c0_t3 *)&l_24.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_24.f_4)->f_0;
        ((struct o_100013c0_t3 *)&l_24.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_24.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_c)->f_0;
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-60) draw_string(t15, t14, (uintptr_t)(&l_14), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_esi = l_28.f_0;
    *out_edi = (uint32_t)edi;
    *out_edx = t17;
    return t16;
L_10150c02:;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        (XI_AT(-44) Gfx_SetAdditiveBlend(0u, &pnx_callee_eax, out_edx));
    }
    t18 = (*out_edx);
    *out_edx = t18;
    (XI_AT(-44) font_moji_shape_get(*((uintptr_t *)&g_104e1958.a_0[0].p_238), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    t20 = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
    ((struct o_100108b0_v159 *)t20)->f_64 = 0x80808080u;
    ((struct o_100108b0_v159 *)t20)->f_48 = 0x80808080u;
    ((struct o_100108b0_v159 *)t20)->f_2c = 0x80808080u;
    ((struct o_100108b0_v159 *)t20)->f_10 = 0x80808080u;
    *out_eax = t20;
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-44) KaHelpMes_Draw(0u, (struct o_102214d0_1 *)(self + 0xa4u), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, (struct o_102214d0_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    edi = in_edi;
L_10150c44:;
    *out_edi = (uint32_t)edi;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkTitle_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
