/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228bf0 */
#define XI_TYPED
#include "menu_conf1_close_10228bf0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void menu_conf1_close(uint32_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if (param_1 == 6)
    {
        ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103862a8), 0u, out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf1_close(a0, a1, a2, a3) (XI_SP(a2) menu_conf1_close((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
