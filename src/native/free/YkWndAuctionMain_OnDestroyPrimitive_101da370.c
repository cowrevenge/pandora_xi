/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da370 */
#define XI_TYPED
#include "YkWndAuctionMain_OnDestroyPrimitive_101da370.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_Close_10140e40.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped_101d7ac0.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndSearchList_ClearAllCache_1020a4c0.h"
#include "auction_sort_write_101d7820.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndAuctionMain_OnDestroyPrimitive(uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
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
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_101d7640_0 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t6;
    struct o_101da370_v31 *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    (XI_AT(-12) YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(((void *)(*out_ecx)), 1u, 0u, in_eax, reg_ebp, reg_edi, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t1 = (*out_edx);
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = t1;
    }
    else
    {
        eax = g_105781f8;
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        t2 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x80000000u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_eax = eax;
    t4 = (XI_AT(-8) CTkMoneyCtrl_Close(0u, (struct o_10140e40_1 *)g_1057824c, (*out_eax), edx, reg_esi, (struct o_10140e40_1 *)reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), reg_esi, out_edx));
    t6 = (*out_edx);
    t7 = g_10664514;
    t7->f_3a = (uint8_t)0u;
    t7->f_14 = 0u;
    t8 = t7->f_8;
    *out_edx = t6;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, t8, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    t10 = g_10664520;
    t11 = ((struct o_1012cae0_v16 *)g_10664520)->f_8;
    ((struct o_1012cae0_v16 *)t10)->f_3a = (uint8_t)0u;
    ((struct o_1012cae0_v16 *)t10)->f_14 = 0u;
    *out_edx = t9;
    t12 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, t10, (*out_edx), &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    *out_ebx = 0u;
    t14 = (XI_AT(-8) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, (*out_ebx), reg_edi, reg_esi, out_edx));
    t15 = g_1066342c;
    ((struct o_101da160_v81 *)t15)->f_89a = (uint16_t)0xffffu;
    *out_edx = t15;
    t16 = (XI_AT(-8) YkWndSearchList_ClearAllCache((struct o_1020a460_0 *)g_10663428, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ef68), reg_esi, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ef54), reg_esi, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ef40), reg_esi, out_edx));
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ef2c), reg_esi, out_edx));
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ef18), reg_esi, out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ef04), reg_esi, out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eef0), reg_esi, out_edx));
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eedc), reg_esi, out_edx));
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eec8), reg_esi, out_edx));
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee3c), reg_esi, out_edx));
    t37 = (*out_edx);
    *out_edx = t37;
    t38 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eea0), reg_esi, out_edx));
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee8c), reg_esi, out_edx));
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee78), reg_esi, out_edx));
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee64), reg_esi, out_edx));
    t45 = (*out_edx);
    *out_edx = t45;
    t46 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee50), reg_esi, out_edx));
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = g_10663448;
    (XI_AT(-8) auction_sort_write((struct o_101d7820_0 *)t48, (*out_edx), out_ecx, out_edx));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (g_10663448 == 0)
    {
        ecx = t49;
        edx = t50;
    }
    else
    {
        eax = (uintptr_t)g_10663448;
        ecx = t49;
        edx = t50;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t51 = (uint32_t)(*out_ecx);
        t52 = (*out_edx);
        g_10663448 = 0;
        ecx = t51;
        edx = t52;
    }
    if (g_10663444 == 0)
    {
        eax = (uintptr_t)g_10663444;
    }
    else
    {
        eax = (uintptr_t)g_10663444;
        *out_eax = eax;
        *out_edx = edx;
        t53 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t54 = (*out_edx);
        g_10663444 = 0;
        eax = t53;
        edx = t54;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndAuctionMain_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
