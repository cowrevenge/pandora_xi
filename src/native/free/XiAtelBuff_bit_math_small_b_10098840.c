/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_b_10098840.h"

uint32_t XiAtelBuff_bit_math_small_b(uint32_t arg)
{
if ((uint32_t)(uint16_t)arg >= 4u)
    {
        return 0u;
    }

    const uint32_t index = arg & 0xffffu;
    return xi_ld32(XI_PTR(unsigned char *, 0x1047fd68u + index * 4u));
    return 0u;
}
