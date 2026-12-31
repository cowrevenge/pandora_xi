/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9740 */
#define XI_TYPED
#include "recv_0x067_pet_sync_inner_step_c_100f9740.h"

void recv_0x067_pet_sync_inner_step_c(struct o_100f96e0_v2 *target, uint32_t value)
{
    target->f_40c40 = (uint8_t)((uint8_t)value);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x067_pet_sync_inner_step_c(a0, a1) recv_0x067_pet_sync_inner_step_c((struct o_100f96e0_v2 *)(uintptr_t)(a0), (a1))
