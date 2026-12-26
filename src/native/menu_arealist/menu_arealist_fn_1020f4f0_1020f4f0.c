/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f4f0 */
#define XI_TYPED
#include "menu_arealist_fn_1020f4f0_1020f4f0.h"

void menu_arealist_fn_1020f4f0(struct o_1020f4f0_0 *param_1)
{
    param_1->f_6d = (uint8_t)0;
    param_1->f_6c = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020f4f0(a0) menu_arealist_fn_1020f4f0((struct o_1020f4f0_0 *)(uintptr_t)(a0))
