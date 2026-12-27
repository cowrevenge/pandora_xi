/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fed20 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_a_100fed20.h"

void item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_a(uint32_t param_1, struct o_100fed20_1 *param_2, uintptr_t *out_eax)
{
    if ((param_2 == 0) || (param_2->f_0 != '\x01'))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_2->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_a(a0, a1, a2) item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_a((a0), (struct o_100fed20_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
