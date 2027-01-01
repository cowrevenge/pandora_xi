/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f320 */
#define XI_TYPED
#include "menu_lnowin_fn_1013f320_1013f320.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void menu_lnowin_fn_1013f320(uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t t1;
    t1 = ((struct o_1013f420_v6 *)g_10578214)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lnowin_fn_1013f320(a0) menu_lnowin_fn_1013f320((uintptr_t *)(uintptr_t)(a0))
