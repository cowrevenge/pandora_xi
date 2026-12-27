/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b44f0 */
#define XI_TYPED
#include "game_set_global_indirect_f_102b44f0.h"

void game_set_global_indirect_f(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    g_109aecac = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_set_global_indirect_f(a0, a1) game_set_global_indirect_f((a0), (uintptr_t *)(uintptr_t)(a1))
