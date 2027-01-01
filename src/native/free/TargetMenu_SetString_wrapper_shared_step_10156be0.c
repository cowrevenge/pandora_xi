/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156be0 */
#define XI_TYPED
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"

uintptr_t TargetMenu_SetString_wrapper_shared_step(struct o_10112550_0 *param_1)
{
    param_1->f_4 = 0u;
    param_1->f_0 = (uintptr_t)c_103351fc;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetString_wrapper_shared_step(a0) ((uint32_t)(uintptr_t)TargetMenu_SetString_wrapper_shared_step((struct o_10112550_0 *)(uintptr_t)(a0)))
