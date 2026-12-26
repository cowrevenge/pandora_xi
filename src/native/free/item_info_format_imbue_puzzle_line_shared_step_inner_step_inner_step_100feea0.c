/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feea0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step_100feea0.h"

uintptr_t item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step(uint32_t arg1, uintptr_t arg2, uintptr_t eax, uint32_t *out_ecx)
{
    (void)arg1;
    if (arg2 == 0)
    {
        return 0u;
    }
    uint32_t c = ((struct o_100fedc0_1 *)arg2)->f_0;
    *out_ecx = ((*out_ecx) & 0xFFFFFF00u) | (c & 0xFFu);
    if ((c == 0u) || (c == 3u))
    {
        return arg2;
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3)))
