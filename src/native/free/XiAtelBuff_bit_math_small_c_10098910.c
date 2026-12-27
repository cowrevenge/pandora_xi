/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098910 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_c_10098910.h"

uint32_t XiAtelBuff_bit_math_small_c(uint32_t arg)
{
    uint32_t idx = arg & 0xFFFFu;
    if (idx >= 4u)
    {
        return 0u;
    }
    return g_1047fc28[(int32_t)idx];
    return 0u;
}
