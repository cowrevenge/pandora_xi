/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "swap_bytes_u16_1000d0f0.h"

uint32_t swap_bytes_u16(uint32_t param)
{
uint32_t ecx = param;
    uint32_t eax = (uint32_t)((int32_t)param >> 8);

    ecx <<= 8;
    return eax | ecx;
    return eax;
}
