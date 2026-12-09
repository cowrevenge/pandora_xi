/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c8507.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_sRGB_102c8507.h"

void png_set_sRGB(uint32_t param1, uint32_t param2, uint32_t param3)
{
if (param1 != 0u && param2 != 0u)
    {
        const uint32_t addr9 = param2 + 9u;
        xi_st8(XI_PTR(unsigned char *, addr9) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr9) + (0)) | 8u)));
        xi_st8(XI_PTR(unsigned char *, param2) + (44), (uint8_t)((uint8_t)param3));
    }
}
