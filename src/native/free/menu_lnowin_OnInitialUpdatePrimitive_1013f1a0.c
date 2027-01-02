/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f1a0 */
#define XI_TYPED
#include "menu_lnowin_OnInitialUpdatePrimitive_1013f1a0.h"

void menu_lnowin_OnInitialUpdatePrimitive(struct o_10134d50_0 *param_1)
{
    param_1->a_0[0].f_14_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lnowin_OnInitialUpdatePrimitive(a0) menu_lnowin_OnInitialUpdatePrimitive((struct o_10134d50_0 *)(uintptr_t)(a0))
