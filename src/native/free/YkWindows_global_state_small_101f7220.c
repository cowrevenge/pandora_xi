/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_global_state_small_101f7220.h"

uint32_t YkWindows_global_state_small(uint32_t flag, uint32_t param)
{
if ((flag & 0xFFu) == 0u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x106637b0u + (uint32_t)(param << 4u)));
    return 0u;
}
