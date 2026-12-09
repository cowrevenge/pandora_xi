/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6962.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_use_merged_upsample_102f6962.h"

uint32_t D3DX_use_merged_upsample(uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld8(XI_PTR(unsigned char *, in_edx) + (72)) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld8(XI_PTR(unsigned char *, in_edx) + (264)) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, in_edx) + (36)) != 3u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, in_edx) + (32)) != 3u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, in_edx) + (40)) != 2u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, in_edx) + (100)) != 3u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_edx) + (196))) + (8)) != 2u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102f69d0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, in_edx) + (196));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (92)) != 1u)
    {
        eax = 1u;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (176)) != 1u)
    {
        eax = 1u;
        edx = in_edx;
        goto L_102f69d0;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) > 2)
    {
        eax = 1u;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (96)) != 1u)
    {
        eax = 1u;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (180)) != 1u)
    {
        eax = 1u;
        edx = in_edx;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (36)) != xi_ld32(XI_PTR(unsigned char *, in_edx) + (276)))
    {
        eax = 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, in_edx) + (276));
        goto L_102f69d0;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, in_edx) + (276));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != edx)
    {
        eax = 1u;
        goto L_102f69d0;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (204)) == edx)
    {
        eax = 1u;
        goto L_102f69d2;
    }
    eax = 1u;
L_102f69d0: ;
    eax = eax & 0xffffff00u;
L_102f69d2: ;
    *out_edx = edx;
    return eax;
    return eax;
}
