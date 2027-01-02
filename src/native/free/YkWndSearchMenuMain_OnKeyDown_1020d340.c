/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d340 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnKeyDown_1020d340.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_10107ef0_10107ef0.h"
#include "YkWndSearchMenuComment_Open_1020d7c0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_10107ff0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_a_10107fd0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_b_10107f40.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_d_10107ea0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_e_10107f10.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_f_10107ed0.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"
#include "YkWndSearchMenuZone_fn_1020f210_1020f210.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uintptr_t YkWndSearchMenuMain_OnKeyDown(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg_0x4;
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
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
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
    uint32_t t23;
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
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020d34f;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020d35b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d360;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d364;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d369;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d36d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d37c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d383;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d396;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d39a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d3ad;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d3b1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d3c4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d3c8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d3db;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d3df;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d3f2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d3f6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d409;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d40d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d420;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d424;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d432;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d437;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d43b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d444;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d44a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d452;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d462;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d46d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d47c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d489;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d493;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d4a3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d4ae;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d4bd;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d4ca;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d4d4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d4dd;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d4e4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1020d4f1;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d4f5;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1020d502;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d506;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d510;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d515;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1020d524;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d528;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d532;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_1020d53b;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1020d54a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d54e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d557;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            goto E_1020d55c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d562;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d565;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1020d567;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            goto E_1020d57b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1020d58a;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (g_10664494 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d58a;
    }
    ecx = g_10664494;
E_1020d34f:;
    t1 = (uint16_t)arg_0x4;
    if (((uint16_t)t1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d58a;
    }
E_1020d35b:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t2 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1020d360:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1020d36d;
    }
E_1020d364:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1020d369:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d36d:;
E_1020d36d:;
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u) > 0x10u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u;
        loc_4 = l_4.f_0;
        goto L_1020d58a;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u;
E_1020d37c:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_1020d383;
        case 2:
            goto L_1020d39a;
        case 3:
            goto L_1020d3b1;
        case 4:
            goto L_1020d3c8;
        case 5:
            goto L_1020d3df;
        case 6:
            goto L_1020d3f6;
        case 16:
            goto L_1020d40d;
        case 0:
            goto L_1020d424;
        case 7:
            goto L_1020d43b;
        case 8:
            goto L_1020d452;
        case 14:
            goto L_1020d493;
        case 9:
            goto L_1020d4d4;
        case 10:
            goto L_1020d4e4;
        case 11:
            goto L_1020d4f5;
        case 12:
            goto L_1020d506;
        case 13:
            goto L_1020d528;
        case 15:
            goto L_1020d54e;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1020d383:;
E_1020d383:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385af0);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t70 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385af0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_1020d396:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d39a:;
E_1020d39a:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385adc);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t68 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385adc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_1020d3ad:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d3b1:;
E_1020d3b1:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385ac8);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t66 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385ac8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_1020d3c4:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d3c8:;
E_1020d3c8:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385ab4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385ab4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_1020d3db:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d3df:;
E_1020d3df:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385aa0);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t62 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385aa0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1020d3f2:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d3f6:;
E_1020d3f6:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385a8c);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385a8c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_1020d409:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d40d:;
E_1020d40d:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385a78);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385a78), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_1020d420:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d424:;
E_1020d424:;
    if (g_106644c0 == 0)
    {
        loc_4 = l_4.f_0;
        goto L_1020d58a;
    }
    ecx = (uintptr_t)g_106644c0;
E_1020d432:;
    *out_eax = (uintptr_t)((struct o_10083430_v363 **)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10083430_v363 **)(*out_eax));
        t56 = ((XI_AT(-8) YkWndSearchMenuZone_OpenZone(0u, (struct o_1020ee70_1 *)((struct o_100b9d90_v255 *)ecx), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1020ee70_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1020d437:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d43b:;
E_1020d43b:;
    l_8.f_0 = ecx + 0x5cu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t47 = YkWndSearchMenuMain_OnKeyDown_shared_step((uint32_t *)(ecx + 0x5cu));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    edx = t49;
    esi = ecx + 0x5cu;
    ecx = t48;
E_1020d444:;
    l_c.f_0 = (uintptr_t)((struct o_10001520_v178 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t50 = YkWndSearchMenuMain_OnKeyDown_shared_step_a((uint32_t *)((struct o_10001520_v178 *)esi));
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_1020d44a:;
L_1020d565:;
E_1020d565:;
    l_8.f_0 = 0u;
    loc_8 = 0u;
L_1020d567:;
E_1020d567:;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = esi;
    l_1c.f_0 = 1u;
    *out_edx = edx;
    t52 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, loc_8, 1u, esi, 1u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
L_1020d57b:;
E_1020d57b:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t54 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
    loc_4 = l_4.f_0;
L_1020d58a:;
E_1020d58a:;
    *out_esi = loc_4;
    *out_edx = edx;
    return eax;
L_1020d452:;
E_1020d452:;
    l_8.f_0 = 1u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t38 = gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, (uintptr_t *)(&arg_at_4), 0, 0u, (*out_eax), out_edx);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1020d462:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4.f_0;
        goto L_1020d58a;
    }
E_1020d46d:;
    t40 = g_10664494 + 0x5cu;
    l_8.f_0 = t40;
    *out_ecx = g_10664494;
    t41 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        (YkWndSearchList_fn_10107ef0((struct o_10107ef0_0 *)t40, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t42 = (*out_ecx);
    ecx = t42;
    esi = t40;
E_1020d47c:;
    t43 = ((struct o_100013c0_t3 *)arg_0x4)->f_0;
    l_c.f_0 = t43;
    l_10.f_0 = esi;
    *out_eax = t43;
    *out_edx = arg_0x4;
    t44 = arg_0x4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t45 = (YkWndSearchMenuMain_OnKeyDown_shared_step_f((struct o_10107ed0_0 *)esi, t43, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_1020d489:;
    l_8.f_0 = 1u;
    loc_8 = 1u;
    goto L_1020d567;
L_1020d493:;
E_1020d493:;
    l_8.f_0 = 2u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = edx;
    t28 = gcGroupComlinkActiveGet((uintptr_t)(&arg_at_4), 2u, (uintptr_t *)(&arg_at_4), 0, 0u, (*out_eax), out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1020d4a3:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4.f_0;
        goto L_1020d58a;
    }
E_1020d4ae:;
    t31 = g_10664494 + 0x5cu;
    l_8.f_0 = t31;
    *out_edx = g_10664494;
    t32 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        (YkWndSearchMenuMain_OnKeyDown_shared_step_b((struct o_10107f40_0 *)t31, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_edx);
    edx = t33;
    esi = t31;
E_1020d4bd:;
    t34 = ((struct o_100013c0_t3 *)arg_0x4)->f_0;
    l_c.f_0 = t34;
    l_10.f_0 = (uintptr_t)((struct o_1020cf60_v569 *)esi);
    *out_eax = arg_0x4;
    *out_edx = edx;
    t35 = arg_0x4;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (YkWndSearchMenuMain_OnKeyDown_shared_step_e((struct o_10107f10_0 *)((struct o_1020cf60_v569 *)esi), t34, &pnx_callee_eax), pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1020d4ca:;
    l_8.f_0 = 2u;
    loc_8 = 2u;
    goto L_1020d567;
L_1020d4d4:;
E_1020d4d4:;
    l_8.f_0 = ecx + 0x5cu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (YkWndSearchMenuMain_OnKeyDown_shared_step_d((struct o_10107e70_0 *)(ecx + 0x5cu), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    edx = t25;
    esi = ecx + 0x5cu;
    ecx = t24;
E_1020d4dd:;
    l_c.f_0 = 0xf0000u;
    loc_c = 0xf0000u;
L_1020d55c:;
E_1020d55c:;
    l_10.f_0 = (uintptr_t)((struct o_10204c60_t3 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)((struct o_10204c60_t3 *)esi), loc_c, &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_1020d562:;
    goto L_1020d565;
L_1020d4e4:;
E_1020d4e4:;
    l_8.f_0 = 1u;
    *out_edx = edx;
    t21 = (XI_AT(-12) YkWndSearchMenuComment_Open((struct o_1020d7c0_0 *)g_106644c4, 1u, reg_ebx, reg_edi, (*out_esi), in_zf, eax));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_1020d4f1:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d4f5:;
E_1020d4f5:;
    l_8.f_0 = 0u;
    *out_edx = edx;
    t19 = (XI_AT(-12) YkWndSearchMenuComment_Open((struct o_1020d7c0_0 *)g_106644c4, 0u, reg_ebx, reg_edi, (*out_esi), in_zf, eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1020d502:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d506:;
E_1020d506:;
    if (g_106644c0 == 0)
    {
        goto L_1020d57b;
    }
    ecx = (uintptr_t)g_106644c0;
E_1020d510:;
    {
        *out_edx = edx;
        t15 = (XI_AT(-8) YkWndSearchMenuZone_fn_1020f210((struct o_1020f1d0_1 *)((struct o_100b9d90_v255 *)ecx), eax, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1020d515:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1020d524:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d528:;
E_1020d528:;
    if (g_106644c0 == 0)
    {
        goto L_1020d57b;
    }
    ecx = (uintptr_t)g_106644c0;
E_1020d532:;
    l_8.f_0 = 0u;
    l_c.f_0 = 0u;
    t11 = ((XI_AT(-16) YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(0u, (struct o_1020f3a0_1 *)((struct o_1014c2a0_v64 *)ecx), 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_zf, (struct o_1020f3a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1020d53b:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1020d54a:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d54e:;
E_1020d54e:;
    l_8.f_0 = ecx + 0x5cu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (YkWndSearchMenuMain_OnKeyDown_shared_step_d((struct o_10107e70_0 *)(ecx + 0x5cu), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    edx = t10;
    esi = ecx + 0x5cu;
    ecx = t9;
E_1020d557:;
    l_c.f_0 = 0x10000000u;
    loc_c = 0x10000000u;
    goto L_1020d55c;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) YkWndSearchMenuMain_OnKeyDown(((a0) == 0x1020d34fu ? 1u : (a0) == 0x1020d35bu ? 2u : (a0) == 0x1020d360u ? 3u : (a0) == 0x1020d364u ? 4u : (a0) == 0x1020d369u ? 5u : (a0) == 0x1020d36du ? 6u : (a0) == 0x1020d37cu ? 7u : (a0) == 0x1020d383u ? 8u : (a0) == 0x1020d396u ? 9u : (a0) == 0x1020d39au ? 10u : (a0) == 0x1020d3adu ? 11u : (a0) == 0x1020d3b1u ? 12u : (a0) == 0x1020d3c4u ? 13u : (a0) == 0x1020d3c8u ? 14u : (a0) == 0x1020d3dbu ? 15u : (a0) == 0x1020d3dfu ? 16u : (a0) == 0x1020d3f2u ? 17u : (a0) == 0x1020d3f6u ? 18u : (a0) == 0x1020d409u ? 19u : (a0) == 0x1020d40du ? 20u : (a0) == 0x1020d420u ? 21u : (a0) == 0x1020d424u ? 22u : (a0) == 0x1020d432u ? 23u : (a0) == 0x1020d437u ? 24u : (a0) == 0x1020d43bu ? 25u : (a0) == 0x1020d444u ? 26u : (a0) == 0x1020d44au ? 27u : (a0) == 0x1020d452u ? 28u : (a0) == 0x1020d462u ? 29u : (a0) == 0x1020d46du ? 30u : (a0) == 0x1020d47cu ? 31u : (a0) == 0x1020d489u ? 32u : (a0) == 0x1020d493u ? 33u : (a0) == 0x1020d4a3u ? 34u : (a0) == 0x1020d4aeu ? 35u : (a0) == 0x1020d4bdu ? 36u : (a0) == 0x1020d4cau ? 37u : (a0) == 0x1020d4d4u ? 38u : (a0) == 0x1020d4ddu ? 39u : (a0) == 0x1020d4e4u ? 40u : (a0) == 0x1020d4f1u ? 41u : (a0) == 0x1020d4f5u ? 42u : (a0) == 0x1020d502u ? 43u : (a0) == 0x1020d506u ? 44u : (a0) == 0x1020d510u ? 45u : (a0) == 0x1020d515u ? 46u : (a0) == 0x1020d524u ? 47u : (a0) == 0x1020d528u ? 48u : (a0) == 0x1020d532u ? 49u : (a0) == 0x1020d53bu ? 50u : (a0) == 0x1020d54au ? 51u : (a0) == 0x1020d54eu ? 52u : (a0) == 0x1020d557u ? 53u : (a0) == 0x1020d55cu ? 54u : (a0) == 0x1020d562u ? 55u : (a0) == 0x1020d565u ? 56u : (a0) == 0x1020d567u ? 57u : (a0) == 0x1020d57bu ? 58u : (a0) == 0x1020d58au ? 59u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
