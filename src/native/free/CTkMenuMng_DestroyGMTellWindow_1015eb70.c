/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eb70 */
#define XI_TYPED
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CTkMenuMng_DestroyGMTellWindow(uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(*out_ecx), (uintptr_t)(&g_103762c4), 0u, &pnx_callee_edx)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_DestroyGMTellWindow(a0, a1) (XI_SP(a0) CTkMenuMng_DestroyGMTellWindow((uintptr_t *)(uintptr_t)(a1)))
