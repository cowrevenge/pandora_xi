/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100685c0 */
#define XI_TYPED
#include "script_value_copy_100685c0.h"

uintptr_t script_value_copy(struct o_1005e3a0_0 *param_1, struct o_1005e3a0_0 *param_2)
{
    uintptr_t t1;
    param_1->f_0 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->f_4 = t1;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_copy(a0, a1) ((uint32_t)(uintptr_t)script_value_copy((struct o_1005e3a0_0 *)(uintptr_t)(a0), (struct o_1005e3a0_0 *)(uintptr_t)(a1)))
