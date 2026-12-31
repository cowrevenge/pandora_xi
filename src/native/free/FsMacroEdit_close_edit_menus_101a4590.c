/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4590 */
#define XI_TYPED
#include "FsMacroEdit_close_edit_menus_101a4590.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsMacroEdit_close_edit_menus(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037aaa8), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10376314), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103762ec), 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEdit_close_edit_menus(a0, a1, a2) (XI_SP(a0) FsMacroEdit_close_edit_menus((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
