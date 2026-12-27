/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098a40 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_f_10098a40.h"

uint32_t XiAtelBuff_bit_math_small_f(uint32_t param)
{
    uint32_t index = param & 0xFFFFu;
    if (index >= 0x40u)
    {
        return 0u;
    }
    return g_1047fda8[(int32_t)index];
    return 0u;
}
