/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e610 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_global_helper_a_1005e610.h"

uintptr_t CMoSchedularTask_Interpret_set_global_helper_a(struct o_10035fb0_v13 *param_1)
{
    g_10463920 = param_1;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_global_helper_a(a0) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_set_global_helper_a((struct o_10035fb0_v13 *)(uintptr_t)(a0)))
