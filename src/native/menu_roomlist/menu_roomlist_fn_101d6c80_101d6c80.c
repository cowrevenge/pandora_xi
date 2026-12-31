/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6c80 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6c80_101d6c80.h"

void menu_roomlist_fn_101d6c80(struct o_1003b210_v266 *param_1)
{
    param_1->a_0[0].f_14 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6c80(a0) menu_roomlist_fn_101d6c80((struct o_1003b210_v266 *)(uintptr_t)(a0))
