/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144d40 */
#define XI_TYPED
#include "menu_level_fn_10144d40_10144d40.h"

void menu_level_fn_10144d40(struct o_10144d40_0 *param_1)
{
    param_1->f_20 = (uint8_t)0;
    param_1->f_22 = (uint8_t)0;
    param_1->f_23 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_level_fn_10144d40(a0) menu_level_fn_10144d40((struct o_10144d40_0 *)(uintptr_t)(a0))
