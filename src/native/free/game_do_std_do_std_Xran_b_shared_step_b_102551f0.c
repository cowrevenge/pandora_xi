/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102551f0 */
#define XI_TYPED
#include "game_do_std_do_std_Xran_b_shared_step_b_102551f0.h"

void game_do_std_do_std_Xran_b_shared_step_b(struct o_102551b0_0 *param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_4) == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((int32_t)param_1->f_8) - ((int32_t)param_1->f_4)) / 0x1c)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_Xran_b_shared_step_b(a0, a1) game_do_std_do_std_Xran_b_shared_step_b((struct o_102551b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
