/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_global_state_small_a_101f7290.h"

uint32_t YkWindows_global_state_small_a(uint32_t arg, uint32_t enabled)
{
if (enabled == 0u)
    {
        return 0u;
    }

    return xi_ld32(XI_PTR(unsigned char *, 0x106637b8u + (uint32_t)(arg << 4u)));
    return 0u;
}
