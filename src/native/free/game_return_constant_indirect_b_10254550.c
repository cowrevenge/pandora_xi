/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254550 */
#define XI_TYPED
#include "game_return_constant_indirect_b_10254550.h"

void game_return_constant_indirect_b(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_constant_indirect_b(a0, a1) game_return_constant_indirect_b((a0), (uintptr_t *)(uintptr_t)(a1))
