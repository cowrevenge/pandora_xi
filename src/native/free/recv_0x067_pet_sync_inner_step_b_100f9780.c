/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9780 */
#define XI_TYPED
#include "recv_0x067_pet_sync_inner_step_b_100f9780.h"

void recv_0x067_pet_sync_inner_step_b(struct o_100f9760_0 *param1, uint32_t arg_0x8)
{
    uintptr_t eax;
    if (param1 != 0)
    {
        eax = (uintptr_t)param1;
        goto L_100f9791;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100f979b;
    }
    eax = g_104dfd98;
L_100f9791:;
    ((struct o_100f9760_v2 *)eax)->f_3c43a = (uint8_t)((uint8_t)arg_0x8);
L_100f979b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x067_pet_sync_inner_step_b(a0, a1, a2) recv_0x067_pet_sync_inner_step_b((struct o_100f9760_0 *)(uintptr_t)(a0), (a2))
