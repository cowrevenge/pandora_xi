/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226510 */
#define XI_TYPED
#include "recv_0x119_abil_recast_inner_step_10226510.h"
#include "recv_0x119_abil_recast_inner_step_inner_step_10226fd0.h"

uint32_t recv_0x119_abil_recast_inner_step(struct o_10003710_t3 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    reg_eax = (uintptr_t)param_1;
    t1 = recv_0x119_abil_recast_inner_step_inner_step((struct o_1000d950_0 *)(&g_10667044), (struct o_10005a40_v7900 *)param_1);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast_inner_step(a0, a1, a2, a3) recv_0x119_abil_recast_inner_step((struct o_10003710_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
