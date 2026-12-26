/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100685c0 */
#define XI_TYPED
#include "script_value_copy_100685c0.h"

void script_value_copy(struct o_100685c0_0 *param_1, struct o_100685c0_1 *param_2)
{
    param_1->f_0 = param_2->f_0;
    param_1->f_4 = param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_copy(a0, a1) script_value_copy((struct o_100685c0_0 *)(uintptr_t)(a0), (struct o_100685c0_1 *)(uintptr_t)(a1))
