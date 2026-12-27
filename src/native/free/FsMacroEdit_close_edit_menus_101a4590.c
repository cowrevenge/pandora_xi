/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4590 */
#define XI_TYPED
#include "FsMacroEdit_close_edit_menus_101a4590.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMacroEdit_close_edit_menus(uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1037aaa8), 0u, out_edx), 0u);
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10376314), 0u, out_edx), 0u);
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103762ec), 0u, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEdit_close_edit_menus(a0, a1, a2) FsMacroEdit_close_edit_menus((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
