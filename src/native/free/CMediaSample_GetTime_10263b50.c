/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_GetTime_10263b50.h"

uint32_t CMediaSample_GetTime(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >> 8u & 1u) goto L_10263b95;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if ((ecx & 0x10u) != 0u) goto L_10263b69;
    return 0x80040249u;
L_10263b69: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + 1u;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
    t6 = t4 + (t5 + 1u < t5);
    xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(t6));
    *out_edx = t6;
    return 0x40270u;
L_10263b95: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(t10));
    *out_edx = t9;
    return 0u;
    return 0u;
}
