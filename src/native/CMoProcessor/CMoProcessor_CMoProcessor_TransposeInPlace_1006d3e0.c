/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_CMoProcessor_TransposeInPlace_1006d3e0.h"

void CMoProcessor_CMoProcessor_TransposeInPlace(uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    double d6;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
    t3 = arg_0x4;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4));
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8));
    arg_0x4 = (uint32_t)(t2);
    t7 = xi_ld32(XI_PTR(unsigned char *, t3) + (44));
    t8 = xi_ld32(XI_PTR(unsigned char *, t3) + (16));
    t9 = xi_ld32(XI_PTR(unsigned char *, t3) + (32));
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(t8));
    t10 = xi_ld32(XI_PTR(unsigned char *, t3) + (48));
    xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(t9));
    t11 = xi_ld32(XI_PTR(unsigned char *, t3) + (36));
    xi_stf32(XI_PTR(unsigned char *, t3) + (16), (uint32_t)((float)d5));
    xi_st32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)(t10));
    t12 = xi_ld32(XI_PTR(unsigned char *, t3) + (52));
    xi_st32(XI_PTR(unsigned char *, t3) + (24), (uint32_t)(t11));
    t13 = xi_ld32(XI_PTR(unsigned char *, t3) + (56));
    xi_stf32(XI_PTR(unsigned char *, t3) + (32), (uint32_t)((float)d6));
    xi_st32(XI_PTR(unsigned char *, t3) + (28), (uint32_t)(t12));
    t14 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t3) + (44), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, t3) + (36), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, t3) + (48), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, t3) + (52), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, t3) + (56), (uint32_t)(t7));
    return;
}
