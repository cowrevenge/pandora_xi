/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141bf0 */
#define XI_TYPED
#include "CTkMenuWind_menu_mp_mncst_10141bf0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_mp_cstm_close_10143e80.h"
#include "menu_mp_stat_close_10144d30.h"

void CTkMenuWind_menu_mp_mncst(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_105782b0;
    *out_eax = (XI_AT(-4) menu_mp_stat_close((uint32_t)(*out_eax), out_edx));
    *out_eax = ((XI_AT(-4) menu_mp_cstm_close((*out_eax), out_edx)), 0u);
    *out_eax = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371504), 0u, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_menu_mp_mncst(a0, a1, a2, a3) (XI_SP(a0) CTkMenuWind_menu_mp_mncst((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
