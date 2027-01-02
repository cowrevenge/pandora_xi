/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8b10 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_OnKeyDown_101e8b10.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndConquestMain_YkWndConquestMain_OnKeyDown(struct o_101e8b10_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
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
    struct o_1002dc10_v2433 *t2;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = param_1->f_14;
    if ((t1 & 0x40u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((uint16_t)param_2) != 6u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            *out_eax = (uintptr_t)param_1->f_0;
            *out_edx = in_edx;
            t2 = param_1->f_0;
            t3 = XI_CALL_AT(0, (uintptr_t)t2->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 0u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f34), reg_esi, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381e94), reg_esi, out_edx));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
            *out_eax = eax;
            *out_edx = edx;
            t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f20), reg_esi, out_edx));
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
            *out_eax = eax;
            *out_edx = edx;
            t11 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f0c), reg_esi, out_edx));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
            *out_eax = eax;
            *out_edx = edx;
            t13 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ef8), reg_esi, out_edx));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
            *out_eax = eax;
            *out_edx = edx;
            t15 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381e80), reg_esi, out_edx));
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
            *out_eax = eax;
            *out_edx = edx;
            t17 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ee4), reg_esi, out_edx));
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
            *out_eax = eax;
            *out_edx = edx;
            t19 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ed0), reg_esi, out_edx));
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
            *out_eax = eax;
            *out_edx = edx;
            t21 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ebc), reg_esi, out_edx));
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
            *out_eax = eax;
            *out_edx = edx;
            t23 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381e6c), reg_esi, out_edx));
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
            *out_eax = eax;
            *out_edx = edx;
            t25 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f5c), reg_esi, out_edx));
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
            *out_eax = eax;
            *out_edx = edx;
            t27 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f48), reg_esi, out_edx));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
            *out_eax = eax;
            *out_edx = edx;
            t29 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381e58), reg_esi, out_edx));
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_OnKeyDown(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndConquestMain_YkWndConquestMain_OnKeyDown((struct o_101e8b10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
