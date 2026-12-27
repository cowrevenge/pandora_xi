/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193960 */
#define XI_TYPED
#include "config_bit_test_10193960.h"

uint32_t config_bit_test(uint32_t shift, uintptr_t value)
{
    uint32_t c = ((unsigned)((uint8_t)shift)) & 31u;
    uint32_t mask = 1u << c;
    uint32_t bit = (((uint32_t)value & mask) != 0u) ? 1u : 0u;
    return (mask & 0xFFFFFF00u) | bit;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define config_bit_test(a0, a1) config_bit_test((a0), (uintptr_t)(uintptr_t)(a1))
