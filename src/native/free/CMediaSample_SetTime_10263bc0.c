/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_SetTime_10263bc0.h"

uint32_t CMediaSample_SetTime(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (arg2 != 0u) goto L_10263bdd;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0xfffffeefu;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    return 0u;
L_10263bdd: ;
    if (arg3 != 0u) goto L_10263c01;
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t2));
    t4 = (t3 & 0xffff00ffu) | (t3 >> 8u & 0xfeu) << 8u | 0x10u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t4));
    *out_edx = t4;
    return 0u;
L_10263c01: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t7 | 0x110u));
    *out_edx = t6;
    return 0u;
    return 0u;
}
