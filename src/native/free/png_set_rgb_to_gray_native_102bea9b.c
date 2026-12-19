/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bea9b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_rgb_to_gray_native_102bea9b.h"

uint32_t png_set_rgb_to_gray_native(uint32_t arg1)
{
uint32_t t1;
    ;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (113));
    xi_st8(XI_PTR(unsigned char *, arg1) + (113), (uint8_t)((uint8_t)(t1 | 0x10u)));
    return arg1;
    return 0u;
}
