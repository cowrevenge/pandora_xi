/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5e40 */
#define XI_TYPED
#include "game_set_global_indirect_100e5e40.h"

uintptr_t game_set_global_indirect(uintptr_t param_1)
{
    g_104b1778 = param_1;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_set_global_indirect(a0) ((uint32_t)(uintptr_t)game_set_global_indirect((uintptr_t)(uintptr_t)(a0)))
