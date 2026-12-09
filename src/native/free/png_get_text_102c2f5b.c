/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2f5b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_text_102c2f5b.h"

uint32_t png_get_text(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 == 0u) goto L_102c2f90;
    if (arg2 == 0u) goto L_102c2f90;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) <= 0) goto L_102c2f90;
    if (arg3 != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    }
    if (arg4 == 0u)
    {
        edx = 0u;
    }
    else
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
        edx = t2;
    }
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
L_102c2f90: ;
    if (arg4 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    }
    *out_edx = 0u;
    return 0u;
    return 0u;
}
