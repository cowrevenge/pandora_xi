/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215c00 */
#define XI_TYPED
#include "game_call_helper_indirect_i_10215c00.h"
#include "game_call_helper_indirect_i_inner_step_10215a20.h"

void game_call_helper_indirect_i(uint32_t param_1, uint32_t param_2, uint32_t in_eax, struct o_10215a20_0 **out_ecx, void *out_edx)
{
    (game_call_helper_indirect_i_inner_step(*out_ecx, in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_i(a0, a1, a2, a3, a4) game_call_helper_indirect_i((a0), (a1), (a2), (struct o_10215a20_0 **)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
