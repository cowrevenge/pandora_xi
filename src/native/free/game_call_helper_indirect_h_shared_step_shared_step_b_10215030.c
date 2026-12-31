/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215030 */
#define XI_TYPED
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"

void game_call_helper_indirect_h_shared_step_shared_step_b(struct o_10215010_0 *param_1)
{
    if (param_1->f_10c == 0)
    {
        ((struct o_100088f0_v37 *)(*(&g_104e1958.a_0[0].f_3f4)))->f_4c = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_h_shared_step_shared_step_b(a0) game_call_helper_indirect_h_shared_step_shared_step_b((struct o_10215010_0 *)(uintptr_t)(a0))
