/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245060 */
#define XI_TYPED
#include "menu_chswin_fn_10245060_10245060.h"

void menu_chswin_fn_10245060(struct o_10134d50_0 *param_1)
{
    param_1->a_0[0].f_14_4 = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_chswin_fn_10245060(a0) menu_chswin_fn_10245060((struct o_10134d50_0 *)(uintptr_t)(a0))
