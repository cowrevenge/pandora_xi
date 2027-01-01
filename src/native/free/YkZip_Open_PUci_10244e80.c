/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_Open_PUci_10244e80.h"

uint32_t YkZip_Open_PUci(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;

    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) != 2u)
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) - 2u;
            edx = 0x31u;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) - 2u;
            edx = 0x32u;
        }
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669078u)) + 0x2cu), (uint32_t)(edx));
    }
    *out_edx = edx;
    return eax;
}
