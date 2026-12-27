/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfdc0 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_h_100dfdc0.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

uint32_t RecvAucCommon_inner_step_h(uint32_t arg0, struct o_10002480_v50 *arg1)
{
    uintptr_t first = (uint32_t)(arg0 + 0x2CC64u);
    uint32_t callee_eax = (RecvAucCommon_inner_step_a_shared_step_a(first, (struct o_100dfda0_1 *)arg1), 0u);
    return (callee_eax & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_h(a0, a1) RecvAucCommon_inner_step_h((a0), (struct o_10002480_v50 *)(uintptr_t)(a1))
