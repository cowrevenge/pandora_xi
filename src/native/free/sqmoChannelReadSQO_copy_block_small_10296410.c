/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelReadSQO_copy_block_small_10296410.h"

uint32_t sqmoChannelReadSQO_copy_block_small(uint32_t dest, uint32_t src, uint32_t in_eax)
{
uint32_t d = dest;
    uint32_t s = src;

    for (uint32_t i = 0u; i < 9u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, d) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, s) + (0))));
        d += 4u;
        s += 4u;
    }

    return in_eax;
    return 0u;
}
