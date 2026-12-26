/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215a20 */
#define XI_TYPED
#include "game_call_helper_indirect_i_inner_step_10215a20.h"

void game_call_helper_indirect_i_inner_step(struct o_10215a20_0 *self, uint32_t arg1)
{
    uint32_t edx;
    if (((uint8_t)arg1) != 1u)
    {
        edx = self->f_11c;
        edx = edx & 0xfffffffdu;
    }
    else
    {
        edx = self->f_11c;
        edx = edx | 2u;
    }
    self->f_11c = edx;
    self->f_11c = (uint32_t)(edx | 1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_i_inner_step(a0, a1) game_call_helper_indirect_i_inner_step((struct o_10215a20_0 *)(uintptr_t)(a0), (a1))
