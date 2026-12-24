/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_inner_step_100fe460.h"
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"

void item_info_format_imbue_puzzle_line_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_5;
*out_ecx = param_4;
*out_edx = param_3;
*out_eax = item_info_format_imbue_puzzle_line_inner_step_shared_step(1, param_1, param_2, param_3, 0, param_4, param_5, param_5, (pnx_esp - 0x20u));
return;
/* COW_LIFTED END */
}
