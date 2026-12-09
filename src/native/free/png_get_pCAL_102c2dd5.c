/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2dd5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_pCAL_102c2dd5.h"

uint32_t png_get_pCAL(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (9)) & 4u) == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg3 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg4 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg5 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg6 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg7 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg8 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg9 == 0u)
    {
        edx = arg9;
        goto L_102c2e68;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (160));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (164));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (168));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2) + (180));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg2) + (181));
    xi_st32(XI_PTR(unsigned char *, arg7) + (0), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (172));
    xi_st32(XI_PTR(unsigned char *, arg8) + (0), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (176));
    xi_st32(XI_PTR(unsigned char *, arg9) + (0), (uint32_t)(t7));
    eax = 0x400u;
    edx = arg9;
L_102c2e6a: ;
    *out_edx = edx;
    return eax;
L_102c2e68: ;
    eax = 0u;
    goto L_102c2e6a;
    return eax;
}
