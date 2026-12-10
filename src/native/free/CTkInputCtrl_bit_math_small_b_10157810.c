/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_bit_math_small_b_10157810.h"

uint32_t CTkInputCtrl_bit_math_small_b(unsigned char *self, uint32_t arg, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
*out_edx = in_edx; /* original never writes edx */

    if ((int32_t)arg < 2)
    {
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(arg * 4u) + 0x6Eu)));
        return (arg & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    }

    return arg & 0xFFFFFF00u;
    return 0u;
}
