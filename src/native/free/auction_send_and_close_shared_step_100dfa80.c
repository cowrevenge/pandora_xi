/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfa80 */
#define XI_TYPED
#include "auction_send_and_close_shared_step_100dfa80.h"

void auction_send_and_close_shared_step(uintptr_t param_1)
{
    uint32_t uVar1;
    if (param_1 == -1)
    {
        uVar1 = 0xff;
    }
    else
    {
        if ((uint32_t)param_1 < 0)
        {
            return;
        }
        if (7 < (uint32_t)param_1)
        {
            return;
        }
        uVar1 = (1 << (((uint8_t)param_1) & 0x1f)) & 0xff;
        if (uVar1 == 0)
        {
            return;
        }
    }
    if (g_104dfd98 != 0)
    {
        ((struct o_10014220_v6 *)g_104dfd98)->f_2cc70 = (uint32_t)(((struct o_10014220_v6 *)g_104dfd98)->f_2cc70 & (~uVar1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_send_and_close_shared_step(a0) auction_send_and_close_shared_step((uintptr_t)(uintptr_t)(a0))
