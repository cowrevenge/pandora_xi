/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_b_100fe300.h"

uint32_t module_bit_math_small_b(uint32_t arg)
{
const uint32_t low = arg & 0xFFu;

    if (low == 0u || low >= 0x20u)
    {
        return low;
    }

    return 0x20u;
    return 0u;
}
