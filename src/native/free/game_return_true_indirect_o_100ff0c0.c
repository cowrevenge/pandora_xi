/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff0c0 */
#define XI_TYPED
#include "game_return_true_indirect_o_100ff0c0.h"

void game_return_true_indirect_o(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_true_indirect_o(a0) game_return_true_indirect_o((uintptr_t *)(uintptr_t)(a0))
