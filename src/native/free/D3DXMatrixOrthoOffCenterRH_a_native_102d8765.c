/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8765.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixOrthoOffCenterRH_a_native_102d8765.h"

uint32_t D3DXMatrixOrthoOffCenterRH_a_native(uint32_t arg1, uint32_t arg2)
{
double d1;
    double d2;
    double d3;
    uint32_t t4;
    ;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)-d1));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)-d2));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)-d3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t4));
    return arg1;
    return 0u;
}
