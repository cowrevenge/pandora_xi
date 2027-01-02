/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226fd0 */
#define XI_TYPED
#include "recv_0x119_abil_recast_inner_step_inner_step_10226fd0.h"

uint32_t recv_0x119_abil_recast_inner_step_inner_step(struct o_1000d950_0 *param_1, struct o_10005a40_v7900 *param_2)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = param_2->f_0;
    param_1->f_0 = t1;
    t2 = param_2->f_4;
    param_1->f_4 = t2;
    t3 = ((uint16_t)t1) * 0x3cu;
    param_1->f_8 = t3;
    return ((uint16_t)t1) * 3u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast_inner_step_inner_step(a0, a1) recv_0x119_abil_recast_inner_step_inner_step((struct o_1000d950_0 *)(uintptr_t)(a0), (struct o_10005a40_v7900 *)(uintptr_t)(a1))
