/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_bit_math_small_a_10254740.h"

uint32_t png_bit_math_small_a(unsigned char *self, uint32_t *out_edx)
{
const uint32_t edx = xi_ld32(self + (36));
    *out_edx = edx;

    if (edx == 0u)
    {
        return 0u;
    }

    const uint32_t eax = (uint32_t)(xi_ld32(self + (40)) - edx);
    return (uint32_t)((int32_t)eax >> 3);
    return eax;
}
