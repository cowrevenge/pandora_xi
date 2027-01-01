/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100be690 */
#define XI_TYPED
#include "game_compute_indirect_100be690.h"

void game_compute_indirect(struct o_100be690_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->a_0[0].f_0_1 = (uint8_t)0x1e;
    param_1->f_1 = (uint8_t)1;
    *out_eax = (uintptr_t)(&param_1->p_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect(a0, a1) game_compute_indirect((struct o_100be690_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
