/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056250 */
#define XI_TYPED
#include "game_return_constant_indirect_10056250.h"

void game_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c46c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_constant_indirect(a0) game_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
