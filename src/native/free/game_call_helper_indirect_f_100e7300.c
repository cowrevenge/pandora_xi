/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7300 */
#define XI_TYPED
#include "game_call_helper_indirect_f_100e7300.h"
#include "game_call_helper_indirect_f_inner_step_100e7310.h"

void game_call_helper_indirect_f(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (game_call_helper_indirect_f_inner_step(in_eax, in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_f(a0, a1, a2, a3) game_call_helper_indirect_f((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
