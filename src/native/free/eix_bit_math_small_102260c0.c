/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102260c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "eix_bit_math_small_102260c0.h"

uint32_t eix_bit_math_small(uint32_t arg0, uint32_t arg1)
{
if (arg0 == 0u)
    {
        return 0u;
    }

    for (uint32_t i = 0u; i < 0x80u; ++i)
    {
        xi_st16(XI_PTR(unsigned char *, arg1 + i * 2u), (uint16_t)((uint16_t)i));
    }

    return 0x80u;
    return 0u;
}
