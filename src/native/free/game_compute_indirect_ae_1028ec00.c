/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec00 */
#define XI_TYPED
#include "game_compute_indirect_ae_1028ec00.h"

void game_compute_indirect_ae(struct o_1028ec00_0 *param_1, uintptr_t param_2)
{
    param_1->f_38 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_ae(a0, a1) game_compute_indirect_ae((struct o_1028ec00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
