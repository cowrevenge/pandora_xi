/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_GetPositions_10268280.h"

uint32_t CSourceSeeking_GetPositions(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t2));
        edx = t2;
    }
    if (arg3 != 0u)
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(t4));
        edx = t3;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}
