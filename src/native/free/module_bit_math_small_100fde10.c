/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fde10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_100fde10.h"

uint32_t module_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) * 0x64u;
    *out_edx = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    return xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) * 0x64u - t1 - xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    return 0u;
}
