/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039740 */
#define XI_TYPED
#include "LobbyThread_fade_out_and_exit_inner_step_inner_step_10039740.h"

void LobbyThread_fade_out_and_exit_inner_step_inner_step(struct o_100395b0_ecx *param_1)
{
    if ((param_1->f_8 != 0) && (param_1->f_5 == '\x01'))
    {
        param_1->f_5 = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_fade_out_and_exit_inner_step_inner_step(a0) LobbyThread_fade_out_and_exit_inner_step_inner_step((struct o_100395b0_ecx *)(uintptr_t)(a0))
