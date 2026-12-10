/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_clear_block_small_100e0400.h"

uint32_t auction_clear_block_small(uint32_t param, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t base = param + 0x3aeb0u;

    *out_edx = param;

    for (uint32_t i = 0; i < 0x3ccu; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, base + i * 4u), (uint32_t)(0u));
    }

    *out_ecx = 0u;

    return 1u;
    return 0u;
}
