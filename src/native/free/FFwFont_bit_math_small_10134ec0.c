/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFont_bit_math_small_10134ec0.h"

void FFwFont_bit_math_small(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)(((t1 ^ t2) & 3u) ^ t2)));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)(((t1 ^ t2 ^ t2 ^ t3) & 3u) ^ t3)));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (1))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (2))));
    return;
}
