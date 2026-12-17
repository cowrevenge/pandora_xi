/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4x4_Transpose_1006d460.h"

uint32_t Mat4x4_Transpose(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg2) + (44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (60));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t15));
    *out_edx = t14;
    return t15;
    return 0u;
}
