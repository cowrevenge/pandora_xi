/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e610 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_global_helper_a_1005e610.h"

void CMoSchedularTask_Interpret_set_global_helper_a(uintptr_t param_1)
{
    g_10463920 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_global_helper_a(a0) CMoSchedularTask_Interpret_set_global_helper_a((uintptr_t)(uintptr_t)(a0))
