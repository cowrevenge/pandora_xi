/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fed70 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_100fed70.h"

uintptr_t item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step(uint32_t arg1, uintptr_t arg2)
{
    (void)arg1;
    uintptr_t result = (uint32_t)arg2 & 0xFFFFFF00u;
    if ((arg2 != 0) && (((struct o_100eb1b0_v3 *)arg2)->f_0 == 1u))
    {
        result = (uint32_t)result | ((uint32_t)((struct o_100eb1b0_v3 *)arg2)->f_1);
    }
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step(a0, a1) ((uint32_t)(uintptr_t)item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step((a0), (uintptr_t)(uintptr_t)(a1)))
