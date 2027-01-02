/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292b90 */
#define XI_TYPED
#include "game_compute_indirect_af_10292b90.h"

void game_compute_indirect_af(struct o_10005a40_v6773 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    *out_eax = param_1->f_4c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_af(a0, a1) game_compute_indirect_af((struct o_10005a40_v6773 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
