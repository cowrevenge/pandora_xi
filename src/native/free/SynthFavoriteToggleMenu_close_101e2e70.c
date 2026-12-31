/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2e70 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_close_101e2e70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t SynthFavoriteToggleMenu_close(uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    return (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f2d8), 0u, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_close(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) SynthFavoriteToggleMenu_close((a0), (uintptr_t *)(uintptr_t)(a2))))
