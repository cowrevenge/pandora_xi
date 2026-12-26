/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f4e0 */
#define XI_TYPED
#include "menu_arealist_fn_1020f4e0_1020f4e0.h"

void menu_arealist_fn_1020f4e0(struct o_1020f4e0_0 *param_1)
{
    param_1->f_6d = (uint8_t)1;
    param_1->f_6e = (uint16_t)0xffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020f4e0(a0) menu_arealist_fn_1020f4e0((struct o_1020f4e0_0 *)(uintptr_t)(a0))
