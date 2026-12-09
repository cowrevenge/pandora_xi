/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10215a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_i_inner_step_10215a20.h"

void game_call_helper_indirect_i_inner_step(unsigned char *self, uint32_t arg1)
{
uint32_t edx;

    if ((uint8_t)arg1 != 1u)
    {
        edx = xi_ld32(self + (284));
        edx = edx & 0xfffffffdu;
    }
    else
    {
        edx = xi_ld32(self + (284));
        edx = edx | 2u;
    }
    xi_st32(self + (284), (uint32_t)(edx));
    xi_st32(self + (284), (uint32_t)(edx | 1u));
    return;
}
