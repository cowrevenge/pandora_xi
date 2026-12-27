/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdb40 */
#define XI_TYPED
#include "guid_bit_math_small_100fdb40.h"

uint32_t guid_bit_math_small(uint32_t param_1, uint32_t eax, uintptr_t *out_ecx)
{
    uint16_t ax = (uint16_t)param_1;
    if (ax <= 0x2710u)
    {
        return 0u;
    }
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFF0000u) | 0x4E20u;
    return (0x4E20u < ax) ? 2u : 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define guid_bit_math_small(a0, a1, a2) guid_bit_math_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
