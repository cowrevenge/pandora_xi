/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameYearGet_10103a80.h"

uint32_t ntGameYearGet(unsigned char *self, uint32_t param)
{
(void)self;

    uint64_t product = (uint64_t)0x1AF83441u * (uint64_t)param;
    uint32_t edx = (uint32_t)(product >> 32);
    return edx >> 17;
    return 0u;
}
