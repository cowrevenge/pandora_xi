/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023fde0 */
#define XI_TYPED
#include "HnMenuProc_1023fde0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void HnMenuProc(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388588), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388574), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388560), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038854c), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388538), 0u, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388524), 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define HnMenuProc(a0, a1, a2) (XI_SP(a0) HnMenuProc((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
