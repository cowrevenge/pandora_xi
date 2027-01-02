/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134760 */
#define XI_TYPED
#include "CTkInspect_CloseWindows_10134760.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndShop_Close_10210840.h"

void CTkInspect_CloseWindows(struct o_10134760_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_14f == 0xffu)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, 0u, 0u, 0u, 0u, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f898), 0u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f854), 0u, out_edx));
    t6 = (*out_edx);
    t7 = g_10664508;
    g_105781c4 = 0u;
    *out_edx = t6;
    (XI_AT(0) YkWndShop_Close((struct o_101dca30_0 *)t7, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CloseWindows(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkInspect_CloseWindows((struct o_10134760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
