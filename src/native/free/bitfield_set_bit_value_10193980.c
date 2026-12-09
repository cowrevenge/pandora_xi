/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bitfield_set_bit_value_10193980.h"

uint32_t bitfield_set_bit_value(uint32_t shift, uint32_t value, uint32_t insert)
{
const uint32_t c = shift & 0x1fu;
    const uint32_t mask = 1u << c;

    return ((~mask) & value) | (insert << c);
    return 0u;
}
