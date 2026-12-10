/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_noop_indirect_a_a_inner_step_10255240.h"

uint32_t game_do_std_noop_indirect_a_a_inner_step(unsigned char *self)
{
const uint32_t edx = xi_ld32(self + (4));
    if (edx == 0u)
    {
        return 0u;
    }

    uint32_t eax = xi_ld32(self + (8));
    eax -= edx;
    return (uint32_t)((int32_t)eax >> 2);
    return eax;
}
