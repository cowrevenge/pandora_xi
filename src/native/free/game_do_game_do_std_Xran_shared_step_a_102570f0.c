/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102570f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_std_Xran_shared_step_a_102570f0.h"

uint32_t game_do_game_do_std_Xran_shared_step_a(unsigned char *self)
{
const uint32_t edx = xi_ld32(self + (4));
    if (edx == 0u)
    {
        return 0u;
    }

    uint32_t eax = xi_ld32(self + (12));
    eax = (uint32_t)(eax - edx);

    /* sar eax, 2: arithmetic right shift, signed */
    return (uint32_t)((int32_t)eax >> 2);
    return eax;
}
