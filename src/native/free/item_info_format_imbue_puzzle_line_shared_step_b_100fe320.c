/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe320 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_b_100fe320.h"
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"

void item_info_format_imbue_puzzle_line_shared_step_b(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    *out_eax = (XI_AT(-32) item_info_format_imbue_puzzle_line_inner_step_shared_step((struct o_100fe340_0 *)(*out_eax), 0u, 0u, 0u, (*out_edx), (*out_ecx), param_3, param_3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) item_info_format_imbue_puzzle_line_shared_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
