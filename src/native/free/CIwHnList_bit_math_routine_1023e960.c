/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnList_bit_math_routine_1023e960.h"

void CIwHnList_bit_math_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t t1;

    if ((uint8_t)arg3 == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0x28u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0x14u));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0x20u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0x30u));
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
    t1 = (arg1 & 3u) * xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    return;
}
