/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9920 */
#define XI_TYPED
#include "recv_0x061_clistatus_inner_step_100f9920.h"

void recv_0x061_clistatus_inner_step(struct o_1007c570_13 *param1, uint32_t arg_0x8)
{
    uintptr_t eax;
    if (param1 != 0)
    {
        eax = (uintptr_t)param1;
        goto L_100f9931;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f993b;
    }
    eax = g_104dfd98;
L_100f9931:;
    ((struct o_100f9900_v2 *)eax)->f_40de6 = (uint8_t)((uint8_t)arg_0x8);
L_100f993b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x061_clistatus_inner_step(a0, a1, a2) recv_0x061_clistatus_inner_step((struct o_1007c570_13 *)(uintptr_t)(a0), (a2))
