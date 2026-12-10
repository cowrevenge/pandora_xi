/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_bit_math_small_1028f200.h"

void SqsnScene_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(XI_PTR(unsigned char *, arg2 * 0x30u + t1 + 0x2cu), (uint32_t)(arg3));
    *out_edx = t1;
    return;
}
