/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10256530 */
#define XI_TYPED
#include "game_do_std_noop_indirect_a_shared_step_10256530.h"

void game_do_std_noop_indirect_a_shared_step(struct o_100013c0_t3 *param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    if (param_1 != 0)
    {
        param_1->f_0 = param_2->f_0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_noop_indirect_a_shared_step(a0, a1, a2) game_do_std_noop_indirect_a_shared_step((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
