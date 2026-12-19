/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_put_bits_at_102ca960.h"

void atrac3_enc_put_bits_at(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg3 + (arg2 >> 3u)));
    xi_st8(XI_PTR(unsigned char *, arg3 + (arg2 >> 3u) + 1u), (uint8_t)((uint8_t)(uint32_t)((int32_t)arg1 >> (((arg2 & 7u) + 8u & 0x1fu) < 0x20u ? (arg2 & 7u) + 8u & 0x1fu : 0x1fu))));
    xi_st8(XI_PTR(unsigned char *, arg3 + (arg2 >> 3u)), (uint8_t)((uint8_t)(t1 | (uint32_t)((int32_t)(uint32_t)((int32_t)arg1 >> (((arg2 & 7u) + 8u & 0x1fu) < 0x20u ? (arg2 & 7u) + 8u & 0x1fu : 0x1fu)) >> 8u))));
    *out_edx = arg3 + (arg2 >> 3u);
    (uint32_t)((int32_t)(uint32_t)((int32_t)arg1 >> (((arg2 & 7u) + 8u & 0x1fu) < 0x20u ? (arg2 & 7u) + 8u & 0x1fu : 0x1fu)) >> 8u); return;
}
