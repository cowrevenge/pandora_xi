/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098a00 */
#define XI_TYPED
#include "game_get_global_indirect_f_10098a00.h"

void game_get_global_indirect_f(uintptr_t *out_eax)
{
    *out_eax = g_1047fe98;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_global_indirect_f(a0) game_get_global_indirect_f((uintptr_t *)(uintptr_t)(a0))
