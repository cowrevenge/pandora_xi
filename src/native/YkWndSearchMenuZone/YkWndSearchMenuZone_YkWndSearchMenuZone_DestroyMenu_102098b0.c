/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102098b0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu_102098b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)in_eax, 1u, in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu(a0, a1, a2) (XI_SP(a1) YkWndSearchMenuZone_YkWndSearchMenuZone_DestroyMenu((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
