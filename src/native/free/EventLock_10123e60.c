/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventLock_10123e60.h"

uint32_t EventLock(uint32_t param, uint32_t in_eax)
{
const uint8_t al = (uint8_t)param;
    XI_GLOBAL(uint32_t, 0x104e1c3eu) = (uint8_t)(al);
;
    return ((in_eax & 0xFFFFFF00u) | al);
    return 0u;
}
