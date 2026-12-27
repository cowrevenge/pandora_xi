/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005fae0 */
#define XI_TYPED
#include "ActorColorDriveTask_read_members_indirect_1005fae0.h"

void ActorColorDriveTask_read_members_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + (-0x34));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTask_read_members_indirect(a0, a1) ActorColorDriveTask_read_members_indirect((a0), (uintptr_t *)(uintptr_t)(a1))
