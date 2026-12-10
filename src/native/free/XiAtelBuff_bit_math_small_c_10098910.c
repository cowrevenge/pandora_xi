/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_c_10098910.h"

uint32_t XiAtelBuff_bit_math_small_c(uint32_t arg)
{
const uint32_t idx = arg & 0xFFFFu;

    if (idx >= 4u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x1047fc28u + idx * 4u));
    return 0u;
}
