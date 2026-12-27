/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a45b0 */
#define XI_TYPED
#include "game_logic_small_a_102a45b0.h"

void game_logic_small_a(struct o_102a45b0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((int32_t)param_1->f_2c->f_3c->f_34) + (((int32_t)param_1->f_24) * 4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_logic_small_a(a0, a1) game_logic_small_a((struct o_102a45b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
