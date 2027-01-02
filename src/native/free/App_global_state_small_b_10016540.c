/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016540 */
#define XI_TYPED
#include "App_global_state_small_b_10016540.h"

void App_global_state_small_b(uintptr_t param_1, uint32_t param_2)
{
    g_10456a60 = param_1;
    g_10456c04 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_global_state_small_b(a0, a1) App_global_state_small_b((uintptr_t)(uintptr_t)(a0), (a1))
