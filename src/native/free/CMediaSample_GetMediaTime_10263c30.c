/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_GetMediaTime_10263c30.h"

uint32_t CMediaSample_GetMediaTime(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) & 0x20u) != 0u) goto L_10263c42;
    return 0x80040251u;
L_10263c42: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t4 = t3 + xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t4));
    t8 = t5 + (uint32_t)((int32_t)t6 >> 0x1fu) + (t3 + t7 < t3);
    xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(t8));
    *out_edx = t8;
    return 0u;
    return 0u;
}
