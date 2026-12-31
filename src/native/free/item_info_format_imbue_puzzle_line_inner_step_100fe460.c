/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe460 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_inner_step_100fe460.h"
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"

void item_info_format_imbue_puzzle_line_inner_step(uintptr_t param_1, uintptr_t param_2, struct o_100fe320_2 *param_3, struct o_10002f00_r *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_5;
    *out_ecx = (uintptr_t)param_4;
    *out_edx = (uintptr_t)param_3;
    *out_eax = (XI_AT(-32) item_info_format_imbue_puzzle_line_inner_step_shared_step((struct o_100fe340_0 *)param_3, (uintptr_t)param_4, param_5, 1, param_1, param_2, param_5, param_5));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) item_info_format_imbue_puzzle_line_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100fe320_2 *)(uintptr_t)(a2), (struct o_10002f00_r *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
