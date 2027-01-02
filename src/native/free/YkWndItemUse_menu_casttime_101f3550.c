/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3550 */
#define XI_TYPED
#include "YkWndItemUse_menu_casttime_101f3550.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndItemUse_menu_casttime(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = g_1057817c;
    if (g_1057817c != 0)
    {
        ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035d2a8), 0u, out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_menu_casttime(a0, a1, a2) (XI_SP(a0) YkWndItemUse_menu_casttime((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
