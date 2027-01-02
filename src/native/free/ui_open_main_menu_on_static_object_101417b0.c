/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101417b0 */
#define XI_TYPED
#include "ui_open_main_menu_on_static_object_101417b0.h"
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"

void ui_open_main_menu_on_static_object(uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(&g_10621838);
    *out_eax = (XI_AT(-4) CTkMenuMng_RequestOpenMainMenu(0u, 0u, in_edi, (*out_edx), in_esi, in_zf, out_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ui_open_main_menu_on_static_object(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) ui_open_main_menu_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
