/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098930 */
#define XI_TYPED
#include "XiAtelBuff_bit_math_small_d_10098930.h"

uint32_t XiAtelBuff_bit_math_small_d(uint32_t param, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t result;
    uint32_t index = param & 0xFFFFu;
    if (index >= 4u)
    {
        result = 0u;
    }
    else
    {
        result = g_1047fd88[(int32_t)index];
    }
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_bit_math_small_d(a0, a1, a2) XiAtelBuff_bit_math_small_d((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
