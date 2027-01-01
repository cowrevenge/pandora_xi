/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_wrapper_100fe490.h"
#include "item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_100fe4c0.h"

uint32_t item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_wrapper(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;

    t1 = item_do_item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper(arg3, arg4, arg5, 1u, arg1, arg2, arg2, (pnx_esp - 0x20u), &pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
