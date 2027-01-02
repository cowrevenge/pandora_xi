/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfef0 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_100dfef0.h"

uintptr_t RecvAucCommon_inner_step_a_shared_step_inner_step(uintptr_t param_1, uint32_t in_eax)
{
    uintptr_t eax;
    uint32_t esi;
    uint32_t t1;
    if (param_1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if ((uint32_t)(param_1 + 0x28u) >= (uint32_t)(param_1 + 0x168u))
        {
            eax = param_1 + 0x28u;
            esi = 0u;
            goto L_100dff15;
        }
        eax = param_1 + 0x28u;
        esi = 0u;
    L_100dff08:;
        t1 = ((struct o_100dfef0_v6 *)eax)->f_0;
        if (((uint8_t)t1) != 0u)
        {
            esi = esi + 1u;
        }
        if ((uintptr_t)((((struct o_100dfef0_v6 *)eax) + (1))) < (param_1 + 0x168u))
        {
            eax = (uintptr_t)((((struct o_100dfef0_v6 *)eax) + (1)));
            goto L_100dff08;
        }
        eax = (uintptr_t)((((struct o_100dfef0_v6 *)eax) + (1)));
    L_100dff15:;
        ((struct o_100083d0_v160 *)param_1)->f_10 = esi;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_a_shared_step_inner_step(a0, a1) ((uint32_t)(uintptr_t)RecvAucCommon_inner_step_a_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (a1)))
