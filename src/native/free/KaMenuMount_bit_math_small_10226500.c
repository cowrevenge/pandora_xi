/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_bit_math_small_10226500.h"

uint32_t KaMenuMount_bit_math_small(uint32_t *out_edx)
{
uint32_t t1;

    XI_GLOBAL(uint32_t, 0x10667044u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10667048u) = (uint32_t)(0u);
;
    t1 = (XI_GLOBAL(uint32_t, 0x10667044u)) | 0xff000000u;
    XI_GLOBAL(uint32_t, 0x10667044u) = (uint32_t)(t1);
;
    *out_edx = 0x10667044u;
    return t1;
    return 0u;
}
