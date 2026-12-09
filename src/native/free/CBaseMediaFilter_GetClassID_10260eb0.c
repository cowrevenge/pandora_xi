/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseMediaFilter_GetClassID_10260eb0.h"

uint32_t CBaseMediaFilter_GetClassID(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg2 != 0u) goto L_10260ec0;
    return 0x80004003u;
L_10260ec0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t4));
    *out_edx = t3;
    return 0u;
    return 0u;
}
