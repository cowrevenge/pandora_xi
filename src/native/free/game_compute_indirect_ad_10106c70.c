/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106c70 */
#define XI_TYPED
#include "game_compute_indirect_ad_10106c70.h"

void game_compute_indirect_ad(uint16_t *param_1)
{
    *param_1 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_ad(a0) game_compute_indirect_ad((uint16_t *)(uintptr_t)(a0))
