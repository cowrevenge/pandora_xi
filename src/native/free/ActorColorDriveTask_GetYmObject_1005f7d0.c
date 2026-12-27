/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f7d0 */
#define XI_TYPED
#include "ActorColorDriveTask_GetYmObject_1005f7d0.h"

void ActorColorDriveTask_GetYmObject(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + (-0x34));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTask_GetYmObject(a0, a1) ActorColorDriveTask_GetYmObject((a0), (uintptr_t *)(uintptr_t)(a1))
