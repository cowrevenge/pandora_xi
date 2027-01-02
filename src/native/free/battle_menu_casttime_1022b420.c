/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b420 */
#define XI_TYPED
#include "battle_menu_casttime_1022b420.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void battle_menu_casttime(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035d2a8), 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define battle_menu_casttime(a0, a1, a2) (XI_SP(a1) battle_menu_casttime((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
