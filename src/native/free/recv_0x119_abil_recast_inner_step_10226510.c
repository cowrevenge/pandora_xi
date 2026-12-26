/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226510 */
#define XI_TYPED
#include "recv_0x119_abil_recast_inner_step_10226510.h"
#include "recv_0x119_abil_recast_inner_step_inner_step_10226fd0.h"

void recv_0x119_abil_recast_inner_step(uint32_t param_1, struct o_10226510_1 *in_eax, struct o_10226fd0_0 **out_ecx, void *out_edx)
{
    (recv_0x119_abil_recast_inner_step_inner_step(*out_ecx, in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast_inner_step(a0, a1, a2, a3) recv_0x119_abil_recast_inner_step((a0), (struct o_10226510_1 *)(uintptr_t)(a1), (struct o_10226fd0_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
