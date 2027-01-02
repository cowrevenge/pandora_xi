/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014f50 */
#define XI_TYPED
#include "camera_global_state_small_10014f50.h"

void camera_global_state_small(uintptr_t param_1)
{
    ((struct o_10001520_v99 *)g_104568fc)->f_324 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_global_state_small(a0) camera_global_state_small((uintptr_t)(uintptr_t)(a0))
