/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "config_bit_test_10193960.h"

uint32_t config_bit_test(uint32_t shift, uint32_t value)
{
const unsigned c = (unsigned)((uint8_t)shift) & 31u;
    const uint32_t mask = 1u << c;
    const uint32_t bit = ((value & mask) != 0u) ? 1u : 0u;

    return (mask & 0xFFFFFF00u) | bit;
    return 0u;
}
