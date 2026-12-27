/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098a20 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_e_10098a20.h"

uint32_t XiAtelBuff_bit_math_small_e(uint32_t arg, uint32_t eax)
{
    uint16_t ax = (uint16_t)arg;
    if (ax >= 0x40u)
    {
        return 0u;
    }
    return g_1047fc48[(int32_t)((uint32_t)ax)];
    return 0u;
}
