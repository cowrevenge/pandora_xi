/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aec00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_bit_math_small_101aec00.h"

uint32_t FsSkb_bit_math_small(unsigned char *self, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = xi_ld32(self + (44));
    int32_t v = (int32_t)eax;

    if (v < 0 || v > 1)
    {
        eax &= 0xFFFFFF00u;
    }
    else
    {
        eax = (eax & 0xFFFFFF00u) | 1u;
    }

    *out_edx = in_edx; /* edx is unchanged by the original */
    return eax;
    return eax;
}
