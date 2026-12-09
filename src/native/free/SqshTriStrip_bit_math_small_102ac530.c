/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ac530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_bit_math_small_102ac530.h"

void SqshTriStrip_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;

    if ((int32_t)arg2 >= 9) goto L_102ac54b;
    t1 = arg2 & ((int32_t)arg2 < 0) - 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(t1));
    *out_edx = arg1;
    return;
L_102ac54b: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(9u));
    return;
}
