/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101577f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_bit_math_small_a_101577f0.h"

uint32_t CTkInputCtrl_bit_math_small_a(unsigned char *self, uint32_t index, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t addr = 0u;
uint32_t eax = index;

    if ((int32_t)eax >= 2)
    {
        eax &= 0xFFFFFF00u;
    }
    else
    {
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(eax << 2) + 0x6Du));
        eax = (eax & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    }

    *out_edx = in_edx;
    return eax;
    return eax;
}
