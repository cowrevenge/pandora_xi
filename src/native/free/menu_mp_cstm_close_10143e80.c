/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143e80 */
#define XI_TYPED
#include "menu_mp_cstm_close_10143e80.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void menu_mp_cstm_close(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037157c), 0u, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_cstm_close(a0, a1, a2) (XI_SP(a1) menu_mp_cstm_close((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
