/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068300 */
#define XI_TYPED
#include "script_value_init_int_10068300.h"

void script_value_init_int(struct o_10068300_0 *param_1, uintptr_t param_2)
{
    param_1->a_0[0].f_0 = param_2;
    param_1->a_0[0].f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_init_int(a0, a1) script_value_init_int((struct o_10068300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
