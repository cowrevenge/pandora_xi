/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222e10 */
#define XI_TYPED
#include "RecvBattleCalc2_menu_casttime_10222e10.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t RecvBattleCalc2_menu_casttime(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    return (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035d2a8), 0u, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvBattleCalc2_menu_casttime(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) RecvBattleCalc2_menu_casttime((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
