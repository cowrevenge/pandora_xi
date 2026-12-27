/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226fd0 */
#define XI_TYPED
#include "recv_0x119_abil_recast_inner_step_inner_step_10226fd0.h"

void recv_0x119_abil_recast_inner_step_inner_step(struct o_1000d950_0 *param_1, struct o_1009fd30_v7 *param_2)
{
    uint32_t uVar1;
    uVar1 = param_2->f_0;
    param_1->f_0 = uVar1;
    param_1->f_4 = param_2->f_4;
    param_1->f_8 = (uint32_t)((uVar1 & 0xffff) * 0x3c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast_inner_step_inner_step(a0, a1) recv_0x119_abil_recast_inner_step_inner_step((struct o_1000d950_0 *)(uintptr_t)(a0), (struct o_1009fd30_v7 *)(uintptr_t)(a1))
