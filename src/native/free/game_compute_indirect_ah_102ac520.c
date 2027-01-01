/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac520 */
#define XI_TYPED
#include "game_compute_indirect_ah_102ac520.h"

uint32_t game_compute_indirect_ah(struct o_10055780_v100 *arg1)
{
    return arg1->f_50;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_ah(a0) game_compute_indirect_ah((struct o_10055780_v100 *)(uintptr_t)(a0))
