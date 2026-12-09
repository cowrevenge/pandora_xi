/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnList_bit_math_routine_a_1023e9a0.h"

void CIwHnList_bit_math_routine_a(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    if (arg1 != 0u) goto L_1023e9c8;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0x40u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0x60u));
    return;
L_1023e9c8: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0x60u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0x40u));
    t1 = (arg1 & 3u) << 6u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    t2 = (arg1 >> 2u & 1u) * 0x60u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t2));
    *out_edx = t1;
    return;
}
