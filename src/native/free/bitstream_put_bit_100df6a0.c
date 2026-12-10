/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bitstream_put_bit_100df6a0.h"

void bitstream_put_bit(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
xi_st8(XI_PTR(unsigned char *, arg1 + (arg2 >> 3u)), (uint8_t)((uint8_t)((uint8_t)((arg2 & 7u) != 0u ? (uint8_t)((uint8_t)arg3 << (arg2 & 7u)) : (uint8_t)arg3) + ((uint8_t)~(uint8_t)((arg2 & 7u) != 0u ? (uint8_t)(1u << (arg2 & 7u)) : 1u) & xi_ld8(XI_PTR(unsigned char *, arg1 + (arg2 >> 3u)))))));
    return;
}
