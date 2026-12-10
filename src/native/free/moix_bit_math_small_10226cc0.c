/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "moix_bit_math_small_10226cc0.h"

uint32_t moix_bit_math_small(uint32_t param1, uint32_t param2, uint32_t *out_ecx)
{
if (param1 == 0u)
    {
        return 0u;
    }

    *out_ecx = param2;

    uint32_t i = 0u;
    while (i < 0x40u)
    {
        xi_st16(XI_PTR(unsigned char *, param2 + i * 2u), (uint16_t)((uint16_t)i));
        ++i;
    }

    return 0x40u;
    return 0u;
}
