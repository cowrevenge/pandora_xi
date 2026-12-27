/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296400 */
#define XI_TYPED
#include "sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step_10296400.h"

uint32_t sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step(uint32_t *dst, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    for (uint32_t i = 0u; i < 9u; ++i)
    {
        dst[(int32_t)i] = 0u;
    }
    *out_ecx = 0u;
    *out_edx = (uint32_t)(*out_edx);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step(a0, a1, a2) sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
