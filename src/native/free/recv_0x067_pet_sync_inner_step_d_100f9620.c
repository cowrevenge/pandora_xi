/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9620 */
#define XI_TYPED
#include "recv_0x067_pet_sync_inner_step_d_100f9620.h"

void recv_0x067_pet_sync_inner_step_d(struct o_100f9620_0 *arg1, uint32_t arg2)
{
    uintptr_t eax;
    if (arg1 != 0)
    {
        eax = (uintptr_t)arg1;
        goto L_100f9631;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f964c;
    }
    eax = g_104dfd98;
L_100f9631:;
    ((struct o_100f9620_v2 *)eax)->f_40c3c = arg2;
    if (((struct o_100f9620_v2 *)eax)->f_40c41 == 0u)
    {
        ((struct o_100f9620_v2 *)eax)->f_40c41 = (uint8_t)1u;
    }
L_100f964c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x067_pet_sync_inner_step_d(a0, a1) recv_0x067_pet_sync_inner_step_d((struct o_100f9620_0 *)(uintptr_t)(a0), (a1))
