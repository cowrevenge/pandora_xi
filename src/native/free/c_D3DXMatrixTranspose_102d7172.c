/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d7172.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXMatrixTranspose_102d7172.h"

void c_D3DXMatrixTranspose(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
double d1;
    double d10;
    double d12;
    double d2;
    double d4;
    double d6;
    double d8;
    uint32_t edx;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)d2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)d4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t5));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)d6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t7));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)d8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t9));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)d10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t11));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)d12));
    if (arg1 == arg2)
    {
        edx = t11;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
        xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (60));
        xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t15));
        edx = t14;
    }
    *out_edx = edx;
    return;
}
