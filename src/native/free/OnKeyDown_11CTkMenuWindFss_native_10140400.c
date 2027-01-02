/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140400 */
#define XI_TYPED
#include "OnKeyDown_11CTkMenuWindFss_native_10140400.h"
#include "CTkEquip_OpenEquip_10133130.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuWind_OpenMpStatusMenu_10141ba0.h"
#include "CTkMenuWind_OpenTrade_1013fe70.h"
#include "CTkMenuWind_find_shortcut_key_101403a0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "OpenPartyMenu_102016e0.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_mp_stat_open_10144d10.h"
#include "player_can_use_item_gate_10097d50.h"

void OnKeyDown_11CTkMenuWindFss_native(uint32_t pnx_entry, struct o_10140400_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_10140400_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uint32_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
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
    uint32_t t5;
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
    struct o_100013c0_v172 *t6;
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
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140414;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140423;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10140444;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014044b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10140466;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014047b;
        case 7:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014048c;
        case 8:
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140493;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014049e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101404b2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101404cc;
        case 12:
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101404d5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101404de;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101404ec;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101404f5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140501;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140509;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014051d;
        case 19:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140539;
        case 20:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140555;
        case 21:
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014058c;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014059e;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101405b1;
        case 24:
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101405c4;
        case 25:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101405d2;
        case 26:
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101405ee;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101405fe;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014060c;
        case 29:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140626;
        case 30:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140630;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140637;
        case 32:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140653;
        case 33:
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140659;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140662;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014067e;
        case 36:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10140691;
        case 37:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101406ad;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101406bc;
        case 39:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101406c5;
        case 40:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101406d3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101406e3;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0x19u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_101406e3;
    }
E_10140414:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            ;
        case 1:
            ;
        case 4:
            ;
        case 25:
            goto L_10140423;
        case 2:
            goto L_1014047b;
        case 3:
            goto L_101406d3;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_101406e3;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_10140423:;
E_10140423:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    {
        pnx_callee_eax = (*out_eax);
        t121 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10370068), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t122 = (*out_ecx);
    if (((struct o_10124bc0_v368 *)g_10578468)->a_0[0].f_8_4 == 0)
    {
        eax = t121;
    }
    else
    {
        ecx = t122;
        edx = g_10578468;
        edi = ((struct o_10124bc0_v368 *)g_10578468)->a_0[0].f_8_4;
    E_10140444:;
        if (self->f_8 == 0)
        {
            eax = self->f_8;
        }
        else
        {
            eax = self->f_8;
        E_1014044b:;
            t123 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1013e880_t32 *)eax)->f_4c;
            *out_ecx = ecx;
            t124 = CTkMenuWind_find_shortcut_key(t123, t123);
            t125 = (*out_ecx);
            t126 = (*out_edx);
            t127 = ((uint32_t)t125 & 0xffff0000u) | ((uint8_t)t124);
            t128 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, 0u, 0u, in_df, t124, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t127, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t128;
        }
    }
E_10140466:;
    t129 = self->f_8;
    *out_edx = t129;
    t130 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t129, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t131 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t131;
    {
        *out_eax = t130;
        return;
    }
L_1014047b:;
E_1014047b:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_101406e3;
    }
E_1014048c:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_10140493;
        case 1:
            goto L_101404d5;
        case 2:
            goto L_10140539;
        case 3:
            goto L_10140555;
        case 4:
            goto L_1014058c;
        case 5:
            goto L_101405c4;
        case 9:
            goto L_101405d2;
        case 8:
            goto L_101405ee;
        case 7:
            goto L_10140626;
        case 11:
            goto L_10140653;
        case 10:
            goto L_10140691;
        case 6:
            goto L_101406ad;
        case 12:
            ;
        case 13:
            ;
        case 14:
            goto L_101406c5;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_10140493:;
E_10140493:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t107 = player_can_use_item_gate();
    t108 = (*out_edx);
    if (((uint8_t)t107) == 0u)
    {
        edx = t108;
        goto L_101404b2;
    }
    eax = t107;
    edx = t108;
E_1014049e:;
    *out_eax = eax;
    *out_edx = edx;
    t109 = g_105782b0;
    t110 = ((XI_AT(-12) menu_mp_stat_open((struct o_10028cd0_v255 *)t109, 0u, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t111 = (*out_ecx);
    t112 = (*out_edx);
    *out_edx = t112;
    t113 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t111, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t114 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t114;
    {
        *out_eax = t113;
        return;
    }
L_101404b2:;
E_101404b2:;
    t115 = g_105783e4;
    ((struct o_10132b90_v59 *)t115)->f_1c = (uint8_t)1u;
    *out_eax = t115;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t116 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f818), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    eax = t116;
    ecx = t117;
    edx = t118;
L_101404cc:;
E_101404cc:;
    *out_eax = eax;
    *out_edx = edx;
    t119 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t120 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t120;
    {
        *out_eax = t119;
        return;
    }
L_101404d5:;
E_101404d5:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t88 = player_can_use_item_gate();
    t89 = (*out_ecx);
    t90 = (*out_edx);
    if (((uint8_t)t88) == 0u)
    {
        eax = t88;
        ecx = t89;
        edx = t90;
        goto L_101404ec;
    }
    eax = t88;
    ecx = t89;
    edx = t90;
E_101404de:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t91 = ((XI_AT(-8) CTkMenuWind_OpenMpStatusMenu((*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    *out_edx = t93;
    t94 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t92, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t95 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t95;
    {
        *out_eax = t94;
        return;
    }
L_101404ec:;
E_101404ec:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        goto L_10140509;
    }
E_101404f5:;
    if (g_10485640.f_0_1 == 0x12u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 0x12u;
        goto L_1014051d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | 0x12u;
E_10140501:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) == ((uint8_t)eax))
    {
        goto L_1014051d;
    }
L_10140509:;
E_10140509:;
    *out_ecx = g_105781a8;
    *out_edx = edx;
    t101 = g_105781a8;
    t102 = (XI_AT(-8) CTkEquip_OpenEquip((void *)(*out_ecx), in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, out_ecx, out_edx));
    t103 = (*out_ecx);
    t104 = (*out_edx);
    *out_edx = t104;
    t105 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t103, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t106 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t106;
    {
        *out_eax = t105;
        return;
    }
L_1014051d:;
E_1014051d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t96 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10370054), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t97 = (*out_ecx);
    t98 = (*out_edx);
    *out_edx = t98;
    t99 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t97, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t100 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t100;
    {
        *out_eax = t99;
        return;
    }
L_10140539:;
E_10140539:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t83 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10370040), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t84 = (*out_ecx);
    t85 = (*out_edx);
    *out_edx = t85;
    t86 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t84, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t87 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t87;
    {
        *out_eax = t86;
        return;
    }
L_10140555:;
E_10140555:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    t75 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e2c, 0u, 1u);
    ((struct o_10130a80_v322 *)g_10663740)->f_90 = (uint8_t)1u;
    *out_edx = g_10663754;
    t76 = g_10663740;
    t77 = g_10663754;
    {
        pnx_callee_eax = (*out_eax);
        t78 = ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)t76, t77, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t79 = (*out_ecx);
    t80 = (*out_edx);
    *out_edx = t80;
    t81 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t79, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t82 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t82;
    {
        *out_eax = t81;
        return;
    }
L_1014058c:;
E_1014058c:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t63 = player_can_use_item_gate();
    t64 = (*out_edx);
    if (((uint8_t)t63) == 0u)
    {
        eax = t63;
        edx = t64;
        goto L_101405b1;
    }
    eax = t63;
    edx = t64;
E_1014059e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t65 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037002c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *out_edx = t67;
    t68 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t66, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t69 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t69;
    {
        *out_eax = t68;
        return;
    }
L_101405b1:;
E_101405b1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t70 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036ff80), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    *out_edx = t72;
    t73 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t71, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t74 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t74;
    {
        *out_eax = t73;
        return;
    }
L_101405c4:;
E_101405c4:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = arg2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10140400_v510 *)(*out_eax));
        t58 = ((XI_AT(-8) OpenPartyMenu(0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    *out_edx = t60;
    t61 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t59, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t62 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t62;
    {
        *out_eax = t61;
        return;
    }
L_101405d2:;
E_101405d2:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10370018), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    *out_edx = t55;
    t56 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t54, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t57 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t57;
    {
        *out_eax = t56;
        return;
    }
L_101405ee:;
E_101405ee:;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t39 = gcConfGmLevelGet(1u, 1u, ((uint32_t)((int16_t)arg2)) - 1u, out_ecx, out_edx);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (((uint8_t)t39) == 0u)
    {
        eax = t39;
        edx = t41;
        goto L_1014060c;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
E_101405fe:;
    *out_eax = eax;
    *out_edx = edx;
    t42 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    *out_edx = t44;
    t45 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t43, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t46;
    {
        *out_eax = t45;
        return;
    }
L_1014060c:;
E_1014060c:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = g_10663520;
    t48 = ((XI_AT(-20) YkWndClinkItem_OpenClinkItem(t47, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t49, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t52;
    {
        *out_eax = t51;
        return;
    }
L_10140626:;
E_10140626:;
    if (g_10664494 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
    }
    else
    {
        ecx = g_10664494;
    E_10140630:;
        *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        *out_edx = in_edx;
        t32 = YkWndSearchList_InitInfo((struct o_1020a600_0 *)((struct o_10140400_19 *)ecx), 0u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
E_10140637:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10370004), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t35, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t38;
    {
        *out_eax = t37;
        return;
    }
L_10140653:;
E_10140653:;
    if (self->f_14 != 1u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        ecx = arg2;
        edx = in_edx;
        goto L_1014067e;
    }
E_10140659:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = arg2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t19 = (YkMyroom_fn_100f0c50(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1014067e;
    }
    eax = t19;
    edx = t21;
E_10140662:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036fff0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t23, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t26;
    {
        *out_eax = t25;
        return;
    }
L_1014067e:;
E_1014067e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = XI_CALL_AT(-4, (uintptr_t)c_101f7810, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t28, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t31;
    {
        *out_eax = t30;
        return;
    }
L_10140691:;
E_10140691:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036ffdc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t15, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t18;
    {
        *out_eax = t17;
        return;
    }
L_101406ad:;
E_101406ad:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-8) CTkMenuWind_OpenTrade(0u, (uintptr_t)self, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_101404cc;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101406bc:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t13;
    {
        *out_eax = t12;
        return;
    }
L_101406c5:;
E_101406c5:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t6 = self->f_0;
    t7 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)arg2);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = t8;
    {
        *out_eax = t7;
        return;
    }
L_101406d3:;
E_101406d3:;
    t2 = self->f_8;
    *out_edx = in_edx;
    t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101406e3:;
E_101406e3:;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_11CTkMenuWindFss_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a17) OnKeyDown_11CTkMenuWindFss_native(((a0) == 0x10140414u ? 1u : (a0) == 0x10140423u ? 2u : (a0) == 0x10140444u ? 3u : (a0) == 0x1014044bu ? 4u : (a0) == 0x10140466u ? 5u : (a0) == 0x1014047bu ? 6u : (a0) == 0x1014048cu ? 7u : (a0) == 0x10140493u ? 8u : (a0) == 0x1014049eu ? 9u : (a0) == 0x101404b2u ? 10u : (a0) == 0x101404ccu ? 11u : (a0) == 0x101404d5u ? 12u : (a0) == 0x101404deu ? 13u : (a0) == 0x101404ecu ? 14u : (a0) == 0x101404f5u ? 15u : (a0) == 0x10140501u ? 16u : (a0) == 0x10140509u ? 17u : (a0) == 0x1014051du ? 18u : (a0) == 0x10140539u ? 19u : (a0) == 0x10140555u ? 20u : (a0) == 0x1014058cu ? 21u : (a0) == 0x1014059eu ? 22u : (a0) == 0x101405b1u ? 23u : (a0) == 0x101405c4u ? 24u : (a0) == 0x101405d2u ? 25u : (a0) == 0x101405eeu ? 26u : (a0) == 0x101405feu ? 27u : (a0) == 0x1014060cu ? 28u : (a0) == 0x10140626u ? 29u : (a0) == 0x10140630u ? 30u : (a0) == 0x10140637u ? 31u : (a0) == 0x10140653u ? 32u : (a0) == 0x10140659u ? 33u : (a0) == 0x10140662u ? 34u : (a0) == 0x1014067eu ? 35u : (a0) == 0x10140691u ? 36u : (a0) == 0x101406adu ? 37u : (a0) == 0x101406bcu ? 38u : (a0) == 0x101406c5u ? 39u : (a0) == 0x101406d3u ? 40u : (a0) == 0x101406e3u ? 41u : 0u), (struct o_10140400_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_10140400_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
