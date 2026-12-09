/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameHourGet_10103b10.h"

uint32_t ntGameHourGet(uint32_t param, uint32_t *out_edx)
{
uint32_t rem = param % 0xd80u;
    uint64_t prod = (uint64_t)0x38e38e39u * (uint64_t)rem;
    uint32_t edx = (uint32_t)(prod >> 32);
    edx >>= 5;
    *out_edx = edx;
    return edx;
    return 0u;
}
