/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetEntryFieldB_101f7240.h"

uint32_t YkWindows_GetEntryFieldB(unsigned char *self, uint32_t index)
{
(void)self;

    if ((XI_GLOBAL(uint32_t, 0x106637A8u)) == 0u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x106637B4u + (uint32_t)(index << 4)));
    return 0u;
}
