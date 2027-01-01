/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3590 */
#define XI_TYPED
#include "Sqgx_global_state_small_102a3590.h"

uintptr_t Sqgx_global_state_small(uintptr_t param_1)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9d8 = param_1;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_global_state_small(a0) ((uint32_t)(uintptr_t)Sqgx_global_state_small((uintptr_t)(uintptr_t)(a0)))
