/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226510 */
#define XI_TYPED
#include "recv_0x119_abil_recast_inner_step_10226510.h"
#include "recv_0x119_abil_recast_inner_step_inner_step_10226fd0.h"

void recv_0x119_abil_recast_inner_step(uintptr_t param_1, struct o_10003710_t3 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (recv_0x119_abil_recast_inner_step_inner_step((struct o_1000d950_0 *)((struct o_10023290_v29 *)(*out_ecx)), (struct o_100037d0_3 *)in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast_inner_step(a0, a1, a2, a3) recv_0x119_abil_recast_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
