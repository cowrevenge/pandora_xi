/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe490 */
#define XI_TYPED
#include "item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_wrapper_100fe490.h"
#include "item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_100fe4c0.h"

uint32_t item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_wrapper(uintptr_t *arg4, uintptr_t arg5, uint32_t arg1, uint32_t arg2, struct o_100fe320_2 *arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    t1 = (XI_AT(-32) item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper((struct o_100de9a0_0 *)arg3, arg4, arg5, 1u, arg1, arg2, arg2, &pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_100fe320_2 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
