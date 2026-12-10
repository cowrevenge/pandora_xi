/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_d_10098930.h"

uint32_t XiAtelBuff_bit_math_small_d(uint32_t param, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t result;
    uint32_t index = param & 0xFFFFu;

    if (index >= 4u)
    {
        result = 0u;
    }
    else
    {
        result = xi_ld32(XI_PTR(unsigned char *, 0x1047fd88u + index * 4u));
    }

    *out_edx = in_edx; /* original does not modify edx */
    return result;
    return 0u;
}
