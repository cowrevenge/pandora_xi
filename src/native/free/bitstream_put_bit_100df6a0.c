/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df6a0 */
#define XI_TYPED
#include "bitstream_put_bit_100df6a0.h"

void bitstream_put_bit(uint8_t *arg1, uint32_t arg2, uintptr_t arg3)
{
    arg1[(int32_t)(arg2 >> 3u)] = (uint8_t)((uint8_t)(((uint8_t)(((arg2 & 7u) != 0u) ? ((uint8_t)(((uint8_t)arg3) << (arg2 & 7u))) : ((uint8_t)arg3))) + (((uint8_t)(~((uint8_t)(((arg2 & 7u) != 0u) ? ((uint8_t)(1u << (arg2 & 7u))) : 1u)))) & arg1[(int32_t)(arg2 >> 3u)])));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bitstream_put_bit(a0, a1, a2) bitstream_put_bit((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
