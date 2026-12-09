/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2d8a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_oFFs_102c2d8a.h"

uint32_t png_get_oFFs(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x100u) == 0u)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg3 == 0u)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg4 == 0u)
    {
        edx = in_edx;
        goto L_102c2dcf;
    }
    if (arg5 == 0u)
    {
        edx = arg5;
        goto L_102c2dcf;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (100));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (104));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (108));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
    eax = 0x100u;
    edx = arg5;
L_102c2dd1: ;
    *out_edx = edx;
    return eax;
L_102c2dcf: ;
    eax = 0u;
    goto L_102c2dd1;
    return eax;
}
