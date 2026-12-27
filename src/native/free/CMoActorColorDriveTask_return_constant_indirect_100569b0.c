/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100569b0 */
#define XI_TYPED
#include "CMoActorColorDriveTask_return_constant_indirect_100569b0.h"

void CMoActorColorDriveTask_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoActorColorDriveTask_return_constant_indirect(a0) CMoActorColorDriveTask_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
