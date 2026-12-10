/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeRoot_SetJob_1024c910.h"

void JkJobChangeRoot_SetJob(unsigned char *self, uint32_t value)
{
if ((int32_t)value >= 0 || (int32_t)value < 0x18)
    {
        xi_st32(self + (24), (uint32_t)(value));
    }
}
