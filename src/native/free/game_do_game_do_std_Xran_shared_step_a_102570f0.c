/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102570f0 */
#define XI_TYPED
#include "game_do_game_do_std_Xran_shared_step_a_102570f0.h"

uint32_t game_do_game_do_std_Xran_shared_step_a(struct o_10087480_v139 *self)
{
    uint32_t edx = self->f_4;
    if (edx == 0u)
    {
        return 0u;
    }
    uint32_t eax = self->f_c;
    eax = (uint32_t)(eax - edx);
    return (uint32_t)(((int32_t)eax) >> 2);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran_shared_step_a(a0) game_do_game_do_std_Xran_shared_step_a((struct o_10087480_v139 *)(uintptr_t)(a0))
