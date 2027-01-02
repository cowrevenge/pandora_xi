/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142170 */
#define XI_TYPED
#include "CTkMenuWind_menu_level_a_10142170.h"
#include "BlueMagicSetListMenuSubA_menu_bluehelp_101ec270.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t CTkMenuWind_menu_level_a(uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10131b70_v120 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_c.f_0 = in_esi;
    t1 = g_105783e8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        if (((struct o_10142170_v1 *)eax)->f_8 == 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = ((struct o_10142170_v1 *)eax)->f_8;
            l_10.f_0 = (uintptr_t)(&l_8);
            *out_edx = in_edx;
            t2 = (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    l_10.f_0 = (uintptr_t)(&g_10371518);
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371518), (*out_esi), out_edx));
    t4 = ((uint32_t)((int16_t)l_2)) - ((uint32_t)((int16_t)l_6));
    l_10.f_0 = t4;
    t5 = ((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8));
    l_14.f_0 = t5;
    t6 = (uint32_t)((int16_t)l_6);
    l_18.f_0 = t6;
    t7 = (uint32_t)((int16_t)l_8);
    l_1c.f_0 = t7;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-32) BlueMagicSetListMenuSubA_menu_bluehelp((struct o_101ec270_0 *)g_106636a0, t7, t6, t5, (uint32_t)t4, reg_ebx, (uint32_t)reg_edi, (*out_esi), 0u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = g_106636a0;
    ((struct o_10142170_v36 *)t8)->f_30 = (uintptr_t)c_10144530;
    ((struct o_10142170_v36 *)t8)->f_38 = 0u;
    if (g_106636a0 != 0)
    {
        eax = g_106636a0;
        if (((struct o_10142170_v36 *)eax)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_10142170_v36 *)eax)->f_8;
            ((struct o_10142170_v40 *)eax)->f_38 = (uint8_t)(((struct o_10142170_v40 *)eax)->f_38 | 4u);
        }
    }
    *out_esi = l_c.f_0;
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_menu_level_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuWind_menu_level_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
