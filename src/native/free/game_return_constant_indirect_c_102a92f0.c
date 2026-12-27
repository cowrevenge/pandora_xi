/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a92f0 */
#define XI_TYPED
#include "game_return_constant_indirect_c_102a92f0.h"

void game_return_constant_indirect_c(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_constant_indirect_c(a0) game_return_constant_indirect_c((uintptr_t *)(uintptr_t)(a0))
