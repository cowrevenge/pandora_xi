/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1ee1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_sRGB_102f1ee1.h"

uint32_t D3DX_png_set_sRGB(uint32_t entry_eax, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
if (arg1 == 0u)
    {
        *out_edx = in_edx;
        return entry_eax;
    }

    if (arg2 == 0u)
    {
        *out_edx = in_edx;
        return arg2;
    }

    *out_ecx = (in_ecx & 0xFFFFFF00u) | (arg3 & 0xFFu);

    const uint32_t p9 = arg2 + 9u;
    xi_st8(XI_PTR(unsigned char *, p9) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, p9) + (0)) | 8u)));
    xi_st8(XI_PTR(unsigned char *, arg2) + (44), (uint8_t)((uint8_t)arg3));

    *out_edx = in_edx;
    return arg2;
    return 0u;
}
