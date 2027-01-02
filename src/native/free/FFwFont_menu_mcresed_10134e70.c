/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134e70 */
#define XI_TYPED
#include "FFwFont_menu_mcresed_10134e70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"

void FFwFont_menu_mcresed(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_10663740;
    *out_eax = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)(*out_ecx), 0u, 0u, 0u, 0u, out_edx));
    *out_eax = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f8c0), 0u, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFont_menu_mcresed(a0, a1, a2, a3) (XI_SP(a0) FFwFont_menu_mcresed((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
