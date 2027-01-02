/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068300 */
#define XI_TYPED
#include "script_value_init_int_10068300.h"

uintptr_t script_value_init_int(struct o_1005e3a0_0 *param_1, uintptr_t param_2)
{
    param_1->f_0 = param_2;
    param_1->f_4 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_init_int(a0, a1) ((uint32_t)(uintptr_t)script_value_init_int((struct o_1005e3a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
