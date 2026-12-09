/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2baa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_iCCP_102c2baa.h"

uint32_t png_get_iCCP(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x1000u) == 0u)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg3 == 0u)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg5 == 0u)
    {
        edx = in_edx;
        goto L_102c2c03;
    }
    if (arg6 == 0u)
    {
        edx = arg6;
        goto L_102c2c03;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (196));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (200));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (204));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2) + (208));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t4));
    eax = 0x1000u;
    edx = arg4;
L_102c2c05: ;
    *out_edx = edx;
    return eax;
L_102c2c03: ;
    eax = 0u;
    goto L_102c2c05;
    return eax;
}
