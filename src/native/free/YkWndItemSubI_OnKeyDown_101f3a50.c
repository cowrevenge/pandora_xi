/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemSubI_OnKeyDown_101f3a50.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo_10118830.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItemCtrlList_OnCreate_101f3c40.h"
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "item_bag_window_open_by_container_101daf70.h"
#include "menu_sortyn_fn_10222770_10222770.h"

uintptr_t YkWndItemSubI_OnKeyDown(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    uintptr_t *l_10;
    struct o_100013c0_t3 l_c;
    struct o_100be060_v844 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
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
    struct o_101f33a0_v156 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101f3a7f;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_101f3a6c;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_101f3c30;
    }
    eax = ((uint32_t)((int16_t)arg1)) - 8u;
L_101f3a6c:;
    *out_eax = (uint32_t)eax;
    t1 = YkWndItemSubI_wraps_assign_next_row_index((struct o_10134d50_0 *)self, in_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-16) YmSePlayWindowSelect((void **)t2, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101f3a7f:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101f3bf4;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_101f3b72;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_101f3c30;
    }
    l_10 = 0;
    l_14.f_0 = 0u;
    if (((struct o_10130a80_v322 *)g_10663740)->f_90 == 0u)
    {
        eax = g_10663740;
        goto L_101f3b1c;
    }
    eax = g_10663740;
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10130a80_v322 *)g_10663740)->f_90;
    l_18.f_0 = 0x11u;
    *out_edx = in_edx;
    t6 = (XI_AT(-28) item_bag_window_open_by_container(0x11u, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101f3c30;
    }
    eax = t6;
    edx = t7;
    l_10 = 0;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = 0xc8u;
    *(&l_8.f_4) = 0x30u;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_10 = (uintptr_t *)(intptr_t)0x30u;
    l_14.f_0 = 0xc8u;
    (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_10130a80_v322 *)g_10663740)->f_8, 0xc8u, 0x30u, 0xc8u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_10 = 0;
    l_14.f_0 = 0u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    t8 = ((struct o_101f0b30_v158 *)g_1066374c)->f_8;
    l_20.f_0 = t8;
    *out_eax = t8;
    *out_edx = g_1066374c;
    t9 = g_1066374c;
    t10 = (XI_AT(-36) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t8, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t11 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t11;
    return t10;
L_101f3b1c:;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    t12 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    l_20.f_0 = t12;
    *out_edx = t12;
    (XI_AT(-36) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t12, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t13 = (*out_edx);
    if (((struct o_101f3a50_0 *)self)->a_0[0].f_14_4 != ((struct o_10130a80_v322 *)g_10663740)->f_60)
    {
        edx = t13;
        goto L_101f3b57;
    }
    eax = g_10663740;
    t14 = ((struct o_10130a80_v322 *)eax)->f_5c;
    l_10 = (uintptr_t *)t14;
    *out_eax = eax;
    *out_edx = t14;
    t15 = ((XI_AT(-20) YkWndItemCtrlList_OnCreate((struct o_101f3c40_0 *)g_10663750, t14, reg_ebx, (uint32_t)reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t16 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t16;
    return t15;
L_101f3b57:;
    t17 = ((struct o_101d1e90_v242 *)g_10663468)->f_58;
    l_10 = t17;
    *out_eax = g_10663468;
    *out_edx = edx;
    t18 = g_10663468;
    t19 = ((XI_AT(-20) YkWndItemCtrlList_OnCreate((struct o_101f3c40_0 *)g_10663750, (uintptr_t)t17, reg_ebx, (uint32_t)reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t20 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t20;
    return t19;
L_101f3b72:;
    (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo((struct o_10118830_0 *)(*(struct o_n23243 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_edx), out_ecx, out_edx));
    if (((struct o_101f3a50_0 *)self)->a_0[0].f_14_4 != ((struct o_10130a80_v322 *)g_10663740)->f_60)
    {
        goto L_101f3bba;
    }
    eax = g_10663740;
    edx = ((struct o_101f3a50_0 *)self)->a_0[0].f_14_4;
    ((struct o_10130a80_v322 *)eax)->f_91 = (uint8_t)1u;
    t21 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    l_10 = (uintptr_t *)t21;
    *out_eax = t21;
    {
        pnx_callee_eax = (*out_eax);
        t22 = ((XI_AT(-20) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t21, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_10 = 0;
    t23 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    l_14.f_0 = t23;
    t24 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t23, 0u, t23, out_edx);
    t25 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t25;
    return t24;
L_101f3bba:;
    t26 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    l_10 = (uintptr_t *)t26;
    *out_eax = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    *out_edx = t26;
    t27 = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t28 = XI_CALL_AT(-12, (uintptr_t)((struct o_101d3bf0_t3 *)t27)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v242 *)g_10663468)->f_58, (uintptr_t)0u, 1u, (uintptr_t)t26);
    t29 = (*out_edx);
    l_14.f_0 = t28;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t29;
        t30 = ((XI_AT(-24) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, t28, l_10, reg_ebx, reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_10 = 0;
    t31 = ((struct o_101d1e90_v242 *)g_10663468)->f_8;
    l_14.f_0 = t31;
    t32 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t31, 0u, t31, out_edx);
    t33 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t33;
    return t32;
L_101f3bf4:;
    l_10 = 0;
    l_14.f_0 = 0u;
    l_18.f_0 = 2u;
    l_1c.f_0 = 0xdu;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = self;
    *out_edx = in_edx;
    t34 = g_10666ea4;
    t35 = StringPageDestroyAll((void *)(*out_ecx), 2u, (*out_edx), 0xdu, 2u, &pnx_callee_eax, out_ecx, out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    l_18.f_0 = t35;
    l_1c.f_0 = 0x3du;
    l_20.f_0 = 0xcu;
    *out_edx = t37;
    t38 = StringPageDestroyAll((void *)(*out_ecx), 0x3du, (*out_edx), 0xcu, 0x3du, &pnx_callee_eax, out_ecx, out_edx);
    t39 = (*out_edx);
    l_1c.f_0 = t38;
    *out_edx = t39;
    t40 = (uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)g_10663740);
    t41 = (*out_edx);
    l_20.f_0 = t40;
    l_24.f_0 = (uintptr_t)c_101f3780;
    *out_edx = t41;
    t42 = (XI_AT(-40) menu_sortyn_fn_10222770((struct o_1014c840_0 *)t34, l_18.f_0, 0u, 0u, (uintptr_t)c_101f3780, t40, l_1c.f_0, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_edx));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_101f3c30:;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubI_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndItemSubI_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
