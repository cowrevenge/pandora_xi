/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Color_logic_small_1003e2c0.h"

uint32_t Color_logic_small(unsigned char *self, uint32_t src, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax = src;

    *out_eax = eax;

    edx = (edx & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (0));
    *out_edx = edx;
    xi_st8(self + (2), (uint8_t)((uint8_t)edx));

    edx = (edx & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (2));
    *out_edx = edx;
    xi_st8(self + (1), (uint8_t)((uint8_t)edx));

    edx = (edx & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (4));
    *out_edx = edx;
    xi_st8(self + (0), (uint8_t)((uint8_t)edx));

    eax = (eax & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, src) + (6));
    *out_eax = eax;
    xi_st8(self + (3), (uint8_t)((uint8_t)eax));

    return eax;
    return eax;
}
