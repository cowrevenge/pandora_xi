/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cf60 */
#define XI_TYPED
#include "YkWndSearchMenuSlim_OnKeyDown_1020cf60.h"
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
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_e_10107f10.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_f_10107ed0.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uintptr_t YkWndSearchMenuSlim_OnKeyDown(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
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
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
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
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t8;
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
            goto E_1020cf6f;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020cf7b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cf80;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cf84;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cf89;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cf8d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cf9c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfa3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfb6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfba;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfcd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfd1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfe4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfe8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cffb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020cfff;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d012;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d016;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d029;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d02d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d040;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d044;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d052;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d057;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d05b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d064;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d06a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d083;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d092;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d096;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d0a6;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d0b1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d0c0;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d0cd;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d0e6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d0f5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d0f9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d109;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d114;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d123;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d130;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d149;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d158;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d15c;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d16a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d183;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d192;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d196;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1a4;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1bd;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1cc;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1d0;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1dd;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1e1;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1eb;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1020d1f4;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_4 = l_4.f_0;
            goto E_1020d203;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (g_10664494 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d203;
    }
    ecx = g_10664494;
E_1020cf6f:;
    t1 = (uint16_t)arg_0x4;
    if (((uint16_t)t1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d203;
    }
E_1020cf7b:;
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
E_1020cf80:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1020cf8d;
    }
E_1020cf84:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1020cf89:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020cf8d:;
E_1020cf8d:;
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u;
        loc_4 = l_4.f_0;
        goto L_1020d203;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 1u;
E_1020cf9c:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_1020cfa3;
        case 2:
            goto L_1020cfba;
        case 3:
            goto L_1020cfd1;
        case 4:
            goto L_1020cfe8;
        case 5:
            goto L_1020cfff;
        case 6:
            goto L_1020d016;
        case 14:
            goto L_1020d02d;
        case 0:
            goto L_1020d044;
        case 7:
            goto L_1020d05b;
        case 8:
            goto L_1020d096;
        case 12:
            goto L_1020d0f9;
        case 13:
            goto L_1020d15c;
        case 9:
            goto L_1020d196;
        case 10:
            goto L_1020d1d0;
        case 11:
            goto L_1020d1e1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1020cfa3:;
E_1020cfa3:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385af0);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t76 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385af0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_1020cfb6:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020cfba:;
E_1020cfba:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385adc);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t74 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385adc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_1020cfcd:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020cfd1:;
E_1020cfd1:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385ac8);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385ac8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_1020cfe4:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020cfe8:;
E_1020cfe8:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385ab4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t70 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385ab4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_1020cffb:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020cfff:;
E_1020cfff:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385aa0);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t68 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385aa0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_1020d012:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d016:;
E_1020d016:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385a8c);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t66 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385a8c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_1020d029:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d02d:;
E_1020d02d:;
    l_8.f_0 = 0u;
    l_c.f_0 = 1u;
    l_10.f_0 = (uintptr_t)(&g_10385a78);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385a78), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_1020d040:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d044:;
E_1020d044:;
    if (g_106644c0 == 0)
    {
        loc_4 = l_4.f_0;
        goto L_1020d203;
    }
    ecx = (uintptr_t)g_106644c0;
E_1020d052:;
    *out_eax = (uintptr_t)((struct o_10083430_v363 **)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10083430_v363 **)(*out_eax));
        t62 = ((XI_AT(-8) YkWndSearchMenuZone_OpenZone(0u, (struct o_1020ee70_1 *)((struct o_100b9d90_v255 *)ecx), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1020ee70_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1020d057:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d05b:;
E_1020d05b:;
    l_8.f_0 = ecx + 0x5cu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t53 = YkWndSearchMenuMain_OnKeyDown_shared_step((uint32_t *)(ecx + 0x5cu));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    edx = t55;
    esi = ecx + 0x5cu;
    ecx = t54;
E_1020d064:;
    l_c.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t56 = YkWndSearchMenuMain_OnKeyDown_shared_step_a((uint32_t *)esi);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1020d06a:;
    l_8.f_0 = 0u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = esi;
    l_1c.f_0 = 1u;
    *out_edx = edx;
    t58 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, esi, 1u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_1020d083:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t60 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_1020d092:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d096:;
E_1020d096:;
    l_8.f_0 = 1u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t40 = gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, (uintptr_t *)(&arg_at_4), 0, 0u, (*out_eax), out_edx);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_1020d0a6:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4.f_0;
        goto L_1020d203;
    }
E_1020d0b1:;
    t42 = g_10664494 + 0x5cu;
    l_8.f_0 = t42;
    *out_ecx = g_10664494;
    t43 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        (YkWndSearchList_fn_10107ef0((struct o_10107ef0_0 *)t42, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t44 = (*out_ecx);
    ecx = t44;
    esi = t42;
E_1020d0c0:;
    t45 = ((struct o_10005a40_v6146 *)arg_0x4)->f_0;
    l_c.f_0 = t45;
    l_10.f_0 = esi;
    *out_eax = t45;
    *out_edx = arg_0x4;
    t46 = arg_0x4;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (YkWndSearchMenuMain_OnKeyDown_shared_step_f((struct o_10107ed0_0 *)esi, t45, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_1020d0cd:;
    l_8.f_0 = 1u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = esi;
    l_1c.f_0 = 1u;
    *out_edx = edx;
    t49 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 1u, 1u, esi, 1u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1020d0e6:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t51 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_1020d0f5:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d0f9:;
E_1020d0f9:;
    l_8.f_0 = 2u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = edx;
    t26 = gcGroupComlinkActiveGet((uintptr_t)(&arg_at_4), 2u, (uintptr_t *)(&arg_at_4), 0, 0u, (*out_eax), out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_1020d109:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4.f_0;
        goto L_1020d203;
    }
E_1020d114:;
    t29 = g_10664494 + 0x5cu;
    l_8.f_0 = t29;
    *out_edx = g_10664494;
    t30 = g_10664494;
    {
        pnx_callee_eax = (*out_eax);
        (YkWndSearchMenuMain_OnKeyDown_shared_step_b((struct o_10107f40_0 *)t29, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_edx);
    edx = t31;
    esi = t29;
E_1020d123:;
    t32 = ((struct o_10005a40_v6146 *)arg_0x4)->f_0;
    l_c.f_0 = t32;
    l_10.f_0 = (uintptr_t)((struct o_1020cf60_v569 *)esi);
    *out_eax = arg_0x4;
    *out_edx = edx;
    t33 = arg_0x4;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (YkWndSearchMenuMain_OnKeyDown_shared_step_e((struct o_10107f10_0 *)((struct o_1020cf60_v569 *)esi), t32, &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_1020d130:;
    l_8.f_0 = 2u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = esi;
    l_1c.f_0 = 1u;
    *out_edx = edx;
    t36 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 2u, 1u, esi, 1u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1020d149:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t38 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1020d158:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d15c:;
E_1020d15c:;
    l_8.f_0 = 0x10000000u;
    l_c.f_0 = (uintptr_t)(&((struct o_1020cf60_v609 *)ecx)->a_5c[0]);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)(&((struct o_1020cf60_v609 *)ecx)->a_5c[0]), 0x10000000u, &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    esi = (uintptr_t)(&((struct o_1020cf60_v609 *)ecx)->a_5c[0]);
E_1020d16a:;
    l_8.f_0 = 0u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = esi;
    l_1c.f_0 = 1u;
    *out_edx = edx;
    t22 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, esi, 1u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1020d183:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t24 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_1020d192:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d196:;
E_1020d196:;
    l_8.f_0 = 0xf0000u;
    l_c.f_0 = (uintptr_t)(&((struct o_1020cf60_v609 *)ecx)->a_5c[0]);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (FFWCaSetQueryStatus((struct o_10107e70_0 *)(&((struct o_1020cf60_v609 *)ecx)->a_5c[0]), 0xf0000u, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    esi = (uintptr_t)(&((struct o_1020cf60_v609 *)ecx)->a_5c[0]);
E_1020d1a4:;
    l_8.f_0 = 0u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = esi;
    l_1c.f_0 = 1u;
    *out_edx = edx;
    t16 = (XI_AT(-32) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, esi, 1u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1020d1bd:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1020d1cc:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d1d0:;
E_1020d1d0:;
    l_8.f_0 = 2u;
    *out_edx = edx;
    t12 = (XI_AT(-12) YkWndSearchMenuComment_Open((struct o_1020d7c0_0 *)g_106644c4, 2u, reg_ebx, reg_edi, (*out_esi), in_zf, eax));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1020d1dd:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020d1e1:;
E_1020d1e1:;
    if (g_106644c0 != 0)
    {
        ecx = (uintptr_t)g_106644c0;
    E_1020d1eb:;
        l_8.f_0 = 0u;
        l_c.f_0 = 0u;
        t8 = ((XI_AT(-16) YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(0u, (struct o_1020f3a0_1 *)((struct o_1014c2a0_v64 *)ecx), 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_zf, (struct o_1020f3a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_1020d1f4:;
    l_8.f_0 = (uintptr_t)(&g_10385a64);
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a64), (*out_esi), out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    loc_4 = l_4.f_0;
L_1020d203:;
E_1020d203:;
    *out_esi = loc_4;
    *out_edx = edx;
    return eax;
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
#define YkWndSearchMenuSlim_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) YkWndSearchMenuSlim_OnKeyDown(((a0) == 0x1020cf6fu ? 1u : (a0) == 0x1020cf7bu ? 2u : (a0) == 0x1020cf80u ? 3u : (a0) == 0x1020cf84u ? 4u : (a0) == 0x1020cf89u ? 5u : (a0) == 0x1020cf8du ? 6u : (a0) == 0x1020cf9cu ? 7u : (a0) == 0x1020cfa3u ? 8u : (a0) == 0x1020cfb6u ? 9u : (a0) == 0x1020cfbau ? 10u : (a0) == 0x1020cfcdu ? 11u : (a0) == 0x1020cfd1u ? 12u : (a0) == 0x1020cfe4u ? 13u : (a0) == 0x1020cfe8u ? 14u : (a0) == 0x1020cffbu ? 15u : (a0) == 0x1020cfffu ? 16u : (a0) == 0x1020d012u ? 17u : (a0) == 0x1020d016u ? 18u : (a0) == 0x1020d029u ? 19u : (a0) == 0x1020d02du ? 20u : (a0) == 0x1020d040u ? 21u : (a0) == 0x1020d044u ? 22u : (a0) == 0x1020d052u ? 23u : (a0) == 0x1020d057u ? 24u : (a0) == 0x1020d05bu ? 25u : (a0) == 0x1020d064u ? 26u : (a0) == 0x1020d06au ? 27u : (a0) == 0x1020d083u ? 28u : (a0) == 0x1020d092u ? 29u : (a0) == 0x1020d096u ? 30u : (a0) == 0x1020d0a6u ? 31u : (a0) == 0x1020d0b1u ? 32u : (a0) == 0x1020d0c0u ? 33u : (a0) == 0x1020d0cdu ? 34u : (a0) == 0x1020d0e6u ? 35u : (a0) == 0x1020d0f5u ? 36u : (a0) == 0x1020d0f9u ? 37u : (a0) == 0x1020d109u ? 38u : (a0) == 0x1020d114u ? 39u : (a0) == 0x1020d123u ? 40u : (a0) == 0x1020d130u ? 41u : (a0) == 0x1020d149u ? 42u : (a0) == 0x1020d158u ? 43u : (a0) == 0x1020d15cu ? 44u : (a0) == 0x1020d16au ? 45u : (a0) == 0x1020d183u ? 46u : (a0) == 0x1020d192u ? 47u : (a0) == 0x1020d196u ? 48u : (a0) == 0x1020d1a4u ? 49u : (a0) == 0x1020d1bdu ? 50u : (a0) == 0x1020d1ccu ? 51u : (a0) == 0x1020d1d0u ? 52u : (a0) == 0x1020d1ddu ? 53u : (a0) == 0x1020d1e1u ? 54u : (a0) == 0x1020d1ebu ? 55u : (a0) == 0x1020d1f4u ? 56u : (a0) == 0x1020d203u ? 57u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
