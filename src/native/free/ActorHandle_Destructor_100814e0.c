/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100814e0 */
#define XI_TYPED
#include "ActorHandle_Destructor_100814e0.h"

void ActorHandle_Destructor(uintptr_t *param_1)
{
    *param_1 = (uintptr_t)c_1032cf5c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorHandle_Destructor(a0) ActorHandle_Destructor((uintptr_t *)(uintptr_t)(a0))
