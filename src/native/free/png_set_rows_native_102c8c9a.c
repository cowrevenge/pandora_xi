/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c8c9a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_rows_native_102c8c9a.h"

uint32_t png_set_rows_native(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
;

    xi_st32(XI_PTR(unsigned char *, arg1) + (540), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (536), (uint32_t)(arg2));
    return arg1;
    return 0u;
}
