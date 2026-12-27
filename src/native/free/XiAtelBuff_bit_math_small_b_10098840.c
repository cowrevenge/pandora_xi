/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098840 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_b_10098840.h"

uint32_t XiAtelBuff_bit_math_small_b(uint32_t arg)
{
    if (((uint32_t)((uint16_t)arg)) >= 4u)
    {
        return 0u;
    }
    uint32_t index = arg & 0xffffu;
    return g_1047fd68[(int32_t)index];
    return 0u;
}
