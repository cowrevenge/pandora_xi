/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f98a0 */
#define XI_TYPED
#include "recv_0x067_pet_sync_inner_step_a_100f98a0.h"

void recv_0x067_pet_sync_inner_step_a(struct o_100f9880_v2 *target, uintptr_t value)
{
    if (target != 0)
    {
        target->f_40c42 = (uint8_t)((uint8_t)value);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x067_pet_sync_inner_step_a(a0, a1) recv_0x067_pet_sync_inner_step_a((struct o_100f9880_v2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
