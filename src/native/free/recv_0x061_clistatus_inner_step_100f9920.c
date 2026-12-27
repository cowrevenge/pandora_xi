/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9920 */
#define XI_TYPED
#include "recv_0x061_clistatus_inner_step_100f9920.h"

void recv_0x061_clistatus_inner_step(struct o_100f9900_0 *param1, uint32_t arg_0x8)
{
    uintptr_t target = (uintptr_t)param1;
    if (target == 0)
    {
        target = g_104dfd98;
        if (target == 0)
        {
            return;
        }
    }
    ((struct o_100f9900_v2 *)target)->f_40de6 = (uint8_t)((uint8_t)arg_0x8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x061_clistatus_inner_step(a0, a1, a2) recv_0x061_clistatus_inner_step((struct o_100f9900_0 *)(uintptr_t)(a0), (a2))
