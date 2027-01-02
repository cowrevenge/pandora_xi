/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014abd0 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnDrawPrimitive_1014abd0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_roomlist_fn_101f6a60_101f6a60.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t MeritConfirmMenuSubA_OnDrawPrimitive(struct o_1014abd0_0 *self, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(struct o_100f04f0_0 *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-15)))
#define l_b (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-11)))
#define l_7 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-7)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10008020_v122 l_18;
    uint16_t l_14;
    uint16_t l_12;
    struct o_100f04f0_0 l_10;
    struct o_100013c0_t3 l_f;
    struct o_100013c0_t3 l_b;
    struct o_100013c0_t3 l_7;
    uint16_t l_3;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_n23171 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1014abd0_v11 *t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = 1u;
    l_18.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_14 = (uint16_t)0u;
    l_12 = (uint16_t)0u;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n23171 **)pnx_callee_eax));
    if (self->f_58 != 0)
    {
        eax = (uintptr_t)t1;
        edi = (*((struct o_n23171 **)eax))->f_b4c;
    }
    else
    {
        eax = (uintptr_t)t1;
        edi = (*((struct o_n23171 **)eax))->f_b48;
        eax = (uintptr_t)(*((struct o_n23171 **)eax));
    }
    l_28.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    t2 = self->f_8;
    t3 = (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t2, (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (edi == 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    else
    {
        edx = t5;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0x80808080u;
        t6 = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2);
        l_34.f_0 = t6;
        t7 = (uint32_t)((int16_t)l_18.f_0_2);
        l_38.f_0 = t7;
        *out_eax = t6;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (XI_AT(-60) YmMenuShape_Draw(0u, edi, 0u, t7, t6, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_edx = edx;
    t11 = (uintptr_t)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        if (self->f_58 == 1u)
        {
            t13 = g_103d3c84.f_0_1;
            l_f.f_0 = 0u;
            l_10.f_0_1 = (uint8_t)((uint8_t)t13);
            l_b.f_0 = 0u;
            l_7.f_0 = 0u;
            l_3 = (uint16_t)0u;
            l_1 = (uint8_t)0u;
            t14 = ((struct o_1014abd0_v55 *)eax)->a_8[self->f_54].f_0;
            l_28.f_0 = t14;
            l_2c.f_0 = (uintptr_t)(&g_10352ff0);
            l_30.f_0 = (uintptr_t)(&l_10);
            *out_ebx = 0u;
            {
                l_28.f_0 = t14;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-52, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0)));
            }
            l_34.f_0 = 0x80808080u;
            l_38.f_0 = (uintptr_t)(&l_10);
            t15 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 4u;
            l_3c.f_0 = t15;
            t16 = l_18.f_0_4 + 0x102u;
            l_40.f_0 = t16;
            *out_eax = (uintptr_t)(&l_10);
            *out_edx = t16;
            {
                l_30.f_0 = (uintptr_t)(&l_10);
                l_2c.f_0 = (uintptr_t)(&g_10352ff0);
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                pnx_callee_eax = (*out_eax);
                t17 = ((XI_AT(-68) draw_string(t16, t15, (uintptr_t)(&l_10), 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
        }
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t19 = ((XI_AT(-40) menu_roomlist_fn_101f6a60(0u, (uintptr_t)self, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t20;
    return t19;
}

#undef fn_10312031
#undef l_1
#undef l_10
#undef l_12
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_3
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_7
#undef l_b
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) MeritConfirmMenuSubA_OnDrawPrimitive((struct o_1014abd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
