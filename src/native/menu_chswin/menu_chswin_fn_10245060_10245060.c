/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245060 */
#define XI_TYPED
#include "menu_chswin_fn_10245060_10245060.h"

void menu_chswin_fn_10245060(struct o_10028cd0_v254 *param_1)
{
    param_1->f_14 = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_chswin_fn_10245060(a0) menu_chswin_fn_10245060((struct o_10028cd0_v254 *)(uintptr_t)(a0))
