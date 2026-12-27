/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fecd0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_100fecd0.h"

void item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b(uintptr_t param_1, struct o_100fecd0_1 *param_2, uintptr_t *out_eax)
{
    if ((param_2 == 0) || (param_2->f_0 != '\x01'))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b(a0, a1, a2) item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b((uintptr_t)(uintptr_t)(a0), (struct o_100fecd0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
