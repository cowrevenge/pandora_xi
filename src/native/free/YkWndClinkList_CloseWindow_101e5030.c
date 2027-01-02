/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5030 */
#define XI_TYPED
#include "YkWndClinkList_CloseWindow_101e5030.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"

uintptr_t YkWndClinkList_CloseWindow(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3e4), 0u, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f420), 0u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f40c), 0u, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3f8), 0u, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3d0), 0u, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = ((XI_AT(-16) YkWndClinkItem_OpenClinkItem(g_10663520, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_CloseWindow(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndClinkList_CloseWindow((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
