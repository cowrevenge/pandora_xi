/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7940 */
#define XI_TYPED
#include "game_compute_indirect_a_100e7940.h"

void game_compute_indirect_a(struct o_1005e180_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_b0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_a(a0, a1) game_compute_indirect_a((struct o_1005e180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
