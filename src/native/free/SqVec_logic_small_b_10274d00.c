/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_logic_small_b_10274d00.h"

void SqVec_logic_small_b(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t2));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)((uint16_t)t3));
    *out_edx = ((in_edx | t1) & 0xffff0000u) | t2;
    return;
}
