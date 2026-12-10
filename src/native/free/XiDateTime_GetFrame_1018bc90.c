/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetFrame_1018bc90.h"

uint32_t XiDateTime_GetFrame(unsigned char *self)
{
int32_t val = (int32_t)xi_ld32(self + (0));
    return (uint32_t)(val % 60);
    return 0u;
}
