/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148ac0 */
#define XI_TYPED
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CTkPersonaMain_menu_btlskill(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371928), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371914), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371900), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718ec), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718d8), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718c4), 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_menu_btlskill(a0, a1, a2) (XI_SP(a0) CTkPersonaMain_menu_btlskill((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
