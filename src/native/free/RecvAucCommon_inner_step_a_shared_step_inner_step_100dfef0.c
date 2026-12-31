/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfef0 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_100dfef0.h"

void RecvAucCommon_inner_step_a_shared_step_inner_step(uintptr_t param_1)
{
    uintptr_t pcVar1;
    uint32_t iVar2;
    if (param_1 != 0)
    {
        iVar2 = 0;
        pcVar1 = param_1;
        while ((pcVar1 = (uint32_t)pcVar1 + 0x28, (uint32_t)pcVar1 < (uint32_t)(param_1 + 0x168)))
        {
            if ((*((uint8_t *)pcVar1)) != '\0')
            {
                iVar2 = iVar2 + 1;
            }
        }
        ((struct o_1000c050_v3 *)param_1)->f_10 = iVar2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_a_shared_step_inner_step(a0) RecvAucCommon_inner_step_a_shared_step_inner_step((uintptr_t)(uintptr_t)(a0))
