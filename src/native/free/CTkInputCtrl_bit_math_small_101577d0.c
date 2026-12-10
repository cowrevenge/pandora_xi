/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101577d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_bit_math_small_101577d0.h"

uint32_t CTkInputCtrl_bit_math_small(unsigned char *self, uint32_t index, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
if ((int32_t)index < 2)
    {
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + index * 4u + 0x6cu));
        *out_edx = in_edx;
        return (index & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    }

    *out_edx = in_edx;
    return index & 0xFFFFFF00u;
    return 0u;
}
