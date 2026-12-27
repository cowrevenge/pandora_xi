/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7a20 */
#define XI_TYPED
#include "NT_global_state_small_c_100f7a20.h"

void NT_global_state_small_c(uintptr_t param_1)
{
    ((struct o_100f7790_v61 *)g_104df90c)->f_28 = (uint32_t)param_1;
    ((struct o_100f7790_v61 *)g_104df90c)->f_10 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_global_state_small_c(a0) NT_global_state_small_c((uintptr_t)(uintptr_t)(a0))
