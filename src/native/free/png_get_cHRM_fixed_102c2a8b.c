/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2a8b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_cHRM_fixed_102c2a8b.h"

uint32_t png_get_cHRM_fixed(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if (arg1 == 0u) goto L_102c2b26;
    if (arg2 == 0u) goto L_102c2b26;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 4u) == 0u) goto L_102c2b26;
    if (arg3 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (256));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
        edx = t1;
    }
    if (arg4 != 0u)
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (260));
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
        edx = t2;
    }
    if (arg5 != 0u)
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (264));
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
        edx = t3;
    }
    if (arg6 != 0u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (268));
        xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(t4));
        edx = t4;
    }
    if (arg7 != 0u)
    {
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (272));
        xi_st32(XI_PTR(unsigned char *, arg7) + (0), (uint32_t)(t5));
        edx = t5;
    }
    if (arg8 != 0u)
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (276));
        xi_st32(XI_PTR(unsigned char *, arg8) + (0), (uint32_t)(t6));
        edx = t6;
    }
    if (arg9 != 0u)
    {
        t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (280));
        xi_st32(XI_PTR(unsigned char *, arg9) + (0), (uint32_t)(t7));
        edx = t7;
    }
    if (arg10 != 0u)
    {
        t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (284));
        xi_st32(XI_PTR(unsigned char *, arg10) + (0), (uint32_t)(t8));
    }
    *out_edx = edx;
    return 4u;
L_102c2b26: ;
    return 0u;
    return 0u;
}
