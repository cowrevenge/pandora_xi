/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_Xran_shared_step_f_10255220.h"

uint32_t game_do_game_do_std_Xran_shared_step_f(unsigned char *self)
{
uint32_t edx = xi_ld32(self + (4));
    if (edx == 0u)
    {
        return 0u;
    }

    uint32_t eax = xi_ld32(self + (8)) - edx;

    /* sar eax, 2 */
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
