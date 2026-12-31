/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016500 */
#define XI_TYPED
#include "App_global_state_small_10016500.h"

void App_global_state_small(uintptr_t param_1, uintptr_t param_2)
{
    g_10456a58 = param_1;
    g_10456c08 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_global_state_small(a0, a1) App_global_state_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
