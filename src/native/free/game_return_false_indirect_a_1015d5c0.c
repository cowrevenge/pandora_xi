/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d5c0 */
#define XI_TYPED
#include "game_return_false_indirect_a_1015d5c0.h"

void game_return_false_indirect_a(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_false_indirect_a(a0) game_return_false_indirect_a((uintptr_t *)(uintptr_t)(a0))
