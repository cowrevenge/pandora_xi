/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a6560_101a6560.h"

uint32_t menu_mcrselop_fn_101a6560(struct menu_mcrselop *self, uint32_t flagByte, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t t1;
    uint32_t edx;

    if ((uint8_t)flagByte == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)flagByte;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st8(XI_PTR(unsigned char *, t1 + 0x235eu), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, t1 + 0x235du), (uint8_t)(0u));
        eax = t1;
    }
    *out_edx = in_edx & 0xffffff00u;
    return eax;
}
