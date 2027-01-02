/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102406d0 */
#define XI_TYPED
#include "LobbyMenuProc_102406d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "LobbyMenuProc_shared_step_1023ffd0.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "Settings_CacheValues_1019d8b0.h"
#include "YmMusicServer_FadeOut_10037a70.h"
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"

uintptr_t LobbyMenuProc(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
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
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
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
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240703;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240708;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1024072e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1024073f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240745;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240757;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1024075c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240776;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240784;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102407f5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240803;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1024082e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1024083a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1024083f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10240849;
        default:
            break;
    }
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t1)->f_14 = 2u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    t3 = LobbyMenuProc_shared_step((struct o_1023ffd0_0 *)t2, (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    IwLoadCharInfo(0u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    ((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_1c = 0u;
    if (*((uintptr_t *)&g_10668c78.a_0[0].p_3dc) != 1u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_3dc);
        edx = t6;
        goto L_10240708;
    }
E_10240703:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0u;
L_10240708:;
E_10240708:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103886d4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103886c0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    esi = 0u;
L_1024072e:;
E_1024072e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t12 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((int32_t)t12) < 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_10240803;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_1024073f:;
    if (((int32_t)((uint32_t)esi + 1u)) < 10)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1024072e;
    }
E_10240745:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-12) Iw_play_menu_close_effects(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((int32_t)t18) < 0)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_102407f5;
    }
    eax = t18;
    ecx = t19;
E_10240757:;
L_1024075c:;
E_1024075c:;
    t21 = (*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)) + 0x1cu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t21;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t22 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t21, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((int32_t)t22) < 0)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_10240803;
    }
    ecx = t23;
    edx = t24;
E_10240776:;
    if (((struct o_10164b80_v19 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_3d8)))->f_18 != 4u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
        goto L_1024082e;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
E_10240784:;
    t25 = ((struct o_102406d0_v175 *)eax)->f_8;
    ((struct o_1012f620_v20 *)t25)->f_5d = (uint8_t)1u;
    *out_eax = t25;
    *out_edx = edx;
    (XI_AT(-12) Settings_CacheValues((struct o_1019d8b0_0 *)g_10662784, (*out_eax), out_ecx, out_edx));
    t26 = 0u;
    t27 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t27;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103886ac), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    t30 = g_10662784 + 0x20u;
    *out_edx = t29;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t31 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t30, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t32 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103886ac), (*out_esi), out_edx));
    t33 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    ((struct o_10164b80_v19 *)t33)->f_1c = 0u;
    t34 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    ((struct o_10164b80_v19 *)t34)->f_8->f_5d = (uint8_t)0u;
    *out_eax = t34;
    *out_edx = t33;
    t35 = *((uintptr_t *)&g_10668c78.a_0[0].p_3d8);
    t36 = LobbyMenuProc_shared_step((struct o_1023ffd0_0 *)t35, (*out_eax));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_ecx = t37;
    *out_edx = t38;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (((int32_t)t39) >= 0)
    {
        eax = t39;
        ecx = t40;
        goto L_1024075c;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
L_102407f5:;
E_102407f5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_ecx = t50;
    *out_edx = t51;
    {
        pnx_callee_eax = (*out_eax);
        t52 = ((XI_AT(-16) IwErrorConst(t49, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_10240803:;
E_10240803:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t55 = ((XI_AT(-12) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t56 = (*out_edx);
    *out_edx = t56;
    t57 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103886c0), (*out_esi), out_edx));
    t58 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103886d4), (*out_esi), out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0xfffffffeu;
L_1024082e:;
E_1024082e:;
    if (g_10456aa4 != 0)
    {
        esi = ((struct o_10064230_v100 *)eax)->f_18;
        eax = g_10456aa4;
    }
    else
    {
        esi = ((struct o_10064230_v100 *)eax)->f_18;
        eax = g_10456aa4;
    E_1024083a:;
        if (esi == 1u)
        {
        E_1024083f:;
            *out_ecx = ecx;
            *out_edx = edx;
            t42 = YmMusicServer_FadeOut(0x1eu, eax);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
        }
    }
E_10240849:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t45 = ((XI_AT(-12) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103886c0), (*out_esi), out_edx));
    t48 = (*out_edx);
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103886d4), (*out_esi), out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return esi;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyMenuProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) LobbyMenuProc(((a0) == 0x10240703u ? 1u : (a0) == 0x10240708u ? 2u : (a0) == 0x1024072eu ? 3u : (a0) == 0x1024073fu ? 4u : (a0) == 0x10240745u ? 5u : (a0) == 0x10240757u ? 6u : (a0) == 0x1024075cu ? 7u : (a0) == 0x10240776u ? 8u : (a0) == 0x10240784u ? 9u : (a0) == 0x102407f5u ? 10u : (a0) == 0x10240803u ? 11u : (a0) == 0x1024082eu ? 12u : (a0) == 0x1024083au ? 13u : (a0) == 0x1024083fu ? 14u : (a0) == 0x10240849u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
