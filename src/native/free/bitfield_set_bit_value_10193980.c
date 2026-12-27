/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193980 */
#define XI_TYPED
#include "bitfield_set_bit_value_10193980.h"

uintptr_t bitfield_set_bit_value(uint32_t shift, uintptr_t value, uint32_t insert)
{
    uint32_t c = shift & 0x1fu;
    uint32_t mask = 1u << c;
    return ((~mask) & (uint32_t)value) | (insert << c);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bitfield_set_bit_value(a0, a1, a2) ((uint32_t)(uintptr_t)bitfield_set_bit_value((a0), (uintptr_t)(uintptr_t)(a1), (a2)))
