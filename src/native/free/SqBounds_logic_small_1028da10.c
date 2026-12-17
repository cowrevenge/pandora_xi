/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028da10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBounds_logic_small_1028da10.h"

uint32_t SqBounds_logic_small(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t5));
    *out_edx = t4;
    return t5;
    return 0u;
}
