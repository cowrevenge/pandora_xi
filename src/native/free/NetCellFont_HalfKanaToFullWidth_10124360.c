/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_HalfKanaToFullWidth_10124360.h"

void NetCellFont_HalfKanaToFullWidth(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
if ((uint8_t)arg2 > 0xa0u)
    {
        if ((uint8_t)arg2 < 0xe0u)
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x1036e3b8u + (uint32_t)(int16_t)(((in_eax & 0xffff0000u) | (uint8_t)arg2) * 2u - 0x140u)))));
            xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x1036e3b9u + (uint32_t)(int16_t)(((in_eax & 0xffff0000u) | (uint8_t)arg2) * 2u - 0x140u)))));
        }
    }
    return;
}
