/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0b9b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_chop_102f0b9b.h"

void D3DX_png_do_chop(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 0x10u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
        {
            ecx = xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            edx = arg2;
        }
        else
        {
            ecx = xi_ld8(XI_PTR(unsigned char *, arg1) + (10)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            edx = arg2;
            esi = arg2;
            edi = ecx;
L_102f0bba: ;
            t1 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t1));
            if (edi != 1u)
            {
                ecx = (ecx & 0xffffff00u) | t1;
                edx = edx + 2u;
                esi = esi + 1u;
                edi = edi - 1u;
                goto L_102f0bba;
            }
            ecx = (ecx & 0xffffff00u) | t1;
            edx = edx + 2u;
        }
        t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st8(XI_PTR(unsigned char *, arg1) + (9), (uint8_t)(8u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (11), (uint8_t)((uint8_t)(t2 << 3u)));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t2 * t3));
        edx = (edx & 0xffffff00u) | (uint8_t)(t2 << 3u);
    }
    *out_edx = edx;
    return;
}
