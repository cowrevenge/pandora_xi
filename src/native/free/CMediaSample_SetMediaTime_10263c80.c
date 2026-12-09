/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_SetMediaTime_10263c80.h"

uint32_t CMediaSample_SetMediaTime(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (arg2 != 0u) goto L_10263c9a;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0xffffffdfu;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    return 0u;
L_10263c9a: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) | 0x20u;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t4 - t5));
    *out_edx = t4 - t5;
    return 0u;
    return 0u;
}
