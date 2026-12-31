/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151d90 */
#define XI_TYPED
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: YkWndItem_Close */
#ifdef XI_JUDGE32
#include "YkWndItem_Close_101f2600.h"
#ifdef XI_STACK
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndItem_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndItem_Close(sp, ...) (YkWndItem_Close)(__VA_ARGS__)
#endif
uint32_t CTkTrade_RequestExitTradeMode(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371d70), 0u, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371d84), 0u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = YkWndItem_Close(-4, *(&g_10662e98.f_8a8), 0u, 0u, 0u, 0u, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), 0u, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036fa00), 0u, out_edx));
    t10 = (*out_edx);
    t11 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(((struct o_10370088 *)&g_1036fdc4.f_2c4)), 0u, out_edx));
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
    return 0u;
}

#undef YkWndItem_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_RequestExitTradeMode(a0, a1, a2) (XI_SP(a1) CTkTrade_RequestExitTradeMode((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
