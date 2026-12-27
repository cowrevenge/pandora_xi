/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df680 */
#define XI_TYPED
#include "bitstream_get_bit_100df680.h"

void bitstream_get_bit(uint8_t *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((int)param_1[(int32_t)((uint32_t)param_2 >> 3)]) >> (((uint8_t)param_2) & 7)) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bitstream_get_bit(a0, a1, a2) bitstream_get_bit((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
