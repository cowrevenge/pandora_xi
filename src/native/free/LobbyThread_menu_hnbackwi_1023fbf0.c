/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023fbf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "LobbyThread_menu_hnbackwi_1023fbf0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "HnMenuProc_1023fde0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "gcLoginGetXiError_100ef920.h"

uintptr_t LobbyThread_menu_hnbackwi(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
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
    void *t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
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
    void *t54;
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
    void *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fbf9;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fc12;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fc1e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fc77;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fc84;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fc8d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fc92;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fca8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fd33;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fd9a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fda9;
        default:
            break;
    }
    if (arg1 != 0u)
    {
    E_1023fc12:;
        esi = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    }
    else
    {
    E_1023fbf9:;
        esi = *(uintptr_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x64, 0xc8) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352));
    }
E_1023fc1e:;
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t1)->f_14 = 2u;
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t2)->f_2c = 0u;
    *out_eax = t2;
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10388510), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883f0), (*out_esi), out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (uintptr_t)((XI_AT(-12) Iw_play_menu_close_effects(&pnx_callee_eax, out_ecx, out_edx)), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    {
        l_18.f_0 = 1u;
        t11 = (XI_AT(-32) IwNetLoginPhase(0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 1u, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
    esi = t11;
    edi = 0xau;
L_1023fc77:;
E_1023fc77:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t14 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    if (edi != 1u)
    {
        eax = t14;
        ecx = (uintptr_t)t15;
        edx = t16;
        edi = (uint32_t)edi - 1u;
        goto L_1023fc77;
    }
    eax = t14;
    edx = t16;
E_1023fc84:;
    if (((int32_t)esi) >= 0)
    {
        goto L_1023fd33;
    }
E_1023fc8d:;
    if (esi == 0xfffffffeu)
    {
        goto L_1023fca8;
    }
E_1023fc92:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_103601bc;
        t17 = ((XI_AT(-8) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    if (t17 != 0x14bu)
    {
        eax = t17;
        edx = t18;
        goto L_1023fd33;
    }
    eax = t17;
    edx = t18;
L_1023fca8:;
E_1023fca8:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884fc), (*out_esi), out_edx));
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884e8), (*out_esi), out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884d8), (*out_esi), out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884c8), (*out_esi), out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884b4), (*out_esi), out_edx));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883f0), (*out_esi), out_edx));
    t30 = ((void *)(*out_ecx));
    t31 = (*out_edx);
    *out_ecx = (uintptr_t)t30;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-8) HnMenuProc(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t33 = (uintptr_t)((void *)(*out_ecx));
    t34 = (*out_edx);
    *out_edx = t34;
    {
        pnx_callee_eax = (*out_eax);
        t35 = ((XI_AT(-8) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388510), (*out_esi), out_edx));
    t38 = ((void *)(*out_ecx));
    t39 = (*out_edx);
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    t40 = (XI_AT(-12) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t41 = (uintptr_t)((void *)(*out_ecx));
    t42 = (*out_edx);
    {
        l_8.f_0 = 0u;
        l_4.f_0 = in_esi;
        (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xfffffffeu;
L_1023fd33:;
E_1023fd33:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103883f0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t44 = (*out_edx);
    *out_edx = t44;
    t45 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884fc), (*out_esi), out_edx));
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884e8), (*out_esi), out_edx));
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884d8), (*out_esi), out_edx));
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884c8), (*out_esi), out_edx));
    t52 = (*out_edx);
    *out_edx = t52;
    t53 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103884b4), (*out_esi), out_edx));
    t54 = ((void *)(*out_ecx));
    t55 = (*out_edx);
    *out_ecx = (uintptr_t)t54;
    *out_edx = t55;
    {
        pnx_callee_eax = (*out_eax);
        t56 = ((XI_AT(-8) HnMenuProc(&pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    if (((int32_t)esi) < 0)
    {
        eax = t56;
        ecx = t57;
        edx = t58;
    }
    else
    {
        eax = t56;
        edx = t58;
    E_1023fd9a:;
        *out_eax = eax;
        *out_edx = edx;
        t59 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883f0), (*out_esi), out_edx));
        t60 = (uintptr_t)((void *)(*out_ecx));
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
    }
E_1023fda9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t62 = ((XI_AT(-8) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t63 = (*out_edx);
    *out_edx = t63;
    t64 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388510), (*out_esi), out_edx));
    t65 = ((void *)(*out_ecx));
    t66 = (*out_edx);
    *out_ecx = (uintptr_t)t65;
    *out_edx = t66;
    t67 = (XI_AT(-12) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t68 = (uintptr_t)((void *)(*out_ecx));
    t69 = (*out_edx);
    {
        l_8.f_0 = 0u;
        l_4.f_0 = in_esi;
        (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
}

#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_menu_hnbackwi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) LobbyThread_menu_hnbackwi(((a0) == 0x1023fbf9u ? 1u : (a0) == 0x1023fc12u ? 2u : (a0) == 0x1023fc1eu ? 3u : (a0) == 0x1023fc77u ? 4u : (a0) == 0x1023fc84u ? 5u : (a0) == 0x1023fc8du ? 6u : (a0) == 0x1023fc92u ? 7u : (a0) == 0x1023fca8u ? 8u : (a0) == 0x1023fd33u ? 9u : (a0) == 0x1023fd9au ? 10u : (a0) == 0x1023fda9u ? 11u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
