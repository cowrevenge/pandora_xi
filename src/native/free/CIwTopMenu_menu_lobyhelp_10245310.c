/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245310 */
#define XI_TYPED
#include "CIwTopMenu_menu_lobyhelp_10245310.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"

uintptr_t CIwTopMenu_menu_lobyhelp(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    void *t10;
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
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10245310_v204 *t25;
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
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10245390;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453a1;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453a7;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453c2;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453c6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453cf;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453da;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453de;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453e6;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102453f9;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024541d;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024541f;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1024542d;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10245459;
        default:
            break;
    }
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_428);
    ((struct o_10164b80_v12 *)t1)->f_18 = 0u;
    ((struct o_10164b80_v12 *)t1)->f_14 = 0u;
    edi = t1 + 0x1cu;
    eax = 1u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10164b80_v12 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_428)))->f_20 = 1u;
    ((struct o_10164b80_v12 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_428)))->f_14 = *((uintptr_t *)&g_10668c78.a_0[0].p_434);
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_14 = 2u;
    t2 = (uint32_t)((struct o_10164b80_v12 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_428)))->f_14 + 7u;
    t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t3)->f_2c = t2;
    *out_ebx = 0u;
    *out_eax = t3;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103883f0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103886d4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
    esi = 0u;
L_10245390:;
E_10245390:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t9 = (XI_AT(-20) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    if (((int32_t)t9) < 0)
    {
        eax = t9;
        ecx = (uintptr_t)t10;
        edx = t11;
        goto L_1024542d;
    }
    eax = t9;
    ecx = (uintptr_t)t10;
    edx = t11;
E_102453a1:;
    if (((int32_t)(esi + 1u)) < 10)
    {
        esi = esi + 1u;
        goto L_10245390;
    }
E_102453a7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-16) Iw_play_menu_close_effects(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    t14 = (*((uintptr_t *)&g_10668c78.a_0[0].p_428)) + 0x18u;
    *out_ecx = t14;
    *out_edx = t13;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t15 = (XI_AT(-20) LobbyUi_WaitForState1((void *)(*out_ecx), (uintptr_t *)t14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((int32_t)t15) < 0)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1024542d;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_102453c2:;
L_102453c6:;
E_102453c6:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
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
        goto L_1024541f;
    }
    eax = t18;
    ecx = t19;
E_102453cf:;
    if (((struct o_10164b80_v12 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_428)))->f_14 != 0)
    {
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_428);
        goto L_10245459;
    }
    edx = *((uintptr_t *)&g_10668c78.a_0[0].p_428);
E_102453da:;
    if (arg1 != 0u)
    {
        goto L_10245459;
    }
E_102453de:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_430)) == 0)
    {
        goto L_10245459;
    }
E_102453e6:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = 1u;
        t21 = (uint32_t)(XI_AT(-36) IwNetLoginPhase(0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 1u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((int32_t)t21) >= 0)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_10245459;
    }
    edx = t23;
E_102453f9:;
    t24 = *((uintptr_t *)&g_10668c78.a_0[0].p_428);
    ((struct o_10164b80_v12 *)t24)->f_18 = 0u;
    t25 = ((struct o_10164b80_v12 *)t24)->f_8;
    t25->f_5d = (uint8_t)0u;
    t26 = (*((uintptr_t *)&g_10668c78.a_0[0].p_428)) + 0x18u;
    *out_eax = (uintptr_t)t25;
    *out_ecx = t26;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t27 = (XI_AT(-20) LobbyUi_WaitForState1((void *)(*out_ecx), (uintptr_t *)t26, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((int32_t)t27) >= 0)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_102453c6;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_1024541d:;
L_1024542d:;
E_1024542d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-16) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103886d4), (*out_esi), out_edx));
    t41 = (*out_edx);
    *out_edx = t41;
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883f0), (*out_esi), out_edx));
    t42 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t42;
    return 0xfffffffeu;
L_1024541f:;
E_1024541f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *out_ecx = t33;
    *out_edx = t34;
    {
        pnx_callee_eax = (*out_eax);
        t35 = ((XI_AT(-20) IwErrorConst(t32, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    goto L_1024542d;
L_10245459:;
E_10245459:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-16) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103886d4), (*out_esi), out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = *((uintptr_t *)&g_10668c78.a_0[0].p_428);
    return ((struct o_10164b80_v12 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_428)))->f_14;
}

#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwTopMenu_menu_lobyhelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CIwTopMenu_menu_lobyhelp(((a0) == 0x10245390u ? 1u : (a0) == 0x102453a1u ? 2u : (a0) == 0x102453a7u ? 3u : (a0) == 0x102453c2u ? 4u : (a0) == 0x102453c6u ? 5u : (a0) == 0x102453cfu ? 6u : (a0) == 0x102453dau ? 7u : (a0) == 0x102453deu ? 8u : (a0) == 0x102453e6u ? 9u : (a0) == 0x102453f9u ? 10u : (a0) == 0x1024541du ? 11u : (a0) == 0x1024541fu ? 12u : (a0) == 0x1024542du ? 13u : (a0) == 0x10245459u ? 14u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
