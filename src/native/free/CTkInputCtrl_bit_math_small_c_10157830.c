/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_bit_math_small_c_10157830.h"

uint32_t CTkInputCtrl_bit_math_small_c(unsigned char *self, uint32_t arg, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
uint32_t result;

    if ((int32_t)arg < 2)
    {
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(arg * 4u) + 0x6fu)));
        result = (arg & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    }
    else
    {
        result = arg & 0xFFFFFF00u;
    }

    *out_edx = in_edx;
    return result;
    return 0u;
}
