/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101336d0 */
#define XI_TYPED
#include "CTkInspect_OnDestroyPrimitive_101336d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t CTkInspect_OnDestroyPrimitive(struct o_101336d0_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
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
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f854), reg_esi, out_edx));
    t2 = (*out_edx);
    g_105781c4 = 0u;
    self->f_74 = 0u;
    self->f_d8_1 = (uint8_t)0u;
    self->f_f0_1 = (uint8_t)0u;
    self->f_120_1 = (uint8_t)0u;
    if (g_1057847c == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = g_1057847c;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t5 = (XI_AT(-20) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    YkWndBazarMessage_fn_101ddac0((void *)g_10663484, 0u, eax);
    t7 = (*out_edx);
    t8 = ((struct o_101336d0_v34 *)g_10663484)->f_8;
    *out_edx = t7;
    t9 = g_10663484;
    t10 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, t9, (*out_edx), &pnx_callee_eax, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (self->f_14e != 0u)
    {
        eax = t10;
        edx = t12;
    }
    else
    {
        ecx = t11;
        edx = t12;
        if (g_10578170 == 0)
        {
            eax = g_10578170;
        }
        else
        {
            eax = g_10578170;
            if (((struct o_101336d0_v44 *)eax)->f_8 == 0)
            {
                goto L_10133762;
            }
            eax = ((struct o_101336d0_v44 *)eax)->f_8;
            if (((struct o_101336d0_v46 *)eax)->f_6e == 0u)
            {
                goto L_10133784;
            }
        L_10133762:;
            *out_edx = edx;
            t13 = player_can_use_item_gate();
            t14 = (*out_edx);
            if (((uint8_t)t13) == 0u)
            {
                edx = t14;
                loc_14 = (uintptr_t)(&g_1036f5b4);
            }
            else
            {
                edx = t14;
                loc_14 = (uintptr_t)(&g_1036f840);
            }
            *out_ebx = 0u;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, loc_14, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
L_10133784:;
    if (self->f_14f != 0xffu)
    {
        if (g_106631d4 != 0)
        {
            KmItem_SortSet((struct o_101f4160_2 *)g_10666e34, 0u, 1u);
            t17 = self->f_150;
            t18 = (uint32_t)((int8_t)self->f_14f);
            *out_eax = t18;
            *out_edx = t17;
            t19 = ((XI_AT(-24) YkMyroom_ChangeMode(0u, g_106631d4, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, 1u, t18, t17, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkInspect_OnDestroyPrimitive((struct o_101336d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
