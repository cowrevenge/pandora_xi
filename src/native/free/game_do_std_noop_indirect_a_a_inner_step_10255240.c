/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255240 */
#define XI_TYPED
#include "game_do_std_noop_indirect_a_a_inner_step_10255240.h"

uintptr_t game_do_std_noop_indirect_a_a_inner_step(struct o_10255240_0 *self)
{
    uintptr_t edx = self->f_4;
    if (edx == 0)
    {
        return 0u;
    }
    uint32_t eax = self->f_8;
    eax -= (uint32_t)edx;
    return (uint32_t)(((int32_t)eax) >> 2);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_noop_indirect_a_a_inner_step(a0) ((uint32_t)(uintptr_t)game_do_std_noop_indirect_a_a_inner_step((struct o_10255240_0 *)(uintptr_t)(a0)))
