/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222c00 */
#define XI_TYPED
#include "recv_0x119_abil_recast_inner_step_a_10222c00.h"
#include "recv_0x119_abil_recast_inner_step_a_inner_step_102252f0.h"

void recv_0x119_abil_recast_inner_step_a(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    (recv_0x119_abil_recast_inner_step_a_inner_step((uintptr_t)((struct o_10003710_t3 *)(*out_ecx)), in_eax, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x119_abil_recast_inner_step_a(a0, a1, a2, a3) recv_0x119_abil_recast_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
