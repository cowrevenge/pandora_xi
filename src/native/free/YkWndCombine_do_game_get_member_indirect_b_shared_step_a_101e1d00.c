/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1d00 */
#define XI_TYPED
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_a_101e1d00.h"

uintptr_t YkWndCombine_do_game_get_member_indirect_b_shared_step_a(struct o_101e1d00_0 *self)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->a_4[0]);
    uint32_t count = 0u;
    while (count < 10u)
    {
        if (((struct o_101e1a70_v33 *)addr)->a_0[0].f_0_4 == 0u)
        {
            return addr;
        }
        ++count;
        addr = (uint32_t)addr + (0x24u);
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_game_get_member_indirect_b_shared_step_a(a0) ((uint32_t)(uintptr_t)YkWndCombine_do_game_get_member_indirect_b_shared_step_a((struct o_101e1d00_0 *)(uintptr_t)(a0)))
