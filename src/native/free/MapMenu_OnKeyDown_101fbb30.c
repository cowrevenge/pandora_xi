/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbb30 */
#define XI_TYPED
#include "MapMenu_OnKeyDown_101fbb30.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "YkWndMapMain_Close_101fa420.h"
#include "YkWndMapMain_DisableMarkEdit_101f8a00.h"
#include "YkWndTrack_YkWndTrack_DestroyMenu_101fb950.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"
#include "YkWndTrack_YkWndTrack_wraps_CloseDrawMenu_101fb9a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcTrackingStartSet_100f93c0.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t MapMenu_OnKeyDown(struct o_1012e6d0_v172 *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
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
    uint32_t t2;
    struct o_100215c0_v83 *t20;
    void *t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg_0x4) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fbc63;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101fbbf4;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        edx = in_edx;
        goto L_101fbc53;
    }
    t1 = g_10663894;
    ((struct o_101f8950_v35 *)t1)->f_70 = (uint16_t)0xffffu;
    ((struct o_101f8950_v35 *)t1)->f_64 = (uint8_t)1u;
    ((XI_AT(-8) YkWndTrack_YkWndTrack_wraps_CloseDrawMenu(&pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t3 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t4 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x4 = t2;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1032ac88));
    d6 = (double)((float)xi_fr(pnx_fcw, d5 + d5));
    d7 = (double)((float)xi_fr(pnx_fcw, d5 * ((double)g_1032a3a0)));
    t8 = g_10663888;
    {
        l_c.f_0 = (uint32_t)cow_f2bits(d7);
        l_8.f_0 = (uint32_t)cow_f2bits(d6);
        YkWndMapMain_DisableMarkEdit((struct o_101f8a00_0 *)t8, (uint32_t)t3 - (uint32_t)t4, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    }
    t9 = (*out_ecx);
    t10 = g_10663888;
    ((struct o_1007d2c0_v32 *)t10)->a_0[0].f_16_2 = (uint16_t)7u;
    *out_edx = t10;
    t11 = (get_font_by_index(9u, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-12) YkWndImage_SetAnimeCursor((struct o_101efc60_0 *)g_10663888, t11, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    t14 = ((struct o_1007d2c0_v32 *)g_10663888)->a_0[0].f_8_4;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t14, 0u, t13, out_edx);
    t15 = (*out_edx);
    t16 = self->a_0[0].f_8_4;
    *out_edx = t15;
    t17 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t16, 1u, t16, (*out_edx), &pnx_callee_eax, out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_101fbbf4:;
    *out_edx = in_edx;
    t19 = g_10663894;
    t20 = ((struct o_100215c0_v83 *)YkWndTrack_YkWndTrack_GetCurEntry((struct o_101fb400_0 *)t19, out_ecx));
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    if (t20 == 0)
    {
        edx = t22;
        goto L_101fbc53;
    }
    eax = (uintptr_t)t20;
    ecx = (uintptr_t)t21;
    t23 = ((struct o_100215c0_v83 *)eax)->f_4;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t23;
    t24 = gcTrackingStartSet(((void *)(*out_ecx)), t23, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        eax = t24;
        edx = t26;
        goto L_101fbc2c;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    *out_edx = edx;
    (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t27 = (*out_edx);
    t28 = self->a_0[0].f_8_4;
    *out_edx = t27;
    t29 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t28, 1u, t28, (*out_edx), &pnx_callee_eax, out_edx));
    t30 = (*out_edx);
    *out_edx = t30;
    return t29;
L_101fbc2c:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t31 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038502c), reg_esi, out_edx));
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (XI_AT(-8) YkWndTrack_YkWndTrack_DestroyMenu((uint32_t)(*out_eax), out_edx, (struct o_100030c0_v5 *)g_10663894));
    t34 = (*out_edx);
    *out_edx = t34;
    ((XI_AT(-12) YkWndMapMain_Close((struct o_101fa420_0 *)g_10663888, t33, (*out_edx), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t35 = (*out_edx);
    edx = t35;
L_101fbc53:;
    t36 = self->a_0[0].f_8_4;
    *out_edx = edx;
    t37 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t36, 1u, t36, (*out_edx), &pnx_callee_eax, out_edx));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
L_101fbc63:;
    *out_edx = edx;
    return eax;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MapMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) MapMenu_OnKeyDown((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
