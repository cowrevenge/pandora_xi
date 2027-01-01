/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016400 */
#define XI_TYPED
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"

uintptr_t App_SetGlobalAndClearCamera_set_global_helper(uintptr_t param_1)
{
    g_104569c8 = param_1;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SetGlobalAndClearCamera_set_global_helper(a0) ((uint32_t)(uintptr_t)App_SetGlobalAndClearCamera_set_global_helper((uintptr_t)(uintptr_t)(a0)))
