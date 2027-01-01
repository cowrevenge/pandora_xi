/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feef0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_100feef0.h"
#include "item_info_format_imbue_puzzle_line_shared_step_inner_step_100feec0.h"

void item_info_format_imbue_puzzle_line_shared_step(uintptr_t param_1, uintptr_t param_2, struct o_100feec0_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    uintptr_t pcVar1;
    pcVar1 = (uintptr_t)(item_info_format_imbue_puzzle_line_shared_step_inner_step((*out_edx), (*out_ecx), ((struct o_100feec0_2 *)(*out_eax)), out_eax, &pnx_callee_ecx, out_edx), ((struct o_100feef0_v9 *)(*out_eax)));
    if ((((struct o_100feef0_v9 *)pcVar1) == 0) || (((struct o_100feef0_v9 *)pcVar1)->f_0 != '\x03'))
    {
        pcVar1 = 0x0;
    }
    *out_eax = (uintptr_t)((struct o_100feec0_2 *)pcVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100feec0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
