/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027b080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuatMul_NegateInPlace_1027b080.h"

void SqQuatMul_NegateInPlace(uint32_t arg1)
{
double d1;
    double d2;
    double d3;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)-d1));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)-d2));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)-d3));
    return;
}
