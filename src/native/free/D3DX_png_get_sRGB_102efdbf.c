/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efdbf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_get_sRGB_102efdbf.h"

uint32_t D3DX_png_get_sRGB(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;

    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102efde7;
    }
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_102efde7;
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x800u) == 0u)
    {
        edx = in_edx;
        goto L_102efde7;
    }
    if (arg3 == 0u)
    {
        edx = arg3;
        goto L_102efde7;
    }
    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (44));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    *out_edx = arg3;
    return 0x800u;
L_102efde7: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
