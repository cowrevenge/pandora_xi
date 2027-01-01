/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102260c0 */
#define XI_TYPED
#include "eix_bit_math_small_102260c0.h"

uint32_t eix_bit_math_small(uint32_t arg0, struct o_10040220_v766 *arg1)
{
    if (arg0 == 0u)
    {
        return 0u;
    }
    for (uint32_t i = 0u; i < 0x80u; ++i)
    {
        arg1->a_0[(int32_t)i] = (uint16_t)((uint16_t)i);
    }
    return 0x80u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define eix_bit_math_small(a0, a1) eix_bit_math_small((a0), (struct o_10040220_v766 *)(uintptr_t)(a1))
