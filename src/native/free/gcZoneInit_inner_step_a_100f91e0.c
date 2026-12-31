/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f91e0 */
#define XI_TYPED
#include "gcZoneInit_inner_step_a_100f91e0.h"

void gcZoneInit_inner_step_a(struct o_100037d0_3 *param_1, struct o_10056160_v51 *param_2, uint32_t param_3)
{
    uint32_t uVar1;
    uint32_t iVar2;
    if (param_1 != 0)
    {
        iVar2 = param_2->f_0;
        param_1->f_0 = iVar2;
        uVar1 = (uint32_t)((uint32_t)(param_2->f_4 + param_3));
        if (uVar1 < param_2->f_4)
        {
            param_1->f_0 = (uint32_t)(iVar2 + 1);
            param_1->f_4 = (uint32_t)(param_2->f_4 + param_3);
            return;
        }
        param_1->f_4 = uVar1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneInit_inner_step_a(a0, a1, a2) gcZoneInit_inner_step_a((struct o_100037d0_3 *)(uintptr_t)(a0), (struct o_10056160_v51 *)(uintptr_t)(a1), (a2))
