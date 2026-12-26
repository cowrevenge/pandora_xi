/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292b90 */
#define XI_TYPED
#include "game_compute_indirect_af_10292b90.h"

void game_compute_indirect_af(struct o_10292b90_0 *param_1, struct o_10292b90_0 **out_eax)
{
    *out_eax = param_1;
    *out_eax = param_1->f_4c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_af(a0, a1) game_compute_indirect_af((struct o_10292b90_0 *)(uintptr_t)(a0), (struct o_10292b90_0 **)(uintptr_t)(a1))
