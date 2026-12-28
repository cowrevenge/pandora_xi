/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0e17 */
#define XI_TYPED
#include "D3DX_png_build_grayscale_palette_102f0e17.h"

uintptr_t D3DX_png_build_grayscale_palette(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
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
            if (arg1 == 2u)
            {
                goto L_102f0e4c;
            }
            if (arg1 == 4u)
            {
                goto L_102f0e44;
            }
            if ((arg1 - 4u) == 4u)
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
    L_102f0e5b:;
        if (((int32_t)edx) > 0)
        {
            eax = arg2 + 2u;
            ecx = 0u;
        L_102f0e64:;
            ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)ecx);
            ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)ecx);
            *((uint8_t *)eax) = (uint8_t)((uint8_t)ecx);
            if (edx != 1u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (3));
                ecx = ecx + esi;
                edx = edx - 1u;
                goto L_102f0e64;
            }
            eax = (uintptr_t)(((uint8_t *)eax) + (3));
            edx = edx - 1u;
        }
    }
    *out_edx = edx;
    return eax;
L_102f0e44:;
    eax = arg1 - 4u;
    edx = 0x10u;
    loc_c = 0x11u;
L_102f0e49:;
    esi = loc_c;
    goto L_102f0e5b;
L_102f0e4c:;
    eax = arg1 - 2u;
    edx = 4u;
    loc_c = 0x55u;
    goto L_102f0e49;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_build_grayscale_palette(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)D3DX_png_build_grayscale_palette((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
