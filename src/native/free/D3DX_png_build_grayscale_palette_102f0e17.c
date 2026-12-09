/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0e17.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_build_grayscale_palette_102f0e17.h"

void D3DX_png_build_grayscale_palette(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;

    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (arg1 == 1u)
        {
            eax = arg1 - 1u;
            edx = 2u;
            esi = 0xffu;
        }
        else
        {
            if (arg1 == 2u) goto L_102f0e4c;
            if (arg1 == 4u) goto L_102f0e44;
            if (arg1 - 4u == 4u)
            {
                eax = arg1 - 8u;
                edx = 0x100u;
                esi = 1u;
            }
            else
            {
                eax = arg1 - 8u;
                edx = 0u;
                esi = 0u;
            }
        }
L_102f0e5b: ;
        if ((int32_t)edx > 0)
        {
            eax = arg2 + 2u;
            ecx = 0u;
L_102f0e64: ;
            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)ecx));
            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)ecx));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
            if (edx != 1u)
            {
                eax = eax + 3u;
                ecx = ecx + esi;
                edx = edx - 1u;
                goto L_102f0e64;
            }
            eax = eax + 3u;
            edx = edx - 1u;
        }
    }
    *out_edx = edx;
    return;
L_102f0e44: ;
    eax = arg1 - 4u;
    edx = 0x10u;
    loc_c = 0x11u;
L_102f0e49: ;
    esi = loc_c;
    goto L_102f0e5b;
L_102f0e4c: ;
    eax = arg1 - 2u;
    edx = 4u;
    loc_c = 0x55u;
    goto L_102f0e49;
}
