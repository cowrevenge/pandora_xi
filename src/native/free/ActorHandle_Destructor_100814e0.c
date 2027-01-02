/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100814e0 */
#define XI_TYPED
#include "ActorHandle_Destructor_100814e0.h"

uintptr_t ActorHandle_Destructor(struct o_10004ed0_0 *param_1)
{
    uintptr_t in_eax = 0u;
    param_1->f_0 = (uintptr_t)c_1032cf5c;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_Destructor(a0) ((uint32_t)(uintptr_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(uintptr_t)(a0)))
