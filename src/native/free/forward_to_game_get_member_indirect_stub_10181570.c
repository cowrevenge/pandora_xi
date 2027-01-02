/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181570 */
#define XI_TYPED
#include "forward_to_game_get_member_indirect_stub_10181570.h"
#include "game_get_member_indirect_101739b0.h"

uint32_t forward_to_game_get_member_indirect_stub(struct o_10181570_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    game_get_member_indirect((struct o_100083d0_v160 *)(&self->p_34330), &pnx_callee_eax);
    return (uint32_t)pnx_callee_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_game_get_member_indirect_stub(a0) forward_to_game_get_member_indirect_stub((struct o_10181570_0 *)(uintptr_t)(a0))
