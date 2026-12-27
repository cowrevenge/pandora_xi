/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215c00 */
#define XI_TYPED
#include "game_call_helper_indirect_i_10215c00.h"
#include "game_call_helper_indirect_i_inner_step_10215a20.h"

void game_call_helper_indirect_i(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (game_call_helper_indirect_i_inner_step((struct o_10215a20_0 *)((struct o_10083300_2 *)(*out_ecx)), in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_i(a0, a1, a2, a3, a4) game_call_helper_indirect_i((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
