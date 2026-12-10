/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_get_bit_102cf4a0.h"

uint32_t atrac3_dec_get_bit(uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t1));
    t3 = xi_ld8(XI_PTR(unsigned char *, ((int32_t)t2 >> 3u) + xi_ld32(XI_PTR(unsigned char *, arg1) + (60))));
    return t3 >> (7u - (t2 & 7u) & 0x1fu) & 1u;
    return 0u;
}
