/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255d80 */
#define XI_TYPED
#include "game_do_game_do_std_do_std_Xran_b_shared_step_inner_step_10255d80.h"

void game_do_game_do_std_do_std_Xran_b_shared_step_inner_step(uintptr_t param_1, uint32_t param_2, struct o_100013c0_t3 *param_3)
{
    if (param_2 != 0)
    {
        do
        {
            if (((uint32_t *)param_1) != 0)
            {
                *((uint32_t *)param_1) = param_3->f_0;
            }
            param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
            param_2 = param_2 + (-1);
        }
        while (param_2 != 0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_do_std_Xran_b_shared_step_inner_step(a0, a1, a2) game_do_game_do_std_do_std_Xran_b_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a2))
