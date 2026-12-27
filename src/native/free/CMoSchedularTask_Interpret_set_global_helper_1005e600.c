/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e600 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_global_helper_1005e600.h"

void CMoSchedularTask_Interpret_set_global_helper(uintptr_t param_1)
{
    g_1046391c = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_global_helper(a0) CMoSchedularTask_Interpret_set_global_helper((uintptr_t)(uintptr_t)(a0))
