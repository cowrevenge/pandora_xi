/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101011a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_bp_101011a0.h"

uint32_t item_bit_math_small_bp(uint32_t arg1, uint32_t arg2)
{
return ((uint16_t)arg1 * 5u & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10362afcu + (uint16_t)arg1 * 0x14u + (uint16_t)arg2));
    return 0u;
}
