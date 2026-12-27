/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101088a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_GetPrevBlock_101088a0.h"

uint32_t NetCellFont_GetPrevBlock(uint32_t param, unsigned char *ecx0, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_ecx)
{
const uint16_t w = xi_ld16(XI_PTR(unsigned char *, param) + (4));

    if (w == 0u)
    {
        /* Original: mov cx, 0 leaves the high 16 bits of ecx unchanged. */
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(ecx0) & 0xFFFF0000u));

        /* edx is never written by the original, so leave it alone. */
        return 0u;
    }

    /* Original: mov cx, w; and ecx, 0xffff -> ecx = zero-extended w. */
    *out_ecx = (uint32_t)w;

    /* Original: sub eax, ecx with eax = param. */
    return (uint32_t)(param - (uint32_t)w);
    return eax;
}
