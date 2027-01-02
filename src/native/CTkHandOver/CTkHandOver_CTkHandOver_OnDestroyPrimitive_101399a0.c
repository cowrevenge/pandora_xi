/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101399a0 */
#define XI_TYPED
#include "CTkHandOver_CTkHandOver_OnDestroyPrimitive_101399a0.h"
#include "CTkItemCtrl_CTkItemCtrl_DestroyMenu_1013a910.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_Close_10140e40.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_Close_101f2600.h"

uintptr_t CTkHandOver_CTkHandOver_OnDestroyPrimitive(uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), reg_esi, out_edx));
    t2 = (*out_edx);
    if (g_10663740 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = g_10663740;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)ecx, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-4) CTkItemCtrl_CTkItemCtrl_DestroyMenu((*out_eax), out_edx, (struct o_100030c0_v5 *)g_10578200));
    t8 = (*out_edx);
    *out_edx = t8;
    return (XI_AT(0) CTkMoneyCtrl_Close(0u, (struct o_10140e40_1 *)g_1057824c, t7, t8, reg_esi, (struct o_10140e40_1 *)reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_CTkHandOver_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkHandOver_CTkHandOver_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
