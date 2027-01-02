/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0650 */
#define XI_TYPED
#include "YkWndItemCtrlList_get_item_menu_name_101f0650.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t YkWndItemCtrlList_get_item_menu_name(uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = g_10663740;
    arg_0x4 = (uintptr_t)(&g_103820d0);
    if (((struct o_10130a80_v322 *)t1)->f_90 != 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uintptr_t)(&g_1037f018);
    }
    {
        reg_edx = in_edx;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlList_get_item_menu_name(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemCtrlList_get_item_menu_name((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))))
