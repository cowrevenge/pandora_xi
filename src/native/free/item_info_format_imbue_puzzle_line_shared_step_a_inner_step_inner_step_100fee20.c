/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fee20 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step_100fee20.h"

uintptr_t item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(uint32_t arg1, uintptr_t arg2)
{
    (void)arg1;
    uintptr_t eax = arg2;
    if (eax == 0)
    {
        return 0u;
    }
    uint32_t cl = ((struct o_100fedc0_1 *)eax)->f_0;
    if ((cl == 0u) || (cl == 2u))
    {
        return eax;
    }
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(a0, a1) ((uint32_t)(uintptr_t)item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step((a0), (uintptr_t)(uintptr_t)(a1)))
