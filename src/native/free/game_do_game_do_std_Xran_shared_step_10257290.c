/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257290 */
#define XI_TYPED
#include "game_do_game_do_std_Xran_shared_step_10257290.h"

void game_do_game_do_std_Xran_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3)
{
    for (; (uintptr_t)((uint32_t *)param_1) != param_2; param_1 = (uintptr_t)(((uint32_t *)param_1) + (1)))
    {
        *((uint32_t *)param_3) = *((uint32_t *)param_1);
        param_3 = (uintptr_t)(((uint32_t *)param_3) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran_shared_step(a0, a1, a2) game_do_game_do_std_Xran_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
