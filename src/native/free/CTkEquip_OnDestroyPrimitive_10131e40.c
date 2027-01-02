/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131e40 */
#define XI_TYPED
#include "CTkEquip_OnDestroyPrimitive_10131e40.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_Close_101f2600.h"

uintptr_t CTkEquip_OnDestroyPrimitive(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f818), reg_esi, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), reg_esi, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e2c, 0u, 1u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e4c, 0u, 1u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e50, 0u, 1u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e54, 0u, 1u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e58, 0u, 1u);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e5c, 0u, 1u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e60, 0u, 1u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e64, 0u, 1u);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = KmItem_SortSet((struct o_101f4160_2 *)g_10666e68, 0u, 1u);
    t24 = (*out_edx);
    if (g_1057847c == 0)
    {
        eax = t23;
        edx = t24;
    }
    else
    {
        eax = t23;
        ecx = g_1057847c;
        edx = t24;
        *out_eax = eax;
        *out_edx = edx;
        t25 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkEquip_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
