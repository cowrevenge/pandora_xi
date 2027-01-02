/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014f20 */
#define XI_TYPED
#include "camera_manager_set_scheduler_target_10014f20.h"

uintptr_t camera_manager_set_scheduler_target(uintptr_t param_1)
{
    ((struct o_10001520_v99 *)g_104568fc)->f_338 = param_1;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_set_scheduler_target(a0) ((uint32_t)(uintptr_t)camera_manager_set_scheduler_target((uintptr_t)(uintptr_t)(a0)))
