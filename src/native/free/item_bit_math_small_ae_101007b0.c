/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101007b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_ae_101007b0.h"

void item_bit_math_small_ae(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (54));
    xi_st8(XI_PTR(unsigned char *, arg1) + (54), (uint8_t)((uint8_t)(t1 + (uint8_t)((uint8_t)arg3 + (uint8_t)(arg2 << 5u)))));
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(t1 + (uint8_t)((uint8_t)arg3 + (uint8_t)(arg2 << 5u)));
    return;
}
