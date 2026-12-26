/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fee70 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_a_100fee70.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_100fee40.h"

void item_info_format_imbue_puzzle_line_shared_step_a(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    uintptr_t pcVar1;
    pcVar1 = (item_info_format_imbue_puzzle_line_shared_step_a_inner_step(*out_edx, *out_ecx, *out_eax, out_eax, &pnx_callee_ecx, out_edx), *out_eax);
    if ((pcVar1 == 0) || (((struct o_100fedc0_1 *)pcVar1)->f_0 != '\x02'))
    {
        pcVar1 = 0x0;
    }
    *out_eax = pcVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_a(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5))
