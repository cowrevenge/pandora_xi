/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gzZonePintPrintFlgSet_100fc140.h"

uint32_t gzZonePintPrintFlgSet(uint32_t ptr, uint32_t param)
{
if (ptr == 0u)
    {
        return 0u;
    }

    xi_st8(XI_PTR(unsigned char *, ptr) + (246792), (uint8_t)((uint8_t)param));
    return (ptr & 0xFFFFFF00u) | 1u;
    return 0u;
}
