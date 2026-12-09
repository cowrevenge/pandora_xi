/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_global_state_small_101f7180.h"

uint32_t YkWndListItem_global_state_small(uint32_t entry_edx, uint32_t *out_edx)
{
const uint32_t b = (XI_GLOBAL(uint32_t, 0x106637a8u));
    const uint32_t m = (XI_GLOBAL(uint32_t, 0x106637dcu));

    *out_edx = entry_edx;

    return (b != 0u ? 0xFFFFFFFFu : 0u) & m;
    return 0u;
}
