/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "event_flag_bitmap_set_100af2c0.h"

void event_flag_bitmap_set(uint32_t arg1)
{
xi_st8(XI_PTR(unsigned char *, 0x10487fe0u + (uint32_t)((int32_t)arg1 >> 3u)), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x10487fe0u + (uint32_t)((int32_t)arg1 >> 3u))) | ((arg1 & 7u) != 0u ? (uint8_t)(1u << (arg1 & 7u)) : 1u))));
    return;
}
