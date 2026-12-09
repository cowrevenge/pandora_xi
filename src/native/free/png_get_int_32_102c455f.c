/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c455f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_int_32_102c455f.h"

uint32_t png_get_int_32(uint32_t arg1)
{
;

    return xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) * 0x1000000u + xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) * 0x10000u + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 0x100u + xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
    return 0u;
}
