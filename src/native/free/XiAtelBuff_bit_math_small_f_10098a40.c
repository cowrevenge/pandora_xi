/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_f_10098a40.h"

uint32_t XiAtelBuff_bit_math_small_f(uint32_t param)
{
const uint32_t index = param & 0xFFFFu;

    if (index >= 0x40u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x1047fda8u + index * 4u));
    return 0u;
}
