/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f32a0 */
#define XI_TYPED
#include "YkWndItemUse_SetUse_101f32a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItemUse_close_and_reopen_list_101f2740.h"
#include "YkWndItemUse_wraps_SetFields78D0_101f3570.h"
#include "YkWndItem_GetCurData_101f1120.h"

void YkWndItemUse_SetUse(uint32_t pnx_entry, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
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
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    struct o_10001520_v178 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f32b8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f32cd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f32df;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f32f8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f3338;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f3344;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f334d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101f339a;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)g_10663740);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        edi = 0x7fu;
    }
    else
    {
        edx = t2;
        esi = t1;
    E_101f32b8:;
        *out_eax = *((uint16_t *)esi);
        *out_edx = edx;
        t3 = *((uint16_t *)esi);
        t4 = g_10621808;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (XI_AT(-16) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t4, t3, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0)
        {
            eax = t5;
            edx = t7;
            edi = 0x7fu;
        }
        else
        {
            eax = t5;
            ecx = t6;
            edx = t7;
        E_101f32cd:;
            t8 = ((struct o_101f32a0_v69 *)eax)->f_e;
            ((struct o_101f32a0_v69 *)eax)->f_1b3 = (uint8_t)((struct o_101f32a0_v69 *)eax)->f_1b3;
            edi = t8;
        }
    }
E_101f32df:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (uint32_t)(XI_AT(-20) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)g_1057876c, (uintptr_t)c_101f31e0, edi, (*out_edx), &pnx_callee_eax, out_edx));
    t10 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        edx = t10;
    E_101f32f8:;
        *out_eax = eax;
        t11 = g_1057876c;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (CTkInputCtrl_SetTargetCancelCallBack((struct o_101594e0_0 *)t11, (uintptr_t)c_101f3230, &pnx_callee_eax), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        *out_edx = *((uint16_t *)esi);
        t14 = *((uint16_t *)esi);
        t15 = (uint32_t)YkWndItemUse_wraps_SetFields78D0(t14);
        t16 = (uint32_t)(*out_edx);
        *out_ecx = g_10663740;
        *out_edx = t16;
        t17 = g_10663740;
        ((XI_AT(-12) YkWndItemUse_close_and_reopen_list(&pnx_callee_eax, out_edx)), pnx_callee_eax);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (((struct o_10130a80_v322 *)g_10663740)->f_90 == 0u)
        {
            edx = t19;
        E_101f3344:;
            t21 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
            eax = g_10663748;
            loc_1c = t21;
        }
        else
        {
            eax = g_10663740;
        E_101f3338:;
            t20 = ((struct o_101f0b30_v158 *)g_1066374c)->f_8;
            edx = t20;
            loc_1c = t20;
        }
    E_101f334d:;
        *out_eax = eax;
        *out_edx = edx;
        t22 = (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)loc_1c, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_edx = t24;
        t25 = StringPageDestroyAll((void *)(*out_ecx), 2u, (*out_edx), 0xdu, 2u, &pnx_callee_eax, out_ecx, out_edx);
        t26 = (*out_edx);
        *out_edx = t26;
        t27 = g_1057847c;
        t28 = (uint32_t)(XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)t27, t25, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        *out_edx = t30;
        t31 = StringPageDestroyAll((void *)(*out_ecx), 4u, (*out_edx), 0xeu, 4u, &pnx_callee_eax, out_ecx, out_edx);
        t32 = (*out_edx);
        *out_edx = t32;
        {
            *out_ecx = g_105781f8;
            t33 = (uint32_t)(XI_AT(-20) CTkHelp_SetHelpString((*out_eax), t31, 2u, out_ecx, out_edx));
        }
        t34 = (*out_edx);
        (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103820e4), (*out_esi), out_edx));
    }
E_101f339a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_1c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_SetUse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YkWndItemUse_SetUse(((a0) == 0x101f32b8u ? 1u : (a0) == 0x101f32cdu ? 2u : (a0) == 0x101f32dfu ? 3u : (a0) == 0x101f32f8u ? 4u : (a0) == 0x101f3338u ? 5u : (a0) == 0x101f3344u ? 6u : (a0) == 0x101f334du ? 7u : (a0) == 0x101f339au ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
