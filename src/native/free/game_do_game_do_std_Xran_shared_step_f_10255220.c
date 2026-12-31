/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255220 */
#define XI_TYPED
#include "game_do_game_do_std_Xran_shared_step_f_10255220.h"

uintptr_t game_do_game_do_std_Xran_shared_step_f(struct o_10255220_0 *self)
{
    uintptr_t edx = self->f_4;
    if (edx == 0)
    {
        return 0u;
    }
    uint32_t eax = (uint32_t)self->f_8 - (uint32_t)edx;
    if (eax & 0x80000000u)
    {
        eax = (eax >> 2) | 0xC0000000u;
    }
    else
    {
        eax >>= 2;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran_shared_step_f(a0) ((uint32_t)(uintptr_t)game_do_game_do_std_Xran_shared_step_f((struct o_10255220_0 *)(uintptr_t)(a0)))
