/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102744e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_float_math_small_b_102744e0.h"

void SqVec_float_math_small_b(uint32_t arg1)
{
double d1;
    double d2;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)-d1));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)-d2));
    return;
}
